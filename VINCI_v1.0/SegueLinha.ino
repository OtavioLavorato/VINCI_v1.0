void SegueLinha() {
    SE1 = analogRead(SENSOR_ESQ1);
    SE2 = analogRead(SENSOR_ESQ2);
    SE3 = analogRead(SENSOR_ESQ3);
    SD1 = analogRead(SENSOR_DIR1);
    SD2 = analogRead(SENSOR_DIR2);
    SD3 = analogRead(SENSOR_DIR3);
    SC = analogRead(SENSOR_CENTRAL);

  // LINHA RETA
  if (((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
       (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) &&
      (SC > mediaLinha)) {

    motores.forward();

  }

  // ÁREA BRANCA ? GAP
  else if (((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
            (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) &&
           (SC < mediaLinha) && (SCE < mediaLinha) && (SCD < mediaLinha)) {

    int c = 0;

    do {

      motores.forward();

      if ((SE1 > mediaLinha) || (SE2 > mediaLinha) || (SE3 > mediaLinha) ||
          (SD1 > mediaLinha) || (SD2 > mediaLinha) || (SD3 > mediaLinha) ||
          (SC > mediaLinha)) {

        break;
      }

      c++;

    } while (c < 15);

    if (c == 15) {
      motores.stop();
    }
  }

  // ALINHAMENTO DIREITA
  if ((((SE1 > mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||

       ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) &&
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||

       ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 > mediaLinha) &&
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||

       ((SE1 > mediaLinha) && (SE2 > mediaLinha) && (SE3 < mediaLinha) &&
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||

       ((SE1 < mediaLinha) && (SE2 > mediaLinha) && (SE3 > mediaLinha) &&
        (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)))){
          
          motores.rightAlign();
        }
      


    
  

  // ALINHAMENTO ESQUERDA
  else if ((((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
             (SD1 > mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) ||

            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
             (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)) ||

            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
             (SD1 < mediaLinha) && (SD2 < mediaLinha) && (SD3 > mediaLinha)) ||

            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
             (SD1 < mediaLinha) && (SD2 > mediaLinha) && (SD3 > mediaLinha)) ||

            ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SE3 < mediaLinha) &&
             (SD1 > mediaLinha) && (SD2 > mediaLinha) && (SD3 < mediaLinha)))) {

              motores.leftAlign();

  }
}