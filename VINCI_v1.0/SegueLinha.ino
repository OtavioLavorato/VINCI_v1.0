void SegueLinha() {     // > : preto | <: branco || 1: branco | 0: preto
  int mediaLinha = 920;
  int mediaLinhaSC = 780;
    updateSensors();
    // LINHA RETA
    if (((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 1110111
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) && 
        (SC > mediaLinhaSC)) { 
      Debug(10);
      motorE.setMoviment('F', velocidade);
      motorD.setMoviment('F', velocidade);
    }

    else if (((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 1110011
        (SD1 > mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) && 
        (SC > mediaLinhaSC)){
          motorE.setMoviment('F', velocidade);
          motorD.setMoviment('F', velocidadeAlinhamento);
          
          }
     else if (((SE1 > mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 1110011
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) && 
        (SC > mediaLinhaSC)){
          motorE.setMoviment('F', velocidadeAlinhamento);
          motorD.setMoviment('F', velocidade);
          
          }
    // ÁREA BRANCA ? GAP
    else if (((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 1111111
              (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) &&
            (SC < mediaLinhaSC)) {
      int c = 0;
      do {
        Debug(10);
        motorE.setMoviment('F', velocidade);
        motorD.setMoviment('F', velocidade);
        updateSensors();
        if ((SE1 > mediaLinha) || (SE2 > mediaLinha) || (SE3 > mediaLinha) || // 0?0?0?0?0?0?
            (SD1 > mediaLinha) || (SD2 > mediaLinha) || (SD3 > mediaLinha) ||
            (SC > mediaLinhaSC)) {
          break;
        }
        c++;
      } while (c < 15);
      if (c == 15) { // 15 tentativas de sair do branco, se não conseguir, setMoviment('S', 0);
            Debug(8);
            delay(100);
            digitalWrite(buzzer, LOW);
            delay(100);
            digitalWrite(buzzer, HIGH);
            delay(100);
            digitalWrite(buzzer, LOW);
            delay(100);
            motorE.setMoviment('S', 0);
            motorD.setMoviment('S', 0);
      }
    }
    else if ((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha) && // 1111111
              (SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha) &&
            (SC > mediaLinhaSC)){
            Debug(8);
            delay(100);
            digitalWrite(buzzer, LOW);
            delay(100);
            digitalWrite(buzzer, HIGH);
            delay(100);
            digitalWrite(buzzer, LOW);
            delay(100);
            motorE.setMoviment('S', 0);
            motorD.setMoviment('S', 0);
          }
    // ALINHAMENTO ESQUERDA
    else if ((((SE1 > mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 011-111
          (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||
        ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && // 101-111
          (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||
        ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 > mediaLinha) && // 110-111
          (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||
        ((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) && // 001-111
          (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||
        ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha) && // 100-111
          (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)))){
            motorE.setMoviment('F', velocidadeAlinhamento);
            motorD.setMoviment('F', velocidade);
          }
    // ALINHAMENTO DIREITA
    else if ((((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 111-011
              (SD1 > mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||
              ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 111-101
              (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)) ||
              ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 111-110
              (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 > mediaLinha)) ||
              ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 111-001
              (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha)) ||
              ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 111-100
              (SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)))) {
                motorE.setMoviment('F', velocidade);
                motorD.setMoviment('F', velocidadeAlinhamento);
    }
    else if(((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha))){ // 000-000 Curva 90° Esquerda
      while (SC < mediaLinhaSC){
      updateSensors();
      Debug(4);
      motorE.setMoviment('B', velocidade);
      motorD.setMoviment('F', velocidade);
    }}
    else if(((SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha))){ // 000-000 Curva 90° Direita
      while (SC < mediaLinhaSC){
      Debug(3);
      updateSensors();
      motorE.setMoviment('F', velocidade);
      motorD.setMoviment('B', velocidade);
    }
    
  }
  else{
      motorE.setMoviment('F', velocidade);
      motorD.setMoviment('F', velocidade);
      }
}
