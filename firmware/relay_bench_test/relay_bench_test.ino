// ESP32 2-Channel Optocoupler Relay Control Board Bench Test
// Active-LOW or Active-HIGH configurable via RELAY_ACTIVE_LOW

#define RELAY1_PIN 25
#define RELAY2_PIN 26
#define STATUS_LED 2
#define RELAY_ACTIVE_LOW true

void setRelay(int pin, bool on) {
  int level = RELAY_ACTIVE_LOW ? (on ? LOW : HIGH) : (on ? HIGH : LOW);
  digitalWrite(pin, level);
}

void setup() {
  Serial.begin(115200);
  pinMode(RELAY1_PIN, OUTPUT);
  pinMode(RELAY2_PIN, OUTPUT);
  pinMode(STATUS_LED, OUTPUT);

  // Safe startup state: both relays OFF
  setRelay(RELAY1_PIN, false);
  setRelay(RELAY2_PIN, false);
  Serial.println("--- ESP32 Optocoupler Relay Board Bench Test ---");
}

void loop() {
  Serial.println("Relay 1 ON | Relay 2 OFF");
  setRelay(RELAY1_PIN, true);
  setRelay(RELAY2_PIN, false);
  digitalWrite(STATUS_LED, HIGH);
  delay(2000);

  Serial.println("Relay 1 OFF | Relay 2 ON");
  setRelay(RELAY1_PIN, false);
  setRelay(RELAY2_PIN, true);
  digitalWrite(STATUS_LED, LOW);
  delay(2000);

  Serial.println("All Relays OFF");
  setRelay(RELAY1_PIN, false);
  setRelay(RELAY2_PIN, false);
  delay(1500);
}
