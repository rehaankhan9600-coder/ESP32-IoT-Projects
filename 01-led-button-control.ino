// Project 1: LED Blink + Button Control (ESP32)
// Press the button to toggle the LED on and off.
//
// Wiring:
//   LED long leg (+)  -> GPIO 4 (through a 220 ohm resistor)
//   LED short leg (-) -> GND
//   Button            -> GPIO 15 and GND (uses internal pull-up)

const int LED_PIN = 4;
const int BUTTON_PIN = 15;

bool ledState = false;
bool lastButtonState = HIGH;

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  Serial.println("Ready. Press the button to toggle the LED.");
}

void loop() {
  bool buttonState = digitalRead(BUTTON_PIN);

  // Button pressed (goes from HIGH to LOW)
  if (lastButtonState == HIGH && buttonState == LOW) {
    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);
    Serial.println(ledState ? "LED ON" : "LED OFF");
    delay(50); // simple debounce
  }

  lastButtonState = buttonState;
}
