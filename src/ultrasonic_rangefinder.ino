// Ultrasonic Rangefinder - Step 2: Basic Measurement
// Hardware: Arduino Mega 2560 + HC-SR04
// Wiring: Trig -> pin 7, Echo -> pin 8, Vcc -> 5V, GND -> GND

const int trigPin = 7;
const int echoPin = 8;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  // Send a 10us trigger pulse to start the measurement
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Measure how long the echo pin stays HIGH (in microseconds)
  long duration = pulseIn(echoPin, HIGH);

  // Convert to distance in cm using the datasheet's fixed speed of sound
  // (340 m/s assumed -> divide by 58 per the HC-SR04 datasheet formula)
  float distanceCm = duration / 58.0;

  Serial.print("Distance: ");
  Serial.print(distanceCm);
  Serial.println(" cm");

  // Datasheet recommends at least a 60ms cycle between triggers
  // to avoid the next trigger interfering with a lingering echo
  delay(100);
}