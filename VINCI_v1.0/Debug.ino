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
  }
}
void coletarValores(){
        digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      delay(2500);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      tone(buzzer, 650);
      delay(3000);
      noTone(buzzer); 
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      motorE.setMoviment('B', velocidade);
      motorD.setMoviment('B', velocidade);
      delay(400);
      motorE.setMoviment('S', 0);
      motorD.setMoviment('S', 0);
      delay(500);
      tone(buzzer, 650);
      delay(3000);
      noTone(buzzer);     // para o som
      delay(250);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(50);
      digitalWrite(buzzer, HIGH);
      delay(50);
      digitalWrite(buzzer, LOW);
      delay(10000);
}
void PrintSegueLinha(){
  Serial.print(" | SE3: ");
  Serial.print(analogRead(SENSOR_ESQ3));

  Serial.print(" | SE2: ");
  Serial.print(analogRead(SENSOR_ESQ2));

  Serial.print(" | SE1: ");
  Serial.print(analogRead(SENSOR_ESQ1));

  Serial.print(" | SC: ");
  Serial.print(analogRead(SENSOR_CENTRAL));

  Serial.print(" | SD1: ");
  Serial.print(analogRead(SENSOR_DIR1));

  Serial.print(" | SD2: ");
  Serial.print(analogRead(SENSOR_DIR2));

  Serial.print(" | SD3: ");
  Serial.println(analogRead(SENSOR_DIR3));



  delay(100);
}
