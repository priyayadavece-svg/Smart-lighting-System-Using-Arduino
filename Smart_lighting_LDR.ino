// Smart Lighting System using Arduino UNO and LDR Sensor

const int ldrPin = A0;
const int ledPin = 9;

int lightValue = 0;
int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Read light intensity from LDR
  lightValue = analogRead(ldrPin);

  // Display sensor value
  Serial.print("Light Intensity: ");
  Serial.println(lightValue);

  // Control LED based on light level
  if (lightValue < threshold) {
    digitalWrite(ledPin, HIGH);  // Dark: LED ON
  } 
  else {
    digitalWrite(ledPin, LOW);   // Bright: LED OFF
  }

  delay(500);
}
