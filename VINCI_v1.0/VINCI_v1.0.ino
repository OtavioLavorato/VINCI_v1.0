#include "VinciEagles.h"

#define SENSOR_ESQ1 A3
#define SENSOR_ESQ2 A4
#define SENSOR_ESQ3 A5
#define SENSOR_CENTRAL A6
#define SENSOR_DIR1 A2
#define SENSOR_DIR2 A1
#define SENSOR_DIR3 A0
#define VCC_SC 22
// -------DEBUGs-------
#define buzzer 36
#define ledVermelhoDir 35
#define ledAmareloDir 34
#define ledVerdeDir 33
#define ledVerdeEsq 32
#define ledAmareloEsq 31
#define ledVermelhoEsq 30

int mediaLinha = 900;
int mediaLinhaSC = 720;
int velocidade = 200;
int velocidadeAlinhamento = 100;
//               INF|INB|ENX
VinciEagles motorE(2, 3, 4);
VinciEagles motorD(5, 6, 7);
int SE1, SE2, SE3, SD1, SD2, SD3, SC;
void setup() {
  pinMode(ledVermelhoDir, OUTPUT);
  pinMode(ledAmareloDir, OUTPUT);
  pinMode(ledVerdeDir, OUTPUT);
  pinMode(ledVerdeEsq, OUTPUT);
  pinMode(ledAmareloEsq, OUTPUT);
  pinMode(ledVermelhoEsq, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(SENSOR_ESQ1, INPUT_PULLUP);
  pinMode(SENSOR_ESQ2, INPUT_PULLUP);
  pinMode(SENSOR_ESQ3, INPUT_PULLUP);
  pinMode(SENSOR_CENTRAL, INPUT_PULLUP);
  pinMode(SENSOR_DIR1, INPUT_PULLUP);
  pinMode(SENSOR_DIR2, INPUT_PULLUP);
  pinMode(SENSOR_DIR3, INPUT_PULLUP);
  pinMode(VCC_SC, OUTPUT);
  digitalWrite(VCC_SC, HIGH);
  };

void loop(){
  }
