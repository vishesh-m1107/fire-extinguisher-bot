// ================================================
// Automatic Fire Extinguisher Bot
// Detects fire using a flame sensor and automatically
// stops the bot and activates a water pump to extinguish it.
// ================================================

// Motor pins (L298N driver)
int IN1 = 11;
int IN2 = 12;
int IN3 = 6;
int IN4 = 7;

// Enable pins
int ENA = 5;
int ENB = 10;

// Flame sensor
int flameSensor = 2;

// Relay (controls water pump)
int relayPin = 8;

void setup()
{
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(flameSensor, INPUT);
  pinMode(relayPin, OUTPUT);

  // Motors ON
  digitalWrite(ENA, HIGH);
  digitalWrite(ENB, HIGH);

  // Pump OFF initially
  digitalWrite(relayPin, HIGH);
}

void loop()
{
  int fire = digitalRead(flameSensor);

  if (fire == HIGH)   // No fire detected -> keep moving
  {
    // Move forward
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);

    digitalWrite(relayPin, HIGH); // Pump OFF
  }
  else   // Fire detected
  {
    // Stop motors
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);

    // Turn ON pump
    digitalWrite(relayPin, LOW);
  }
}
