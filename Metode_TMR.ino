const int MQ2_A = 2; // Pin digital untuk sensor MQ2 
pertama 
const int MQ2_B = 3; // Pin digital untuk sensor MQ2 kedua 
const int MQ2_C = 4; // Pin digital untuk sensor MQ2 
ketiga 
bool readSensor(int pin) { 
return digitalRead(pin); 
} 
bool majorityVote(bool a, bool b, bool c) { 
return (a && b) || (a && c) || (b && c); 
} 
void setup() { 
pinMode(MQ2_A, INPUT); 
pinMode(MQ2_B, INPUT); 
pinMode(MQ2_C, INPUT); 
Serial.begin(9600); 
} 
void loop() { 
bool valueA = readSensor(MQ2_A); 
bool valueB = readSensor(MQ2_B); 
bool valueC = readSensor(MQ2_C); 
bool finalValue = majorityVote(valueA, valueB, valueC); 
Serial.print("Sensor A: "); 
Serial.print(valueA); 
Serial.print(" Sensor B: "); 
Serial.print(valueB); 
Serial.print(" Sensor C: "); 
Serial.print(valueC); 
Serial.print(" Final Value: "); 
Serial.println(finalValue); 
delay(1000); // Tunda 1 detik sebelum pembacaan 
berikutnya 
} 
