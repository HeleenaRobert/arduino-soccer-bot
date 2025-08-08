/*
  Soccer Bot - Advanced Version
  Bluetooth-Controlled Robot using:
  - Arduino UNO
  - L293D Motor Shield
  - HC-05 Bluetooth Module
  - Optional Kicker Module (Servo or Buzzer)

  Features:
  - Directional movement (Forward, Backward, Left, Right)
  - Stop command
  - Optional kicker (triggered via Bluetooth command)
  - Safety fallback for unknown commands
*/

// ====== CONFIGURATION ======
#define USE_KICKER true          // Set false if no kicker module is connected
#define KICKER_PIN 12            // Digital pin for kicker (servo/buzzer)

// ====== MOTOR PINS (L293D Shield Defaults) ======
const int motorPin1 = 3; // Motor A
const int motorPin2 = 4;
const int motorPin3 = 5; // Motor B
const int motorPin4 = 6;

void setup() {
  Serial.begin(9600); // Bluetooth communication

  // Set motor pins as outputs
  for (int pin = 3; pin <= 6; pin++) {
    pinMode(pin, OUTPUT);
  }

  // Optional kicker setup
  if (USE_KICKER) {
    pinMode(KICKER_PIN, OUTPUT);
    digitalWrite(KICKER_PIN, LOW);
  }
}

// ====== MOTOR CONTROL FUNCTIONS ======
void moveForward() {
  digitalWrite(motorPin1, HIGH);
  digitalWrite(motorPin2, LOW);
  digitalWrite(motorPin3, HIGH);
  digitalWrite(motorPin4, LOW);
}

void moveBackward() {
  digitalWrite(motorPin1, LOW);
  digitalWrite(motorPin2, HIGH);
  digitalWrite(motorPin3, LOW);
  digitalWrite(motorPin4, HIGH);
}

void turnLeft() {
  digitalWrite(motorPin1, LOW);
  digitalWrite(motorPin2, HIGH);
  digitalWrite(motorPin3, HIGH);
  digitalWrite(motorPin4, LOW);
}

void turnRight() {
  digitalWrite(motorPin1, HIGH);
  digitalWrite(motorPin2, LOW);
  digitalWrite(motorPin3, LOW);
  digitalWrite(motorPin4, HIGH);
}

void stopBot() {
  for (int pin = 3; pin <= 6; pin++) {
    digitalWrite(pin, LOW);
  }
}

// ====== KICKER FUNCTION ======
void kick() {
  if (!USE_KICKER) return;
  digitalWrite(KICKER_PIN, HIGH);
  delay(200); // Kick duration
  digitalWrite(KICKER_PIN, LOW);
}

// ====== MAIN LOOP ======
void loop() {
  if (Serial.available()) {
    char command = Serial.read();

    switch (command) {
      case 'F': case 'f': moveForward(); break;
      case 'B': case 'b': moveBackward(); break;
      case 'L': case 'l': turnLeft(); break;
      case 'R': case 'r': turnRight(); break;
      case 'S': case 's': stopBot(); break;
      case 'K': case 'k': kick(); break;
      default:
        stopBot(); // Safety fallback
        break;
    }
  }
}
