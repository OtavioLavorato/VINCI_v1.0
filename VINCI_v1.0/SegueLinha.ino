void SegueLinha() {
  updateSensors();
  debugOLEDSegueLinha();

  if (SC > mediaLinhaSC
      && SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha
      && SE1 < mediaLinha && SE2 < mediaLinha && SE3 < mediaLinha) {
    Sharp = analogRead(pinSharp);
    if (Sharp > 500) {
      curvaObsDir();
    }
    Debug(10);
    motorE.setMoviment('F', 150);
    motorD.setMoviment('F', 150);
    return;
  }
  // CRUZAMENTO
  else if ((SE2 > mediaLinha && SE1 > mediaLinha && SD2 > mediaLinha && SD1 > mediaLinha && (SC < mediaLinhaSC))) {
    Serial.print("cruza");
    if (Vol3 == 0) {
      Vol3 = 1;
      motorE.setMoviment('S', 0);
      motorD.setMoviment('S', 0);
      delay(100);
    }
    motorE.setMoviment('S', 0);
    motorD.setMoviment('S', 0);
    char verde = confirmarVerde();

    if (verde == 'B') {
      beco();
    } else if (verde == 'E') {
      curva90esq();
    } else if (verde == 'D') {
      curva90dir();
    } else {
      motorE.setMoviment('S', 0);
      motorD.setMoviment('S', 0);
    }
    Vol3 = 0;
    Vol2 = 0;
    Vol1 = 0;
    return;
  } else if (((SE3 < mediaLinha && SE2 < mediaLinha && SE1 < mediaLinha && SC > mediaLinhaSC && SD1 > mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha) ||   // BBBPPBB
              (SE3 < mediaLinha && SE2 < mediaLinha && SE1 > mediaLinha && SC > mediaLinhaSC && SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha) ||   // BBPPBBB
              (SE3 < mediaLinha && SE2 > mediaLinha && SE1 > mediaLinha && SC > mediaLinhaSC && SD1 > mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha) ||   // BPPPBBB
              (SE3 < mediaLinha && SE2 < mediaLinha && SE1 < mediaLinha && SC > mediaLinhaSC && SD1 > mediaLinha && SD2 > mediaLinha && SD3 < mediaLinha))) {  // BBBPPPB

    motorE.setMoviment('F', 170);
    motorD.setMoviment('F', 170);
    return;
  }
  // Alinhamento Esquerda
  else if ((((SE1 > mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||                                                                                                                                        // P-B-B * B-B-B
            ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||                                                                                                                                        // B-P-B * B-B-B
            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 > mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) || ((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // P-P-B * B-B-B
            ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)))
           && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0)) {
    SC = analogRead(SENSOR_CENTRAL);
    SD3 = analogRead(SENSOR_DIR3);
    if (SC < mediaLinhaSC) {
      motorE.setMoviment('B', 190);
      motorD.setMoviment('F', 190);
    }
    if (SD3 > mediaLinha) {
      motorE.setMoviment('S', 0);
      motorD.setMoviment('S', 0);
    }
  }
  // Alinhamento Direita
  else if ((((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 > mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||                                                                                                                                        // B-B-B * P-B-B
            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)) ||                                                                                                                                        // B-B-B * B-P-B
            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 > mediaLinha)) || ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha)) ||  // B-B-B * B-P-P
            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)))
           && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0)) {  // B-B-B * P-P-B
    SC = analogRead(SENSOR_CENTRAL);
    SE3 = analogRead(SENSOR_ESQ3);

    if (SC < mediaLinhaSC) {
      motorE.setMoviment('F', 190);
      motorD.setMoviment('B', 190);
    }

    if (SE3 > mediaLinha) {
      motorE.setMoviment('S', 0);
      motorD.setMoviment('S', 0);
    }
  } else if (((SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 <= mediaLinha && SE3 >= mediaLinha && SE2 >= mediaLinha && SE1 >= mediaLinha) ||  //B-B-B-P-P-P
              (SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 <= mediaLinha && SE3 >= mediaLinha && SE2 <= mediaLinha && SE1 >= mediaLinha) ||  //B-B-B-P-B-P
              (SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 >= mediaLinha && SE3 >= mediaLinha && SE2 >= mediaLinha && SE1 >= mediaLinha) ||  //B-B-P-P-P-P
              (SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 <= mediaLinha && SE3 >= mediaLinha && SE2 >= mediaLinha && SE1 <= mediaLinha) || (SE3 > mediaLinha && SE2 > mediaLinha && SE1 < mediaLinha && SC > mediaLinhaSC && SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha))
             && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0)) {  // B-B-B * P-P-B
    SC = analogRead(SENSOR_CENTRAL);
    SD3 = analogRead(SENSOR_DIR3);

    while (SC < mediaLinhaSC) {
      SC = analogRead(SENSOR_CENTRAL);
      SE3 = analogRead(SENSOR_ESQ3);
      motorE.setMoviment('B', 190);
      motorD.setMoviment('F', 190);
      if (SE3 > mediaLinha) {
        break;
      }
    }
  } else if (((SD1 >= mediaLinha && SD2 >= mediaLinha && SD3 >= mediaLinha && SE3 <= mediaLinha && SE2 <= mediaLinha && SE1 <= mediaLinha) ||  //P-P-P-B-B-B
              (SD1 >= mediaLinha && SD2 <= mediaLinha && SD3 >= mediaLinha && SE3 <= mediaLinha && SE2 <= mediaLinha && SE1 <= mediaLinha) ||  //P-B-P-B-B-B
              (SD1 >= mediaLinha && SD2 >= mediaLinha && SD3 >= mediaLinha && SE3 >= mediaLinha && SE2 <= mediaLinha && SE1 <= mediaLinha) ||  //P-P-P-P-B-B
              (SD1 <= mediaLinha && SD2 >= mediaLinha && SD3 >= mediaLinha && SE3 <= mediaLinha && SE2 <= mediaLinha && SE1 <= mediaLinha) || (SE3 < mediaLinha && SE2 < mediaLinha && SE1 < mediaLinha && SC > mediaLinhaSC && SD1 < mediaLinha && SD2 > mediaLinha && SD3 > mediaLinha))
             && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0)) {  // B-B-B * P-P-B
    SC = analogRead(SENSOR_CENTRAL);
    SE3 = analogRead(SENSOR_DIR3);

    while (SC < mediaLinhaSC) {
      SC = analogRead(SENSOR_CENTRAL);
      SE3 = analogRead(SENSOR_ESQ3);
      motorE.setMoviment('F', 190);
      motorD.setMoviment('B', 190);
      if (SE3 > mediaLinha) {
        break;
      }
    }
  } else {
    updateSensors();
    if (SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 <= mediaLinha && SE3 <= mediaLinha && SE2 <= mediaLinha && SE1 <= mediaLinha && SC <= mediaLinhaSC) {  //B-B-B-B-B-B-B
      char vermelho = getColorRed();                                                                                                                              //TESTA VERMELHO
      if (vermelho == 'V') {                                                                                                                                 //SE VERMELHO
        updateSensors();
        while (true) {
          updateSensors();
          
 
        }
      } else {
        updateSensors();
        motorE.setMoviment('F', 160);
        motorD.setMoviment('F', 160);
        delay(70);
        return;
      }
    }
  }
}