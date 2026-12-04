#define DO_PIN D7 // esp8266's pin d7 connected to DO pin 
of the MQ2 sensor 
#define OUT D0 
void setup() { 
// Initialize the Serial to communicate with the Serial 
Monitor. 
Serial.begin(9600); 
// initialize the esp8266's pin as an input 
pinMode(DO_PIN, INPUT); 
pinMode(OUT, OUTPUT); 
Serial.println("Warming up the MQ2 sensor"); 
delay(20000); // wait for the MQ2 to warm up 
} 
void loop() { 
int gasState = digitalRead(DO_PIN); 
if (gasState == HIGH){ 
Serial.println("The gas is NOT present"); 
digitalWrite(OUT, LOW); 
} 
else{ 
Serial.println("The gas is present"); 
digitalWrite(OUT, HIGH); 
} 
}
