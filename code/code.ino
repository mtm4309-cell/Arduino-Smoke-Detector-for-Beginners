const byte BUZZER_PIN = 8;
const byte SMOKE_DIGITAL_PIN = 13;
const byte SMOKE_ANALOG_PIN = A0;


bool activateBuzzer = false;

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(SMOKE_DIGITAL_PIN, INPUT);
  Serial.begin(9600);
}

void loop() {
  int analogReading = analogRead(SMOKE_ANALOG_PIN);
  int digitalReading = digitalRead(SMOKE_DIGITAL_PIN);

  activateBuzzer = (digitalReading == LOW);
  if (activateBuzzer) {
    tone(BUZZER_PIN, 1000);
  } else {
    noTone(BUZZER_PIN);
  }

  Serial.print("Analog reading: ");
  Serial.print(analogReading);
  Serial.print(" | Digital reading: ");
  Serial.println(digitalReading); // Prints 1 for HIGH or 0 for LOW.

  delay(100);
}

