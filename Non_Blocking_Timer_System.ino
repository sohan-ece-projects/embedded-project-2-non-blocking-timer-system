const int LED_PIN = 9;

unsigned long previousLedMillis = 0;
unsigned long previousSerialMillis = 0;

const unsigned long ledInterval = 1000;
const unsigned long serialInterval = 2000;

int ledState = LOW;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);

  Serial.println("Multiple Non-Blocking Tasks Started");
}

void loop() {

  unsigned long currentMillis = millis();

  // Task 1: LED timer
  if (currentMillis - previousLedMillis >= ledInterval) {

    previousLedMillis = currentMillis;

    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);

    Serial.println("LED State Changed");
  }

  // Task 2: Serial timer
  if (currentMillis - previousSerialMillis >= serialInterval) {

    previousSerialMillis = currentMillis;

    Serial.println("2-Second Timer Event");
  }
}