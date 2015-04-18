/*
 tiny_square_waves.ino: generate square waves at serial baud rates to test optoisolators.
 Copyright Jason Pepas (Pepas Labs, LLC)
 Released under the terms of the MIT License.
 */
 
// ATiny85 pinout:
//
//                                      +--\/--+
//        (PCINT5/!RESET/ADC0/dW) PB5  -|1    8|-  VCC
// (PCINT3/XTAL1/CLKI/!OC1B/ADC3) PB3  -|2    7|-  PB2 (SCK/USCK/SCL/ADC1/T0/INT0/PCINT2)
//  (PCINT4/XTAL2/CLKO/OC1B/ADC2) PB4  -|3    6|-  PB1 (MISO/DO/AIN1/OC0B/OC1A/PCINT1)
//                                GND  -|4    5|-  PB0 (MOSI/DI/SDA/AIN0/OC0A/!OC1A/AREF/PCINT0)
//                                      +------+

#define ARDUINO_PIN_D0 0
#define ARDUINO_PIN_D1 1
#define ARDUINO_PIN_D2 2
#define ARDUINO_PIN_D3 3
#define ARDUINO_PIN_D4 4
#define ARDUINO_PIN_D5 5

#define ATTINY_PIN_1 ARDUINO_PIN_D5
#define ATTINY_PIN_2 ARDUINO_PIN_D3
#define ATTINY_PIN_3 ARDUINO_PIN_D4
#define ATTINY_PIN_5 ARDUINO_PIN_D0
#define ATTINY_PIN_6 ARDUINO_PIN_D1
#define ATTINY_PIN_7 ARDUINO_PIN_D2

// project pinout:
//
//                         +--\/--+
//               (A0) D5  -|1    8|-  Vcc
//    9600 baud  (A3) D3  -|2    7|-  D2 (A1)   115200 baud
//   19200 baud  (A2) D4  -|3    6|-  D1 (PWM)   57600 baud
//                   GND  -|4    5|-  D0 (PWM)   38400 baud
//                         +------+

void setup()
{
  pinMode(ATTINY_PIN_2, OUTPUT);
  pinMode(ATTINY_PIN_3, OUTPUT);
  pinMode(ATTINY_PIN_5, OUTPUT);
  pinMode(ATTINY_PIN_6, OUTPUT);
  pinMode(ATTINY_PIN_7, OUTPUT);
}

void loop()
{
  // 9600 baud
  cli();  
  PORTB |= _BV(ATTINY_PIN_2);
  delayMicroseconds(104);
  PORTB &= ~_BV(ATTINY_PIN_2);
  delayMicroseconds(104);
  PORTB |= _BV(ATTINY_PIN_2);
  delayMicroseconds(104);
  PORTB &= ~_BV(ATTINY_PIN_2);
  sei();
  
  delay(1);

  // 19200 baud
  cli();  
  PORTB |= _BV(ATTINY_PIN_3);
  delayMicroseconds(52);
  PORTB &= ~_BV(ATTINY_PIN_3);
  delayMicroseconds(52);
  PORTB |= _BV(ATTINY_PIN_3);
  delayMicroseconds(52);
  PORTB &= ~_BV(ATTINY_PIN_3);
  sei();
  
  delay(1);

  // 38400 baud
  cli();  
  PORTB |= _BV(ATTINY_PIN_5);
  delayMicroseconds(26);
  PORTB &= ~_BV(ATTINY_PIN_5);
  delayMicroseconds(26);
  PORTB |= _BV(ATTINY_PIN_5);
  delayMicroseconds(26);
  PORTB &= ~_BV(ATTINY_PIN_5);
  sei();
  
  delay(1);

  // 57600 baud
  cli();  
  PORTB |= _BV(ATTINY_PIN_6);
  delayMicroseconds(17);
  PORTB &= ~_BV(ATTINY_PIN_6);
  delayMicroseconds(17);
  PORTB |= _BV(ATTINY_PIN_6);
  delayMicroseconds(17);
  PORTB &= ~_BV(ATTINY_PIN_6);
  sei();
  
  delay(1);

  // 115200 baud
  cli();  
  PORTB |= _BV(ATTINY_PIN_7);
  delayMicroseconds(8);
  PORTB &= ~_BV(ATTINY_PIN_7);
  delayMicroseconds(8);
  PORTB |= _BV(ATTINY_PIN_7);
  delayMicroseconds(8);
  PORTB &= ~_BV(ATTINY_PIN_7);
  sei();

  delay(1);
}

