
unsigned long messageCount = 0;

void setup() {
    Serial.begin(9600);

    Serial.println();
    Serial.println("=== Arduino Serial Monitor ===");
    Serial.println("Serial communication started.");
}

void loop() {
    messageCount++;

    Serial.print("Message #");
    Serial.print(messageCount);

    Serial.print(" | Uptime: ");
    Serial.print(millis() / 1000);
    Serial.println(" seconds");

    delay(1000);
}
