#include <Arduino.h>
#include <Servo.h>

const int sensorPin = A0;   // Photoresistor pin
const int servoPin = 9;     // Servo signal pin

Servo myServo;

float smoothedValue = 0;    // Variable to store the smoothed sensor value
const float alpha = 0.3;    // Increased from 0.1 for faster response
int lastServoAngle = -1;    // Track the last angle to minimize updates

void setup() {
  Serial.begin(9600);
  myServo.attach(servoPin); // Attach the servo to pin 9
  
  // Initialize smoothedValue with the first reading
  smoothedValue = analogRead(sensorPin);
}

void loop() {
  int sensorValue = analogRead(sensorPin); // Read light (0 - 1023)
  
  // Apply Exponential Moving Average (EMA) filter
  smoothedValue = (alpha * sensorValue) + ((1.0 - alpha) * smoothedValue);
  
  // Map the smoothed value to servo degrees (0-180)
  // Narrowed range (100-700) makes it more sensitive to small changes
  int servoAngle = map((int)smoothedValue, 100, 700, 0, 180);
  
  // Constrain the angle to stay within 0-180
  servoAngle = constrain(servoAngle, 0, 180);
  
  // Only update the servo if the angle has changed by at least 1 degree
  // lowered from 2 for higher sensitivity
  if (abs(servoAngle - lastServoAngle) >= 1) {
    myServo.write(servoAngle); // Move the servo
    lastServoAngle = servoAngle;
    
    Serial.print("Light Level: ");
    Serial.print(sensorValue);
    Serial.print(" (Smoothed: ");
    Serial.print(smoothedValue);
    Serial.print(") -> Servo Angle: ");
    Serial.println(servoAngle);
  }
  
  delay(50); // Faster sampling for the filter, but we only write when needed
}
