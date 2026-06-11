#include "VinciEagles.h"

#define SENSOR_ESQ1 A0      
#define SENSOR_ESQ2 A6     
#define SENSOR_ESQ3 A1      
#define SENSOR_CENTRAL A2 
#define SENSOR_DIR1 A4     
#define SENSOR_DIR2 A7      
#define SENSOR_DIR3 A3      
#define vcc_seguilinha 9
#define gnd_seguilinha 10
// -------DEBUGs-------
#define buzzer 36
#define ledVermelhoDir 35
#define ledAmareloDir 34
#define ledVerdeDir 33
#define ledVerdeEsq 32
#define ledAmareloEsq 31
#define ledVermelhoEsq 30

int mediaLinha = 400;
int velocidade = 200;
int velocidadeAlinhamento = 100;
//               INF|INB|ENX
VinciEagles motorE(2, 3, 4);
VinciEagles motorD(5, 6, 7);
int SE1, SE2, SE3, SD1, SD2, SD3, SC;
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
  };

void loop(){
  SegueLinha();
  };
