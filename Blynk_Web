#define BLYNK_TEMPLATE_ID "TMPL6TUiJvIEM" 
#define BLYNK_TEMPLATE_NAME "Sensor MQ2" 
#define BLYNK_PRINT Serial 
#include <ESP8266WiFi.h> 
#include <BlynkSimpleEsp8266.h> 
// Auth Token Blynk (dapatkan dari aplikasi Blynk) 
//char auth[] = BLYNK_AUTH_TOKEN; 
char auth[] = "JFb_1agz0Dt7mA7a3sWcDeoy-YdlFZgG"; 
// Koneksi Wi-Fi 
char ssid[] = "Mnafif24"; 
char pass[] = "jogoroto"; 
BlynkTimer timer; 
int device1 = D2; 
int device2 = D2; 
int device3 = D2; 
int a =0; 
int b =0; 
int c =0;
int majorityVote(int a, int b, int c) { 
return (a && b) || (a && c) || (b && c); 
} 
void sensorDataSend() 
{ 
a = digitalRead(D2); 
b = digitalRead(D3); 
c = digitalRead(D4); 
int result = majorityVote(a, b, c); 
Blynk.virtualWrite(V1, !a); 
Blynk.virtualWrite(V2, !b); 
Blynk.virtualWrite(V3, !c); 
Blynk.virtualWrite(V4, !result); 
} 
void setup() 
{ 
// Memulai Serial dan Blynk 
Serial.begin(9600); 
//Blynk.config(auth); 
Blynk.begin(auth, ssid, pass); 
// Setup pin digital sebagai input 
pinMode(device1, INPUT); 
pinMode(device2, INPUT); 
pinMode(device3, INPUT); 
timer.setInterval(1000L, sensorDataSend); 
} 
void loop() 
{ 
// Jalankan Blynk 
Blynk.run(); 
timer.run(); 
}
