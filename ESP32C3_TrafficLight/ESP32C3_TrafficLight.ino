/*
 * ESP32-C3 Traffic Light with Hardware Interrupts
 * ESP32-C3 Светофор с использованием аппаратных прерываний
 * 
 * Controls addressable RGB LED (WS2812/NeoPixel) via button using hardware interrupts
 * Управление адресным RGB светодиодом (WS2812/NeoPixel) через кнопку с использованием аппаратных прерываний
 * 
 * Required library: FastLED
 * Требуется библиотека: FastLED
 * Installation: Tools -> Manage Libraries -> search "FastLED"
 * Установка: Инструменты -> Управление библиотеками -> поиск "FastLED"
 * 
 * Wiring / Подключение:
 * - Button: one contact to GPIO2, other to GND
 *   Кнопка: один контакт к GPIO2, другой к GND
 * - RGB LED: addressable LED on GPIO8
 *   RGB LED: адресный светодиод на GPIO8
 */

#include <FastLED.h>

// Addressable RGB LED pin definition / Определение пина для адресного RGB светодиода
#define LED_PIN       8   // GPIO8 for addressable LED / GPIO8 для адресного светодиода
#define NUM_LEDS      1   // Number of LEDs (one large LED) / Количество светодиодов (один большой светодиод)

// Button pin / Пин для кнопки
#define BUTTON_PIN    2   // GPIO2 for button / GPIO2 для кнопки

// Array to store LED data / Массив для хранения данных светодиода
CRGB leds[NUM_LEDS];

// Traffic light states / Состояния светофора
enum TrafficLightState {
  RED,      // Red / Красный
  YELLOW,   // Yellow / Желтый
  GREEN     // Green / Зеленый
};

// Current traffic light state (volatile for use in interrupt) / Текущее состояние светофора (volatile для использования в прерывании)
volatile TrafficLightState currentState = RED;

// Button press handling flag (debounce protection) / Флаг для обработки нажатия кнопки (защита от дребезга)
volatile unsigned long lastInterruptTime = 0;
const unsigned long DEBOUNCE_TIME = 200; // Debounce delay time (ms) / Время задержки для устранения дребезга (мс)

// Hardware interrupt handler / Обработчик аппаратного прерывания
// IRAM_ATTR ensures the ISR is placed in IRAM (fast memory) for quick response
// IRAM_ATTR гарантирует размещение ISR в IRAM (быстрой памяти) для быстрой реакции
void IRAM_ATTR buttonISR() {
  unsigned long interruptTime = millis();
  
  // Debounce protection: ignore interrupts that occur too quickly after the last one
  // Защита от дребезга: игнорируем прерывания, происходящие слишком быстро после предыдущего
  if (interruptTime - lastInterruptTime > DEBOUNCE_TIME) {
    // Switch traffic light state (cycle: RED -> YELLOW -> GREEN -> RED)
    // Переключение состояния светофора (цикл: КРАСНЫЙ -> ЖЕЛТЫЙ -> ЗЕЛЕНЫЙ -> КРАСНЫЙ)
    currentState = (TrafficLightState)((currentState + 1) % 3);
    lastInterruptTime = interruptTime;
  }
}

void setup() {
  // Initialize serial port for debugging / Инициализация последовательного порта для отладки
  Serial.begin(115200);
  delay(100);
  
  // Initialize FastLED for addressable LED / Инициализация FastLED для адресного светодиода
  // WS2812: LED type, LED_PIN: data pin, GRB: color order
  // WS2812: тип светодиода, LED_PIN: пин данных, GRB: порядок цветов
  FastLED.addLeds<WS2812, LED_PIN, GRB>(leds, NUM_LEDS);
  FastLED.setBrightness(100); // Brightness (0-255), adjustable / Яркость (0-255), можно настроить
  
  // Configure button pin as input with internal pull-up resistor
  // Настройка пина кнопки как входа с внутренней подтяжкой к питанию
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  
  // Configure hardware interrupt on falling edge (button press)
  // Настройка аппаратного прерывания на спадающий фронт (нажатие кнопки)
  // FALLING: triggers when signal goes from HIGH to LOW
  // FALLING: срабатывает при переходе сигнала из HIGH в LOW
  attachInterrupt(digitalPinToInterrupt(BUTTON_PIN), buttonISR, FALLING);
  
  // Initialization: turn on red light / Инициализация: включаем красный свет
  updateTrafficLight(RED);
  
  Serial.println("ESP32-C3 Traffic Light ready! / ESP32-C3 Светофор готов к работе!");
  Serial.println("Press button to switch traffic light state / Нажмите кнопку для переключения состояния светофора");
}

void loop() {
  // Update LED state based on currentState / Обновление состояния светодиода в зависимости от currentState
  updateTrafficLight(currentState);
  
  // Small delay for stability / Небольшая задержка для стабильности
  delay(10);
}

// Function to update traffic light state / Функция для обновления состояния светофора
void updateTrafficLight(TrafficLightState state) {
  // Set color based on state / Устанавливаем цвет в зависимости от состояния
  switch (state) {
    case RED:
      leds[0] = CRGB::Red;  // Red color / Красный цвет
      break;
      
    case YELLOW:
      leds[0] = CRGB::Yellow;  // Yellow color / Желтый цвет
      break;
      
    case GREEN:
      leds[0] = CRGB::Green;  // Green color / Зеленый цвет
      break;
  }
  
  // Send data to LED / Отправляем данные на светодиод
  FastLED.show();
}

