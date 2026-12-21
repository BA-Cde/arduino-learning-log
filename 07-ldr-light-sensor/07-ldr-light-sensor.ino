
const int LDR_PIN = A0;
const int DARK_THRESHOLD = 500;

const float REFERENCE_VOLTAGE = 5.0;

int lightValue = 0;
float voltage = 0.0;

void setup() {
    Serial.begin(9600);

    Serial.println("=== Arduino LDR Light Sensor ===");
    Serial.println("Reading light intensity...");
}

void loop() {
    lightValue = analogRead(LDR_PIN);

    voltage = lightValue * (REFERENCE_VOLTAGE / 1023.0);

    Serial.print("LDR Value: ");
    Serial.print(lightValue);

    Serial.print(" | Voltage: ");
    Serial.print(voltage, 2);
    Serial.print(" V");

    if (lightValue > DARK_THRESHOLD) {
        Serial.println(" | Condition: DARK");
    } else {
        Serial.println(" | Condition: BRIGHT");
    }

    delay(500);
}
