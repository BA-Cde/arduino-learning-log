
const int RED_LED = 8;
const int YELLOW_LED = 9;
const int GREEN_LED = 10;

void setup() {
    pinMode(RED_LED, OUTPUT);
    pinMode(YELLOW_LED, OUTPUT);
    pinMode(GREEN_LED, OUTPUT);
}

void setLights(bool red, bool yellow, bool green) {
    digitalWrite(RED_LED, red);
    digitalWrite(YELLOW_LED, yellow);
    digitalWrite(GREEN_LED, green);
}

void loop() {
    // Red light: stop
    setLights(HIGH, LOW, LOW);
    delay(5000);

    // Green light: go
    setLights(LOW, LOW, HIGH);
    delay(5000);

    // Yellow light: caution
    setLights(LOW, HIGH, LOW);
    delay(2000);
}
