void SegueLinha() {
    PrintSegueLinha();
    updateSensors();
    if (validadorSC() < 40
    && SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha 
    && SE1 < mediaLinha && SE2 < mediaLinha && SE3 < mediaLinha) {
    Serial.println("GAP");
    Debug(10);
    motorE.setMoviment('F', 180);
    motorD.setMoviment('F', 180);
    return;
}
    if (SC > mediaLinhaSC 
    && SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha 
    && SE1 < mediaLinha && SE2 < mediaLinha && SE3 < mediaLinha) {
    Serial.println("SEGUE RETO IF INICIAL");
    Debug(10);
    motorE.setMoviment('F', 180);
    motorD.setMoviment('F', 180);
    return;
}
// CRUZAMENTO
else if ((SE2 > mediaLinha && SE1 > mediaLinha && SD2 > mediaLinha && SD1 > mediaLinha && (SC < mediaLinhaSC))) {
    Serial.println("CRUZAMENTO DETECTADO");
    if (Vol3 == 0) {
        // avança um pouco para colocar o robô no centro
        motorE.setMoviment('F',150);
        motorD.setMoviment('F',150);
        delay(20);
        travarRobo();
        Vol3 = 1;
        return;
    }
    motorE.setMoviment('S',0);
    motorD.setMoviment('S',0);
    char verde = confirmarVerde();
    Serial.print("VERDE: ");
    Serial.println(verde);
    if (verde == 'B') {
        beco();
    }
    else if (verde == 'E') {
        curva90esq();
    }
    else if (verde == 'D') {
        curva90dir();
    }
    else {
        andarParaOBranco();
    }
    Vol3 = 0;
    Vol2 = 0;
    Vol1 = 0;
    return;
}
// Alinhamento Direita
if ((((SE1 > mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // P-B-B * B-B-B
     ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // B-P-B * B-B-B
     ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 > mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||
     ((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // P-P-B * B-B-B
     ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)))
    && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0) ) {
    Serial.println("ALINHAMENTO COM IF ");
    while( SC < mediaLinha){
     updateSensors();
     motorE.setMoviment('B', 210);
     motorD.setMoviment('F', 210);
    if(SD3 > mediaLinha){
        break;
    }
    }
}
// Alinhamento ESQUERDA
else if ((((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 > mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // B-B-B * P-B-B
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)) ||  // B-B-B * B-P-B
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 > mediaLinha)) ||
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha)) ||  // B-B-B * B-P-P
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)))
         && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0) ) {  // B-B-B * P-P-B
         Serial.println("ALINHAMENTO COM IF ");
    while( SC < mediaLinha){
        updateSensors();
     motorE.setMoviment('F', 210);
     motorD.setMoviment('B', 210);
     if(SE3 > mediaLinha){
        break;
    }
    }
}
    else {
    Debug(10);
    Serial.println("SEGUE RETO ELSE FINAL");
    motorE.setMoviment('F', 180);
    motorD.setMoviment('F', 180);
  }
}
void SegueLinha2() {
    updateSensors();
// CRUZAMENTO
    if (SE3 > mediaLinha && SD3 > mediaLinha && SE2 > mediaLinha && SD2 > mediaLinha && SC < mediaLinhaSC) {
    Serial.println("CRUZAMENTO DETECTADO");
    if (Vol3 == 0) {
        // avança um pouco para colocar o robô no centro
        motorE.setMoviment('F',150);
        motorD.setMoviment('F',150);
        delay(20);
        travarRobo();
        Vol3 = 1;
        return;
    }
    motorE.setMoviment('S',0);
    motorD.setMoviment('S',0);
    char verde = confirmarVerde();
    Serial.print("VERDE: ");
    Serial.println(verde);
    updateSensors();
    if (verde == 'B') {
        beco();
    }
    else if (verde == 'E') {
        curva90esq();
    }
    else if (verde == 'D') {
        curva90dir();
    }
    else {
        andarParaOBranco();
    }
    Vol3 = 0;
    Vol2 = 0;
    Vol1 = 0;
    return;
}
if (SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha &&
    SE1 < mediaLinha && SE2 < mediaLinha && SE3 < mediaLinha &&
    validadorSC() < 5) {

    motorE.setMoviment('F', 200);
    motorD.setMoviment('F', 200);
    delay(20);
    updateSensors();
    if (SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha &&
        SE1 < mediaLinha && SE2 < mediaLinha && SE3 < mediaLinha &&
        SC < mediaLinhaSC) {

        Serial.println("GAP");
        Debug(10);
        return;
    }
}
// Alinhamento Direita
if ((((SE1 > mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // P-B-B * B-B-B
     ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // B-P-B * B-B-B
     ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 > mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||
     ((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // P-P-B * B-B-B
     ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)))
    && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0)) {
    Serial.println("ALINHAMENTO COM IF ");
    updateSensors();
    while( SC < mediaLinha){
     updateSensors();
     motorE.setMoviment('B', 210);
     motorD.setMoviment('F', 210);
    }
}
// Alinhamento ESQUERDA
else if ((((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 > mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||  // B-B-B * P-B-B
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)) ||  // B-B-B * B-P-B
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 > mediaLinha)) ||
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha)) ||  // B-B-B * B-P-P
          ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && (SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)))
         && (Vol1 == 0) && (Vol2 == 0) && (Vol3 == 0)) {  // B-B-B * P-P-B
         Serial.println("ALINHAMENTO COM IF ");
         updateSensors();
    while( SC < mediaLinha){
        updateSensors();
     motorE.setMoviment('F', 210);
     motorD.setMoviment('B', 210);
    }
}
else if (SC > mediaLinhaSC 
    && SD1 < mediaLinha && SD2 < mediaLinha && SD3 < mediaLinha 
    && SE1 < mediaLinha && SE2 < mediaLinha && SE3 < mediaLinha) {
        updateSensors();
    Serial.println("SEGUE RETO IF INICIAL");
    Debug(10);
    motorE.setMoviment('F', 180);
    motorD.setMoviment('F', 180);
    return;
}
    else {
        updateSensors();
    Debug(10);
    Serial.println("SEGUE RETO ELSE FINAL");
    motorE.setMoviment('F', 180);
    motorD.setMoviment('F', 180);
  }
}
