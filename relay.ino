//Relay with LED Code:

int relayPin = 8;  // Relay pin
void setup() {
  pinMode(relayPin, OUTPUT);
}

void loop() {
  digitalWrite(relayPin, HIGH); // Turn on relay (LED will glow)
  delay(1000); // Wait for 1 second
  digitalWrite(relayPin, LOW); // Turn off relay (LED will turn off)
  delay(1000); // Wait for 1 second
}
