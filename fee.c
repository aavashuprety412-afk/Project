#include <stdio.h>

Servo servo;
const int PIN = 9;

void setup() {
  Serial.begin(9600);
  servo.attach(PIN);
  Serial.println("Servo Gear Test Starting...");
  delay(1000);
}

void loop() {

  // Test 1: Full Sweep
  Serial.println("1. Full Sweep 0->180->0");
  for (int i = 0; i <= 180; i++) { servo.write(i); delay(10); }
  for (int i = 180; i >= 0; i--) { servo.write(i); delay(10); }
  delay(500);

  // Test 2: Backlash Check
  Serial.println("2. Backlash Check");
  for (int i = 0; i < 5; i++) {
    servo.write(80); delay(300);
    servo.write(100); delay(300);
  }
  delay(500);

  // Test 3: Step Jump
  Serial.println("3. Step Jump Test");
  servo.write(0);   delay(600);
  servo.write(180); delay(600);
  servo.write(90);  delay(600);
  delay(500);

  // Test 4: Key Positions
  Serial.println("4. Key Positions");
  int pos[] = {0, 45, 90, 135, 180};
  for (int i = 0; i < 5; i++) {
    servo.write(pos[i]);
    Serial.print("  Pos: "); Serial.println(pos[i]);
    delay(700);
  }

  Serial.println("-- Cycle Done --\n");
  delay(2000);
}
