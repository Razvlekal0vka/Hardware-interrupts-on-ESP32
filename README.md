# ESP32-C3 Traffic Light with Hardware Interrupts / Светофор на ESP32-C3 с аппаратными прерываниями

[English](#english) | [Русский](#русский)

---

## English

### Description

This project demonstrates the use of hardware interrupts on ESP32-C3 to control an addressable RGB LED (WS2812/NeoPixel) as a traffic light. The button press is handled through hardware interrupts, ensuring instant response regardless of the main program execution.

### Features

- ✅ Hardware interrupt-based button handling
- ✅ Addressable RGB LED control (WS2812/NeoPixel)
- ✅ Traffic light simulation (Red → Yellow → Green)
- ✅ Debounce protection for button
- ✅ Bilingual code comments (English/Russian)

### Hardware Requirements

- ESP32-C3 Dev Module
- Addressable RGB LED (WS2812/NeoPixel) on GPIO8
- Push button with 2 contacts
- Jumper wires

### Wiring / Подключение

```
Button:
  Contact 1 → GPIO2
  Contact 2 → GND

RGB LED:
  Data pin → GPIO8
  VCC → 5V (or 3.3V depending on LED)
  GND → GND
```

### Software Requirements

- Arduino IDE 1.8.19 or later
- ESP32 Board Support Package
- FastLED Library (v3.6.0 or later)

### Installation

1. **Install Arduino IDE**
   - Download from [arduino.cc](https://www.arduino.cc/en/software)

2. **Install ESP32 Board Support**
   - Open Arduino IDE
   - Go to `File → Preferences`
   - Add to "Additional Board Manager URLs":
     ```
     https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
     ```
   - Go to `Tools → Board → Boards Manager`
   - Search for "ESP32" and install

3. **Install FastLED Library**
   - Go to `Tools → Manage Libraries`
   - Search for "FastLED"
   - Click "Install"

4. **Select Board**
   - Go to `Tools → Board → ESP32 Arduino → ESP32C3 Dev Module`

5. **Upload Code**
   - Open `ESP32C3_TrafficLight/ESP32C3_TrafficLight.ino`
   - Connect ESP32-C3 to your computer
   - Select the correct COM port in `Tools → Port`
   - Click "Upload"

### Usage

1. Upload the code to ESP32-C3
2. Connect the button and RGB LED as described above
3. Press the button to cycle through traffic light states:
   - **Red** → **Yellow** → **Green** → **Red** (and so on)

### Project Structure

```
Hardware-interrupts-on-ESP32/
├── ESP32C3_TrafficLight/
│   └── ESP32C3_TrafficLight.ino  # Main code
├── .gitignore                     # Git ignore rules
├── LICENSE                        # MIT License
├── VERSION                        # Version number
├── requirements.txt              # Library dependencies
├── README.md                      # This file
└── CHANGELOG.md                   # Version history
```

### How Hardware Interrupts Work

Hardware interrupts allow the microcontroller to respond immediately to external events (like button presses) without constantly checking the button state in the main loop. When a button is pressed:

1. The GPIO pin state changes (HIGH → LOW)
2. The hardware detects this change
3. The main program execution is paused
4. The interrupt service routine (ISR) is called
5. The traffic light state is updated
6. Execution returns to the main program

This ensures instant response and efficient CPU usage.

### License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

### Version

Current version: **1.0.0** (see [VERSION](VERSION) file)

---

## Русский

### Описание

Этот проект демонстрирует использование аппаратных прерываний на ESP32-C3 для управления адресным RGB светодиодом (WS2812/NeoPixel) в качестве светофора. Нажатие кнопки обрабатывается через аппаратные прерывания, обеспечивая мгновенную реакцию независимо от выполнения основной программы.

### Возможности

- ✅ Обработка кнопки через аппаратные прерывания
- ✅ Управление адресным RGB светодиодом (WS2812/NeoPixel)
- ✅ Симуляция светофора (Красный → Желтый → Зеленый)
- ✅ Защита от дребезга контактов кнопки
- ✅ Двуязычные комментарии в коде (Английский/Русский)

### Требования к оборудованию

- ESP32-C3 Dev Module
- Адресный RGB светодиод (WS2812/NeoPixel) на GPIO8
- Кнопка с двумя контактами
- Соединительные провода

### Подключение

```
Кнопка:
  Контакт 1 → GPIO2
  Контакт 2 → GND

RGB светодиод:
  Пин данных → GPIO8
  VCC → 5V (или 3.3V в зависимости от светодиода)
  GND → GND
```

### Требования к программному обеспечению

- Arduino IDE 1.8.19 или новее
- Пакет поддержки плат ESP32
- Библиотека FastLED (v3.6.0 или новее)

### Установка

1. **Установите Arduino IDE**
   - Скачайте с [arduino.cc](https://www.arduino.cc/en/software)

2. **Установите поддержку плат ESP32**
   - Откройте Arduino IDE
   - Перейдите в `Файл → Настройки`
   - Добавьте в "Дополнительные ссылки для менеджера плат":
     ```
     https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
     ```
   - Перейдите в `Инструменты → Плата → Менеджер плат`
   - Найдите "ESP32" и установите

3. **Установите библиотеку FastLED**
   - Перейдите в `Инструменты → Управление библиотеками`
   - Найдите "FastLED"
   - Нажмите "Установить"

4. **Выберите плату**
   - Перейдите в `Инструменты → Плата → ESP32 Arduino → ESP32C3 Dev Module`

5. **Загрузите код**
   - Откройте `ESP32C3_TrafficLight/ESP32C3_TrafficLight.ino`
   - Подключите ESP32-C3 к компьютеру
   - Выберите правильный COM порт в `Инструменты → Порт`
   - Нажмите "Загрузить"

### Использование

1. Загрузите код на ESP32-C3
2. Подключите кнопку и RGB светодиод как описано выше
3. Нажимайте кнопку для переключения состояний светофора:
   - **Красный** → **Желтый** → **Зеленый** → **Красный** (и так далее)

### Структура проекта

```
Hardware-interrupts-on-ESP32/
├── ESP32C3_TrafficLight/
│   └── ESP32C3_TrafficLight.ino  # Основной код
├── .gitignore                     # Правила игнорирования Git
├── LICENSE                        # Лицензия MIT
├── VERSION                        # Номер версии
├── requirements.txt              # Зависимости библиотек
├── README.md                      # Этот файл
└── CHANGELOG.md                   # История версий
```

### Как работают аппаратные прерывания

Аппаратные прерывания позволяют микроконтроллеру мгновенно реагировать на внешние события (например, нажатия кнопки) без постоянной проверки состояния кнопки в основном цикле. При нажатии кнопки:

1. Состояние GPIO пина изменяется (HIGH → LOW)
2. Аппаратура обнаруживает это изменение
3. Выполнение основной программы приостанавливается
4. Вызывается обработчик прерывания (ISR)
5. Состояние светофора обновляется
6. Выполнение возвращается к основной программе

Это обеспечивает мгновенную реакцию и эффективное использование процессора.

### Лицензия

Этот проект распространяется под лицензией MIT - см. файл [LICENSE](LICENSE) для деталей.

### Версия

Текущая версия: **1.0.0** (см. файл [VERSION](VERSION))

