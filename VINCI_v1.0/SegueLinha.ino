void SegueLinha() {
    updateSensors();

    if (SD1 > mediaLinha && SD2 > mediaLinha && SD3 > mediaLinha &&
        SC  > mediaLinhaSC &&
        SE1 > mediaLinha && SE2 > mediaLinha && SE3 > mediaLinha) {
        motorE.setMoviment('S', 0);
        motorD.setMoviment('S', 0);
        return;
    }

    if (SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 <= mediaLinha &&
        SC  <= mediaLinhaSC &&
        SE1 <= mediaLinha && SE2 <= mediaLinha && SE3 <= mediaLinha) {
        motorE.setMoviment('F', 180);
        motorD.setMoviment('F', 180);
        return;
    }

    if ((SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 <= mediaLinha && SE3 <= mediaLinha && SE2 <= mediaLinha && SE1 <= mediaLinha && SC >= mediaLinhaSC) || //B-B-B-P-B-B-B
      (SD1 <= mediaLinha && SD2 <= mediaLinha && SD3 >= mediaLinha && SE3 >= mediaLinha && SE2 <= mediaLinha && SE1 <= mediaLinha && SC >= mediaLinhaSC)) {
        motorE.setMoviment('F', 180);
        motorD.setMoviment('F', 180);
    } else {
        while (SC <= mediaLinha) {
            updateSensors();

            if (SD2 > mediaLinha) {
                ultimoLado = 1;
            }
            else if (SE2 > mediaLinha) {
                ultimoLado = -1;
            }
            if (SD2 > mediaLinha && SE1 > mediaLinha) {
                
                if (ultimoLado == 1) {
                    updateSensors();
                    while (SC < mediaLinhaSC){
                    updateSensors();
                    motorE.setMoviment('F', velocidade);
                    motorD.setMoviment('B', velocidade);
                    }
                } else {
                    updateSensors();
                    while (SC < mediaLinhaSC){
                    updateSensors();
                    motorE.setMoviment('B', velocidade);
                    motorD.setMoviment('F', velocidade);
                    }
                }
            } else {
                if (ultimoLado == 1) {
                    motorE.setMoviment('F', velocidade);
                    motorD.setMoviment('B', velocidade);
                } else {
                    motorE.setMoviment('B', velocidade);
                    motorD.setMoviment('F', velocidade);
                }
            }
        }

        motorE.setMoviment('F', velocidade);
        motorD.setMoviment('F', velocidade);
    }
}
