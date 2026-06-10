#include "Vincimotors.h"

// Sensor TCRT500
#define SENSOR_ESQ1 A1      
#define SENSOR_ESQ2 A2     
#define SENSOR_ESQ3 A3      
#define SENSOR_CENTRAL A4 
#define SENSOR_DIR1 A5     
#define SENSOR_DIR2 A6      
#define SENSOR_DIR3 A7      
#define vcc_seguilinha 9
#define gnd_seguilinha 10

int mediaLinha = 400;
int velocidade = 200;
//                |ENA|IN1|IN2|ENB|IN3|IN4|
Vincimotors motores(22,23,24,25,26,27,28); 

void setup() {
  pinMode(vcc_seguilinha, OUTPUT);
  pinMode(gnd_seguilinha, OUTPUT);
  digitalWrite(vcc_seguilinha, HIGH);
  digitalWrite(gnd_seguilinha, LOW);
  pinMode(SENSOR_ESQ1, INPUT_PULLUP);
  pinMode(SENSOR_ESQ2, INPUT_PULLUP);
  pinMode(SENSOR_ESQ3, INPUT_PULLUP);
  pinMode(SENSOR_CENTRAL, INPUT_PULLUP);
  pinMode(SENSOR_DIR1, INPUT_PULLUP);
  pinMode(SENSOR_DIR2, INPUT_PULLUP);
  pinMode(SENSOR_DIR3, INPUT_PULLUP);
  motores.setMotors();
  };

void loop(){
  SegueLinha();
  };