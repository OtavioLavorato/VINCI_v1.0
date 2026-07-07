#include "VinciEagles.h"

#define SENSOR_ESQ1 A3
#define SENSOR_ESQ2 A4
#define SENSOR_ESQ3 A5
#define SENSORCENTRALESQ A7
#define SENSOR_CENTRAL A12
#define SENSORCENTRALDIR A6
#define SENSOR_DIR1 A2
#define SENSOR_DIR2 A1
#define SENSOR_DIR3 A0
#define VCC_SC 53
#define VCC_EN5 22
// -------DEBUGs-------
#define buzzer 36
#define ledVermelhoDir 35
#define ledAmareloDir 34
#define ledVerdeDir 33
#define ledVerdeEsq 32
#define ledAmareloEsq 31
#define ledVermelhoEsq 30
// -------LEDs-------
#define pinAzulSDCDir 8
#define pinVerdeSDCDir 9
#define pinVermelhoSDCDir 10
#define pinAzulSDCDEsq 5
#define pinVerdeSDCEsq 6
#define pinVermelhoSDCEsq 7
#define CEsq A9
#define CDir A8

int velocidade = 180;
int velocidadeAlinhamento = 100;
int velocidadeCurva = 100;
int contRed;
int mediaLinha = 900;
int mediaLinhaSC= 950;
int mediaCorEsq = -5;
int mediaCorDir = -8;
int SE1 = 0, SE2 = 0, SE3 = 0, SD1 = 0, SD2 = 0, SD3 = 0, SCORE = 0, SCORD = 0, SC = 0, SCE = 0, SCD = 0,DIS;
//               INF|INB|ENX
VinciEagles motorE(48, 51, 11); // M2
VinciEagles motorD(46, 47, 12); // M1
void setup() {
  Serial.begin(9600);
  pinMode(ledVermelhoDir, OUTPUT);
  pinMode(ledAmareloDir, OUTPUT);
  pinMode(ledVerdeDir, OUTPUT);
  pinMode(ledVerdeEsq, OUTPUT);
  pinMode(ledAmareloEsq, OUTPUT);
  pinMode(ledVermelhoEsq, OUTPUT);
  pinMode(buzzer, OUTPUT);
   pinMode(pinAzulSDCDir, OUTPUT);
  pinMode(pinVerdeSDCDir, OUTPUT);
  pinMode(pinVermelhoSDCDir, OUTPUT);
  pinMode(pinAzulSDCDEsq, OUTPUT);
  pinMode(pinVerdeSDCEsq, OUTPUT);
  pinMode(pinVermelhoSDCEsq, OUTPUT);
  pinMode(SENSOR_ESQ1, INPUT);
  pinMode(SENSOR_ESQ2, INPUT);
  pinMode(SENSOR_ESQ3, INPUT);
  pinMode(SENSOR_CENTRAL, INPUT);
  pinMode(SENSOR_DIR1, INPUT);
  pinMode(SENSOR_DIR2, INPUT);
  pinMode(SENSOR_DIR3, INPUT);
  pinMode(VCC_SC, OUTPUT);
  digitalWrite(VCC_SC, HIGH);
  pinMode(VCC_EN5, OUTPUT);
  digitalWrite(VCC_EN5, LOW);
  digitalWrite(pinAzulSDCDir, HIGH);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, HIGH);
  digitalWrite(pinAzulSDCDEsq, HIGH);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, HIGH);
  };
int ultimoLado;
void loop() {

 getColorGreen();
 delay(500);
}
