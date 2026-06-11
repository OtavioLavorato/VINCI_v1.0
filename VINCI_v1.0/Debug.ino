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
    case 3:  //Direira 90º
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
  }
}