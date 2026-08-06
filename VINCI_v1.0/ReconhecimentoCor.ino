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
  int azulEsq = 0;
  int azulDir = 0;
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

  // ===================== LED AZUL =====================
  digitalWrite(pinAzulSDCDir, LOW);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, HIGH);

  digitalWrite(pinAzulSDCDEsq, LOW);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, HIGH);

  delay(30);

  for (int i = 0; i < 10; i++) {
    updateSensors();
    azulEsq += SCORE;
    azulDir += SCORD;
    delay(3);
  }

  azulEsq /= 10;
  azulDir /= 10;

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

  int prataEsq = vermelhoEsq + verdeEsq + azulEsq;
  int prataDir = vermelhoDir + verdeDir + azulDir;

  bool prataNaEsq = (prataEsq >= 2775);
  bool prataNaDir = (prataDir >= 2645);
  updateSensors();
  if (prataNaEsq && prataNaDir && SE3 < mediaLinha && SE2 < mediaLinha && SE1 < mediaLinha && SC < mediaLinhaSC && SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha) {
    Serial.println("  PRATA");
    return 'P';
  }
  Serial.println("  RETO");
  return 'S';

}
char getColorRed() {
  
  int vermelhoEsq = 0;
  int vermelhoDir = 0;
  int verdeEsq = 0;
  int verdeDir = 0;
  int azulEsq = 0;
  int azulDir = 0;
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

  // ===================== LED AZUL =====================
  digitalWrite(pinAzulSDCDir, LOW);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, HIGH);

  digitalWrite(pinAzulSDCDEsq, LOW);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, HIGH);

  delay(30);

  for (int i = 0; i < 10; i++) {
    updateSensors();
    azulEsq += SCORE;
    azulDir += SCORD;
    delay(3);
  }

  azulEsq /= 10;
  azulDir /= 10;

  // ===================== DESLIGA LEDS =====================
  digitalWrite(pinAzulSDCDir, HIGH);
  digitalWrite(pinVerdeSDCDir, HIGH);
  digitalWrite(pinVermelhoSDCDir, HIGH);

  digitalWrite(pinAzulSDCDEsq, HIGH);
  digitalWrite(pinVerdeSDCEsq, HIGH);
  digitalWrite(pinVermelhoSDCEsq, HIGH);



  vermelhoDir = vermelhoDir / 5; //REALIZA MÉDIA DAS ANÁLISES
  vermelhoEsq = vermelhoEsq / 5;

  int subEsq = azulEsq - vermelhoEsq;   //SUBTRAÇÃO DAS REFLETÂNCIAS
  int subDir = azulDir - vermelhoDir;


  Serial.print(subEsq); Serial.print("  "); Serial.println(subDir);
  if (subEsq >= 770 && subDir >= 770) { //ANÁLISE DA REFLETÂNCIA VERMELHA
    Serial.print("Vermelho");
    return 'V'; //VERMELHO

  } else {
    Serial.print("Gap");
    return 'G'; //GAP
  }
}
