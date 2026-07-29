// Left motors control pins
const int leftMotorPin1 = 8;
const int leftMotorPin2 = 9;

// Right motors control pins
const int rightMotorPin1 = 10;
const int rightMotorPin2 = 11;

void setup()
{
  pinMode(leftMotorPin1, OUTPUT);
  pinMode(leftMotorPin2, OUTPUT);

  pinMode(rightMotorPin1, OUTPUT);
  pinMode(rightMotorPin2, OUTPUT);

  stopMotors();
}

void loop()
{
  // Move forward for 30 seconds
  moveForward();
  delay(30000);

  stopMotors();
  delay(1000);

  // Move backward for 60 seconds
  moveBackward();
  delay(60000);

  stopMotors();
  delay(1000);

  // Turn right and left alternately for 60 seconds
  // Each direction lasts 10 seconds
  for (int i = 0; i < 3; i++)
  {
    turnRight();
    delay(10000);

    stopMotors();
    delay(500);

    turnLeft();
    delay(10000);

    stopMotors();
    delay(500);
  }

  // Stop before repeating the complete sequence
  stopMotors();
  delay(3000);
}

void moveForward()
{
  // Left motors forward
  digitalWrite(leftMotorPin1, HIGH);
  digitalWrite(leftMotorPin2, LOW);

  // Right motors forward
  digitalWrite(rightMotorPin1, HIGH);
  digitalWrite(rightMotorPin2, LOW);
}

void moveBackward()
{
  // Left motors backward
  digitalWrite(leftMotorPin1, LOW);
  digitalWrite(leftMotorPin2, HIGH);

  // Right motors backward
  digitalWrite(rightMotorPin1, LOW);
  digitalWrite(rightMotorPin2, HIGH);
}

void turnRight()
{
  // Left motors forward
  digitalWrite(leftMotorPin1, HIGH);
  digitalWrite(leftMotorPin2, LOW);

  // Right motors backward
  digitalWrite(rightMotorPin1, LOW);
  digitalWrite(rightMotorPin2, HIGH);
}

void turnLeft()
{
  // Left motors backward
  digitalWrite(leftMotorPin1, LOW);
  digitalWrite(leftMotorPin2, HIGH);

  // Right motors forward
  digitalWrite(rightMotorPin1, HIGH);
  digitalWrite(rightMotorPin2, LOW);
}

void stopMotors()
{
  digitalWrite(leftMotorPin1, LOW);
  digitalWrite(leftMotorPin2, LOW);

  digitalWrite(rightMotorPin1, LOW);
  digitalWrite(rightMotorPin2, LOW);
}