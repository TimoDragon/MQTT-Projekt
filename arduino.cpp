#define VRX_PIN A1
#define VRY_PIN A0

void setup() {
  Serial.begin(9600);
}

void loop() {
  int x = analogRead(VRX_PIN);
  int y = analogRead(VRY_PIN);

  Serial.print("x: ");
  Serial.print(x);
  Serial.print(" | y: ");
  Serial.print(y);
  Serial.println();

  delay(200);
}
