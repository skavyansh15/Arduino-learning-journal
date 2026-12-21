int ledPin = 9;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  Serial.println("Enter a brightness value from 0 to 255:");
  if (Serial.available() > 0) {
    int brightness = Serial.parseInt();
    brightness = constrain(brightness, 0, 255);

    analogWrite(ledPin, brightness);

    Serial.print("Brightness set to: ");
    Serial.println(brightness);
  }
}
