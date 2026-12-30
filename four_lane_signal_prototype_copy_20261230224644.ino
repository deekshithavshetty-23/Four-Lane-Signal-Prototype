// Four-Lane Traffic Signal System
// ESP32 - Direct GPIO Control
// No shift registers

// Module 1 - North
const int R1 = 16;
const int Y1 = 17;
const int G1 = 18;

// Module 2 - South
const int R2 = 19;
const int Y2 = 21;
const int G2 = 22;

// Module 3 - East
const int R3 = 23;
const int Y3 = 25;
const int G3 = 26;

// Module 4 - West
const int R4 = 27;
const int Y4 = 32;
const int G4 = 33;

void allRed() {
  digitalWrite(R1, HIGH);
  digitalWrite(Y1, LOW);
  digitalWrite(G1, LOW);

  digitalWrite(R2, HIGH);
  digitalWrite(Y2, LOW);
  digitalWrite(G2, LOW);

  digitalWrite(R3, HIGH);
  digitalWrite(Y3, LOW);
  digitalWrite(G3, LOW);

  digitalWrite(R4, HIGH);
  digitalWrite(Y4, LOW);
  digitalWrite(G4, LOW);
}

void setup() {
  int pins[] = {
    R1, Y1, G1,
    R2, Y2, G2,
    R3, Y3, G3,
    R4, Y4, G4
  };

  for (int i = 0; i < 12; i++) {
    pinMode(pins[i], OUTPUT);
    digitalWrite(pins[i], LOW);
  }

  allRed();
  delay(2000);
}

void runLane(int red, int yellow, int green) {

  allRed();
  delay(1000);

  // Green signal
  digitalWrite(red, LOW);
  digitalWrite(green, HIGH);
  delay(10000);

  // Yellow signal
  digitalWrite(green, LOW);
  digitalWrite(yellow, HIGH);
  delay(3000);

  // Return to red
  digitalWrite(yellow, LOW);
  digitalWrite(red, HIGH);
}

void loop() {

  // North
  runLane(R1, Y1, G1);

  // South
  runLane(R2, Y2, G2);

  // East
  runLane(R3, Y3, G3);

  // West
  runLane(R4, Y4, G4);
}