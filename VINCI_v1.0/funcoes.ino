void updateSensors(){
      SE1 = analogRead(SENSOR_ESQ1);
      SE2 = analogRead(SENSOR_ESQ2);
      SE3 = analogRead(SENSOR_ESQ3);
      SD1 = analogRead(SENSOR_DIR1);
      SD2 = analogRead(SENSOR_DIR2);
      SD3 = analogRead(SENSOR_DIR3);
      SC = analogRead(SENSOR_CENTRAL);
      SCE = analogRead(SENSORCENTRALESQ);
      SCD = analogRead(SENSORCENTRALDIR);
      Sharp = sharp.getDistance();
      SCORE = analogRead(CEsq); //LÊ SENSOR DE COR ESQUERDA
      SCORD = analogRead(CDir); //LÊ SENSOR DE COR DIREITA

        if (digitalRead(fimDeCurso) == LOW) {
        fCurso = true;
        delay(50);
        }else{
          fCurso = false;
          delay(50);
        }
}


int validadorSC() {
  int SC, contadorSC = 0;
  
  //TESTE DE VALIDADOR: Testa 60x
  for(int i = 0; i != 60; i++){
    //Se for preto, adicionar mais um no contadorSC
    SC = analogRead(SENSOR_CENTRAL);
    if (SC > mediaLinhaSC) { 
      contadorSC++; 
    }
    delay(2);
  }
  return contadorSC;
}

int iSharp() { // modificar ! ! ! ! ! 
  int contador = 0;

  for (int i = 0; i < 50; i++) {
    updateSensors();
    if (Sharp > 225) {
      contador++;
    }
    delay(2);
  }
  return contador;
}

void updateUltrassonic(){ //ATUALIZA ULTRASSÔNICOS
  ultraDir = sensorDir.ping_cm(); //LÊ SENSOR ULTRASSÔNICO
  ultraEsq = sensorEsq.ping_cm(); //LÊ SENSOR ULTRASSÔNICO
}