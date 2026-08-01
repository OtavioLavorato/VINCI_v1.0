/*


| Situação       |          SE |            SD |
| -------------- | ----------: | ------------: |
| Preto          |      -1 ~ 4 |        -3 ~ 2 |
| Branco         |       0 ~ 4 |        -3 ~ 1 |
| Verde esquerda | **-6 ~ -9** |       -3 ~ -1 |
| Verde direita  |       0 ~ 4 | **-10 ~ -13** |


*/

char getColorGreen() {

  int vermelhoEsq = 0;
  int vermelhoDir = 0;
  int verdeEsq = 0;
  int verdeDir = 0;

  // ===================== LED VERMELHO =====================
  digitalWrite(pinAzulSDCDir, HIGH);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, LOW);

  digitalWrite(pinAzulSDCDEsq, HIGH);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, LOW);

  delay(30);

  for (int i = 0; i < 10; i++) {
    updateSensors();
    vermelhoEsq += SCORE;
    vermelhoDir += SCORD;
    delay(3);
  }

  vermelhoEsq /= 10;
  vermelhoDir /= 10;

  // ===================== LED VERDE =====================
  digitalWrite(pinAzulSDCDir, HIGH);
  digitalWrite(pinVerdeSDCDir, LOW);
  digitalWrite(pinVermelhoSDCDir, HIGH);

  digitalWrite(pinAzulSDCDEsq, HIGH);
  digitalWrite(pinVerdeSDCEsq, LOW);
  digitalWrite(pinVermelhoSDCEsq, HIGH);

  delay(30);

  for (int i = 0; i < 10; i++) {
    updateSensors();
    verdeEsq += SCORE;
    verdeDir += SCORD;
    delay(3);
  }

  verdeEsq /= 10;
  verdeDir /= 10;

  // ===================== DESLIGA LEDS =====================
  digitalWrite(pinAzulSDCDir, HIGH);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, HIGH);

  digitalWrite(pinAzulSDCDEsq, HIGH);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, HIGH);

  int subEsq = verdeEsq - vermelhoEsq;
  int subDir = verdeDir - vermelhoDir;

  bool verdeNaEsq = (subEsq <= mediaCorEsq);
  bool verdeNaDir = (subDir <= mediaCorDir);
  Serial.print(subEsq); Serial.print("  "); Serial.print(subDir);

  if (verdeNaEsq && verdeNaDir) {
    Serial.println("  BECO");
    return 'B';
  }

  if (verdeNaEsq) {
    Serial.println("  ESQUERDA");
    return 'E';
  }

  if (verdeNaDir) {
    Serial.println("  DIREITA");
    return 'D';

  }

  Serial.println("  RETO");
  return 'S';
}
char getColorRed(){
  int sub = 0;
  int vermelhoEsq = 0, vermelhoDir = 0, azulEsq = 0, azulDir = 0, subEsq = 0, subDir = 0;

 //-----ANÁLISE COR AZUL-----
  digitalWrite(pinAzulSDCDir, LOW);  //ACIONA LED AZUL
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, HIGH);
  digitalWrite(pinAzulSDCDEsq, LOW);  //ACIONA LED AZUL
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, HIGH);
  delay(200);
  for(int i =0; i < 5; i++){
    updateSensors();
    azulEsq += SCE;   //LEITURA DOS SENSOR (5 ANÁLISES)
    azulDir += SCD;
  } 
  azulDir = azulDir/5;  //REALIZA MÉDIA DAS ANÁLISES
  azulEsq = azulEsq/5;

 //-----ANÁLISE COR VERMELHA-----
  digitalWrite(pinAzulSDCDir, HIGH);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, LOW);
  digitalWrite(pinAzulSDCDEsq, HIGH);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, LOW);
  delay(200);
  for(int i =0; i < 5; i++){
    updateSensors();
    vermelhoEsq += SCE;   //LEITURA DOS SENSOR (5 ANÁLISES)
    vermelhoDir += SCD;
  } 
  vermelhoDir = vermelhoDir/5;  //REALIZA MÉDIA DAS ANÁLISES
  vermelhoEsq = vermelhoEsq/5;

  subEsq = azulEsq - vermelhoEsq;   //SUBTRAÇÃO DAS REFLETÂNCIAS
  subDir = azulDir - vermelhoDir;



  if(subEsq >= 17 && subDir >= 35){   //ANÁLISE DA REFLETÂNCIA VERMELHA
    contRed++;
    if(contRed > 4){
      return 'V'; //VERMELHO
    }else{
      return 'G'; //GAP
    }
  }else{
    contRed = 0;
    return 'G'; //GAP
  }
}
