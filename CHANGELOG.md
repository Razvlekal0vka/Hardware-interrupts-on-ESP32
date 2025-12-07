# Changelog / История изменений

All notable changes to this project will be documented in this file.
Все значительные изменения в этом проекте будут документированы в этом файле.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

Формат основан на [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
и этот проект следует [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

---

## [1.0.0] - 2024-12-XX

### Added / Добавлено

#### English
- Initial release of ESP32-C3 Traffic Light project
- Hardware interrupt implementation for button handling
- Addressable RGB LED (WS2812/NeoPixel) support on GPIO8
- Traffic light state machine (Red → Yellow → Green)
- Button debounce protection (200ms)
- FastLED library integration
- Bilingual code comments (English/Russian)
- Complete project documentation:
  - README.md with installation and usage instructions
  - CHANGELOG.md for version history
  - LICENSE file (MIT License)
  - VERSION file
  - requirements.txt with library dependencies
  - .gitignore for Arduino/ESP32 projects

#### Русский
- Первый релиз проекта светофора на ESP32-C3
- Реализация аппаратных прерываний для обработки кнопки
- Поддержка адресного RGB светодиода (WS2812/NeoPixel) на GPIO8
- Конечный автомат состояний светофора (Красный → Желтый → Зеленый)
- Защита от дребезга кнопки (200мс)
- Интеграция библиотеки FastLED
- Двуязычные комментарии в коде (Английский/Русский)
- Полная документация проекта:
  - README.md с инструкциями по установке и использованию
  - CHANGELOG.md для истории версий
  - Файл LICENSE (лицензия MIT)
  - Файл VERSION
  - requirements.txt с зависимостями библиотек
  - .gitignore для проектов Arduino/ESP32

### Features / Особенности

#### English
- **Hardware Interrupts**: Instant button response using `attachInterrupt()` and `IRAM_ATTR`
- **Traffic Light States**: Three states (Red, Yellow, Green) cycling on button press
- **Debounce Protection**: Prevents multiple triggers from button contact bounce
- **Addressable LED Control**: Uses FastLED library for WS2812/NeoPixel RGB LED
- **Bilingual Support**: All code comments and documentation in English and Russian

#### Русский
- **Аппаратные прерывания**: Мгновенная реакция на кнопку с использованием `attachInterrupt()` и `IRAM_ATTR`
- **Состояния светофора**: Три состояния (Красный, Желтый, Зеленый), переключающиеся при нажатии кнопки
- **Защита от дребезга**: Предотвращает множественные срабатывания от дребезга контактов кнопки
- **Управление адресным светодиодом**: Использует библиотеку FastLED для RGB светодиода WS2812/NeoPixel
- **Двуязычная поддержка**: Все комментарии в коде и документация на английском и русском языках

---

## [Unreleased] / [В разработке]

### Planned / Запланировано

#### English
- Add support for multiple LEDs in sequence
- Implement automatic traffic light timing
- Add serial monitor commands for state control
- Support for different LED types (APA102, SK6812)

#### Русский
- Добавить поддержку нескольких светодиодов в последовательности
- Реализовать автоматическое переключение светофора по таймеру
- Добавить команды через Serial Monitor для управления состоянием
- Поддержка различных типов светодиодов (APA102, SK6812)

---

[1.0.0]: https://github.com/yourusername/Hardware-interrupts-on-ESP32/releases/tag/v1.0.0

