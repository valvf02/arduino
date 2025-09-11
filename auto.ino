/* PINOUT                             */
/* | PIN  | Arduino | L293B | Motor | */
/* |------+---------+-------+-------| */
/* | IN1  |      12 |     2 | M2U   | */
/* | OUT1 |         |     3 | M2U   | */
/* | IN2  |      11 |     7 | M2D   | */
/* | OUT2 |         |     6 | M2D   | */
/* | IN3  |       9 |    10 | M1U   | */
/* | OUT3 |         |    11 | M1U   | */
/* | IN4  |      10 |    15 | M2D   | */
/* | OUT4 |         |    14 | M1D   | */

const int M2U = 12;
const int M2D = 11;
const int M1U = 9;
const int M1D = 10;

void setup() {
  Serial.begin(9600);
  pinMode(M2U, OUTPUT);
  pinMode(M2D, OUTPUT);
  pinMode(M1U, OUTPUT);
  pinMode(M1D, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();
    Serial.println(command);

    switch (command) {
    case 'F':
      // Avanzar: M1-2U a Vs, M1-2D a GND
      digitalWrite(M2U, HIGH);
      digitalWrite(M2D, LOW);
      digitalWrite(M1U, HIGH);
      digitalWrite(M1D, LOW);
      break;
    case 'B':
      // Retroceder: M1-2U a GND, M1-2D a Vs
      digitalWrite(M2U, LOW);
      digitalWrite(M2D, HIGH);
      digitalWrite(M1U, LOW);
      digitalWrite(M1D, HIGH);
      break;
    case 'S':
      // Detenerse: M1-2U a GND, M1-2D a GND
      digitalWrite(M2U, LOW);
      digitalWrite(M2D, LOW);
      digitalWrite(M1U, LOW);
      digitalWrite(M1D, LOW);
      break;
    }
  }
}
