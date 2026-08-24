// Define the pins
//added buzzer function
int sensorPin = A0;
int ledPin = 7;
int buzzer = 9;

// Variables to store sensor value
int sensorValue = 0;

void setup() {
  // Initialize serial communication at 9600 baud rate
  Serial.begin(9600);
  
  // Initialize the LED and buzzer pin as an output
  pinMode(ledPin, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // Read the analog value from the sensor
  sensorValue = analogRead(sensorPin);
  
  // Print the sensor value to the Serial Monitor
  Serial.print("Soil Moisture Value: ");
  Serial.println(sensorValue);
  
  // Check if the soil is dry
  if (sensorValue > 600) {
    // Turn the LED on
    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzer, HIGH);
    delay(300);
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzer, LOW);
    delay(100);
  } else {
    // Turn the LED and buzzer off
    digitalWrite(ledPin, LOW);
  }
  
  // Wait for a second before taking another reading
  delay(300);
}
