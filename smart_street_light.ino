const int LDR_pin = A0;
const int LED_pin = 9;

void setup() {
    pinMode(LED_pin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    int lightValue = analogRead(LDR_pin);
    Serial.println(lightValue);

    if (lightValue < 500) {
        digitalWrite(LED_pin, HIGH);
    }
    else {
        digitalWrite(LED_pin, LOW);
    }
    delay (5000);
}
