const int xPin = A0;
const int yPin = A1;
const int buttonPin = 2;
const int ledPin = 9;

unsigned long previousMillis = 0;
bool ledOn = true;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  int x = analogRead(xPin);
  int y = analogRead(yPin);

  int brightness = map(x, 0, 1023, 0, 255);
  int interval = map(y, 0, 1023, 1000, 100);

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;
    ledOn = !ledOn;
  }

  if (digitalRead(buttonPin) == LOW) {
    analogWrite(ledPin, 0);
  } else {
    analogWrite(ledPin, ledOn ? brightness : 0);
  }
}
