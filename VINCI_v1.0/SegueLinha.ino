void SegueLinha() {     // > : preto | <: branco || 1: branco | 0: preto
      updateSensors();
    // LINHA RETA
    if (((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 1110111
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) && 
        (SC > mediaLinha)) { 
      motorE.setMovement('F', velocidade);
      motorD.setMovement('F', velocidade);
    }
    // ÁREA BRANCA ? GAP
    else if (((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) && // 1111111
              (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) &&
            (SC < mediaLinha)) {
      int c = 0;
      do {
        motorE.setMovement('F', velocidade);
        motorD.setMovement('F', velocidade);
        updateSensors();
        if ((SE1 > mediaLinha) || (SE2 > mediaLinha) || (SE3 > mediaLinha) || // 0?0?0?0?0?0?
            (SD1 > mediaLinha) || (SD2 > mediaLinha) || (SD3 > mediaLinha) ||
            (SC > mediaLinha)) {
          break;
        }
        c++;
      } while (c < 15);
      if (c == 15) { // 15 tentativas de sair do branco, se não conseguir, setMovement('S', 0);
        motorE.setMovement('S', 0);
        motorD.setMovement('S', 0);
      }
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
            motorE.setMovement('F', velocidadeAlinhamento);
            motorD.setMovement('F', velocidade);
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
                motorE.setMovement('F', velocidade);
                motorD.setMovement('F', velocidadeAlinhamento);
    }
    else if(((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha))){ // 000-000 Curva 90° Esquerda
      while (SC < mediaLinha){
      updateSensors();
      motorE.setMovement('B', velocidade);
      motorD.setMovement('F', velocidade);
    }}
    else if(((SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha))){ // 000-000 Curva 90° Direita
      while (SC < mediaLinha){
      updateSensors();
      motorE.setMovement('F', velocidade);
      motorD.setMovement('B', velocidade);
    }
  }
}
