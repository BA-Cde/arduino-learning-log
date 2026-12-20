
const int POT_PIN = A0;

int sensorValue = 0;
float voltage = 0.0;

void setup() {
    Serial.begin(9600);
    Serial.println("=== Potentiometer Analog Reader ===");
    Serial.println("Reading analog input...");
}

void loop() {
    sensorValue = analogRead(POT_PIN);

    voltage = sensorValue * (5.0 / 1023.0);

    Serial.print("ADC Value: ");
    Serial.print(sensorValue);

    Serial.print(" | Voltage: ");
    Serial.print(voltage, 2);
    Serial.println(" V");

    delay(500);
}
