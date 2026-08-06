void Debug(int num){
  switch (num) {
    case 1:  //Alinhar para Direita
      digitalWrite(ledVerdeDir, HIGH);
      digitalWrite(ledAmareloDir, HIGH);
      //- - - | + + -
      //BZ: 0x
    break;
    case 2:  //Alinhar para Esquerda
      digitalWrite(ledVerdeEsq, HIGH); 
      digitalWrite(ledAmareloEsq, HIGH);
      //- + + | - - -
      //BZ: 0x
    break;
    case 3:  //Direita 90º
      digitalWrite(ledVermelhoDir, HIGH);
      digitalWrite(ledAmareloDir, HIGH);
      //- - - | - + +
      //BZ: 0x
    break;
    case 4: //Esquerda 90º
      digitalWrite(ledVermelhoEsq, HIGH);
      digitalWrite(ledAmareloEsq, HIGH);
      //+ + - | - - -
      //BZ: 0x
    break;
    case 5: //Verde Esquerda
      digitalWrite(ledVerdeEsq, HIGH);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(buzzer, LOW);
      delay(100);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(buzzer, LOW);
      delay(100);
      //- - + | - - -
      //BZ: 2x
    break;
    case 6:  //Verde Direita
      digitalWrite(ledVerdeDir, HIGH);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(buzzer, LOW);
      delay(100);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(buzzer, LOW);
      delay(100);
      //- - - | + - -
      //BZ: 2x
    break;
    case 7:  //Beco
      digitalWrite(ledVerdeDir, HIGH);
      digitalWrite(ledVerdeEsq, HIGH);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(buzzer, LOW);
      delay(100);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(buzzer, LOW);
      delay(100);
      digitalWrite(buzzer, HIGH);
      delay(100);
      digitalWrite(buzzer, LOW);
      delay(100);
      //- - + | + - -
      //BZ: 3x
    break;
    case 8:  //Sem condicionais
      digitalWrite(ledVermelhoEsq, HIGH);
      digitalWrite(ledVermelhoDir, HIGH);
      //+ - - | - - +
      //BZ: 0x
    break;
    case 9: //Vermelho
      digitalWrite(ledVermelhoDir, HIGH);
      digitalWrite(ledAmareloDir, HIGH);
      digitalWrite(ledVerdeDir, HIGH);
      digitalWrite(ledVerdeEsq, HIGH);
      digitalWrite(ledAmareloEsq, HIGH);
      digitalWrite(ledVermelhoEsq, HIGH);
      digitalWrite(buzzer, HIGH);
      //+ + + | + + +
      //BZ: ON
    break;
    case 10: //Reto

      digitalWrite(ledVerdeDir, HIGH);
      digitalWrite(ledVerdeEsq, HIGH);
      break;
    case 11:

      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      break;
  }
}
void coletarSegueLinha() {

  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);
  delay(80);
  digitalWrite(buzzer, HIGH);
  delay(80);
  digitalWrite(buzzer, LOW);

  delay(1500);

  tone(buzzer, 650); 

  long somaLinha = 0;
  long somaSC = 0;


  for (int i = 0; i < 500; i++) {

    somaLinha += analogRead(SENSOR_ESQ1);
    somaLinha += analogRead(SENSOR_ESQ2);
    somaLinha += analogRead(SENSOR_ESQ3);

    somaLinha += analogRead(SENSOR_DIR1);
    somaLinha += analogRead(SENSOR_DIR2);
    somaLinha += analogRead(SENSOR_DIR3);

    somaSC += analogRead(SENSOR_CENTRAL);

    delay(1);
  }

  noTone(buzzer);

  int mediaLinha = somaLinha / 3000; 
  int mediaSC = somaSC / 500;


  Serial.print("mediaLinha = ");
  Serial.println(mediaLinha);

  Serial.print("mediaLinhaSC = ");
  Serial.println(mediaSC);

  Serial.print("Faixa Linha: ");
  Serial.print(mediaLinha - 80);
  Serial.print(" até ");
  Serial.println(mediaLinha + 80);

  Serial.print("Faixa SC: ");
  Serial.print(mediaSC - 80);
  Serial.print(" até ");
  Serial.println(mediaSC + 80);


  for (int i = 0; i < 3; i++) {
    digitalWrite(buzzer, HIGH);
    delay(60);
    digitalWrite(buzzer, LOW);
    delay(60);
  }
 delay(4000);
}
void PrintSegueLinha() {
  updateSensors();
  Serial.print(SE3);

  Serial.print("|");
  Serial.print(SE2);

  Serial.print("|");
  Serial.print(SE1);

  Serial.print("|");
  Serial.print(SC);

  Serial.print("|");
  Serial.print(SCD);

  Serial.print("|");
  Serial.print(SD1);

  Serial.print("|");
  Serial.print(SD2);

  Serial.print("|");
  Serial.println(SD3);



  }
void printLinha() {
  Serial.print("[ ");

  // Esquerda
  Serial.print(SE3 > mediaLinha ? "1" : "0");
  Serial.print(" ");
  Serial.print(SE2 > mediaLinha ? "1" : "0");
  Serial.print(" ");
  Serial.print(SE1 > mediaLinha ? "1" : "0");

  Serial.print(" | ");

  // Central (invertido)
  Serial.print(SC > mediaLinhaSC ? "1" : "0");

  Serial.print(" | ");

  // Direita
  Serial.print(SD1 > mediaLinha ? "1" : "0");
  Serial.print(" ");
  Serial.print(SD2 > mediaLinha ? "1" : "0");
  Serial.print(" ");
  Serial.print(SD3 > mediaLinha ? "1" : "0");

  Serial.println(" ]");
}
void debugOLEDSegueLinha(){
  updateSensors();
   writeOLED(
    String(SE3 > mediaLinha ? 1 : 0) +
    "|" + String(SE2 > mediaLinha ? 1 : 0) +
    "|" + String(SE1 > mediaLinha ? 1 : 0) +
    "|" + String(SC > mediaLinhaSC ? 1 : 0) +
    "|" + String(SD1 > mediaLinha ? 1 : 0) +
    "|" + String(SD2 > mediaLinha ? 1 : 0) +
    "|" + String(SD3 > mediaLinha ? 1 : 0),
    1
);
}
void debugOLED(String tag1, int val1, String tag2, int val2) {

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);

  if (tag1 != "" && tag2 == "") {

    display.setCursor(45, 10);
    display.print(tag1);

    display.setTextSize(2);
    display.setCursor(45, 28);
    display.print(val1);

  } else if (tag1 == "" && tag2 != "") {

    display.setCursor(45, 10);
    display.print(tag2);

    display.setTextSize(2);
    display.setCursor(45, 28);
    display.print(val2);

  } else if (tag1 != "" && tag2 != "") {

    display.drawFastVLine(63, 0, 64, SSD1306_WHITE);

    display.setTextSize(1);

    // Esquerda
    display.setCursor(8, 10);
    display.print(tag1);

    display.setTextSize(2);
    display.setCursor(8, 28);
    display.print(val1);

    // Direita
    display.setTextSize(1);
    display.setCursor(72, 10);
    display.print(tag2);

    display.setTextSize(2);
    display.setCursor(72, 28);
    display.print(val2);
  }

  display.display();
}

void logoOLED(){
  display.clearDisplay();
  display.drawBitmap(0, 0, logoEagles, 128, 64, SSD1306_WHITE);
  display.display();
}

void writeOLED(String texto, int size) {
  display.clearDisplay();

  display.setTextSize(size);
  display.setTextColor(SSD1306_WHITE);

  display.setCursor(0, 20);
  display.print(texto);

  display.display();
}
