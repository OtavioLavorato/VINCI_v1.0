#include "VinciEagles.h"
#include "logo.h"
#include <Wire.h>
#include <Servo.h>
#include <SharpIR.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Fonts/FreeSansBold9pt7b.h>
#include <NewPing.h>


// -------------- Definição dos Pinos ---------------------

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
// -------ULTRASSÔNICOS-------
#define TRIG_DIR 22
#define ECHO_DIR 23
#define TRIG_ESQ 24
#define ECHO_ESQ 25
#define MAX_DIST 100
  // -------RECONHECIMENTO-------
#define pinSharp A10
#define fimDeCurso 2
// -------SEGUELINHA-------
#define SENSOR_ESQ1 A4
#define SENSOR_ESQ2 A3
#define SENSOR_ESQ3 A5
#define SENSORCENTRALESQ A7
#define SENSOR_CENTRAL A12
#define SENSORCENTRALDIR A6
#define SENSOR_DIR1 A2 
#define SENSOR_DIR2 A1
#define SENSOR_DIR3 A0
// -------DEBUGs-------
#define buzzer 28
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
// -------MÉDIAS VELOCIDADE-------
int velocidade = 180;
int velocidade2 = 195;
int contRed = 0;
int velocidadeCurva = 225;
// -------MÉDIAS SEGUELINHA-------
int mediaLinha = 900;
int mediaLinhaSC= 900;
// -------MÉDIAS COR-------
int mediaCorEsq = -8;
int mediaCorDir = -2;   
// -------VARIÁVEIS-------
int SE1 = 0, SE2 = 0, SE3 = 0, SD1 = 0, SD2 = 0, SD3 = 0, SCORE = 0, SCORD = 0, SC = 0, SCE = 0, SCD = 0, Vol1 = 0, Vol2 = 0, Vol3 = 0, Sharp = 0, ultraDir = 0, ultraEsq = 0;
bool fCurso = false;
//               INF|INB|ENX          
VinciEagles motorE(48, 51, 11); // M2
VinciEagles motorD(46, 47, 12); // M1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);
NewPing sensorDir(TRIG_DIR, ECHO_DIR, MAX_DIST);
NewPing sensorEsq(TRIG_ESQ, ECHO_ESQ, MAX_DIST);
SharpIR sharp(SharpIR::GP2Y0A41SK0F, pinSharp); // GP2Y0A41SK0F

void setup() {
  Serial.begin(9600);
  display.setFont(&FreeSansBold9pt7b);

  Wire.begin();

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    writeOLED("Falha ao iniciar o display", 1);
    while (1);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.display();
  // -------DEBUGs-------
  pinMode(ledVermelhoDir, OUTPUT);
  pinMode(ledAmareloDir, OUTPUT);
  pinMode(ledVerdeDir, OUTPUT);
  pinMode(ledVerdeEsq, OUTPUT);
  pinMode(ledAmareloEsq, OUTPUT);
  pinMode(ledVermelhoEsq, OUTPUT);
  pinMode(buzzer, OUTPUT);
  // -------ULTRASSÔNICOS-------
  pinMode(TRIG_DIR, OUTPUT);
  pinMode(ECHO_DIR, INPUT);
  pinMode(TRIG_ESQ, OUTPUT);
  pinMode(ECHO_ESQ, INPUT);
  // -------RECONHECIMENTO-------
  pinMode(pinSharp, INPUT);
  pinMode(fimDeCurso, INPUT_PULLUP);
  // -------LEDs SENSOR DE COR-------
  pinMode(pinAzulSDCDir, OUTPUT);
  pinMode(pinVerdeSDCDir, OUTPUT);
  pinMode(pinVermelhoSDCDir, OUTPUT);
  pinMode(pinAzulSDCDEsq, OUTPUT);
  pinMode(pinVerdeSDCEsq, OUTPUT);
  pinMode(pinVermelhoSDCEsq, OUTPUT);
  // -------SEGUELINHA-------
  pinMode(SENSOR_ESQ1, INPUT);
  pinMode(SENSOR_ESQ2, INPUT);
  pinMode(SENSOR_ESQ3, INPUT);
  pinMode(SENSORCENTRALESQ, INPUT);
  pinMode(SENSOR_CENTRAL, INPUT);
  pinMode(SENSORCENTRALDIR, INPUT);
  pinMode(SENSOR_DIR1, INPUT);
  pinMode(SENSOR_DIR2, INPUT);
  pinMode(SENSOR_DIR3, INPUT);
  //  desliga os leds
  digitalWrite(pinAzulSDCDir, HIGH);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, HIGH);
  digitalWrite(pinAzulSDCDEsq, HIGH);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, HIGH);
  //  desliga os leds debug
  digitalWrite(ledVermelhoDir, LOW);
  digitalWrite(ledAmareloDir, LOW);
  digitalWrite(ledVerdeDir, LOW);
  digitalWrite(ledVerdeEsq, LOW);
  digitalWrite(ledAmareloEsq, LOW);
  digitalWrite(ledVermelhoEsq, LOW);
  digitalWrite(buzzer, LOW);
  //  logo display
  logoOLED();
  Debug(11);
  updateSensors();
}
void loop() {
    updateSensors();
    if(Sharp < 10){
      curvaEsq();
    }else{
      SegueLinha();
    }
}
