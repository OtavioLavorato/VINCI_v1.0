//********************* Alinhadores ******************************
void curvaVerde() {
  Serial.println("CURVA VERDE");

  motorD.setMoviment('F', 130);
  motorE.setMoviment('F', 130);
  delay(80);

  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(100);

  char verde = confirmarVerde();

  if (verde == 'D') {



    while (SC < mediaLinhaSC) {
      updateSensors();
      motorD.setMoviment('F', 200);
      motorE.setMoviment('B', 200);
    }

  }
  else if (verde == 'E') {



    while (SC < mediaLinhaSC) {
      updateSensors();
      motorD.setMoviment('B', 200);
      motorE.setMoviment('F', 200);
    }

  }
  else if (verde == 'B') {


    while (SC < mediaLinhaSC) {
      updateSensors();
      motorD.setMoviment('B', 180);
      motorE.setMoviment('B', 180);
    }

  }
  else {

    motorD.setMoviment('F', 180);
    motorE.setMoviment('F', 180);
    delay(120);
  }

  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
}

char confirmarVerde() {
  Serial.println("CONFIRMAR VERDE");

  int D = 0, E = 0, B = 0, S = 0;

  for (int i = 0; i < 10; i++) {

    char cor = getColorGreen();

    if (cor == 'D') D++;
    else if (cor == 'E') E++;
    else if (cor == 'B') B++;
    else S++;

    delay(5);
  }

  if (B >= D && B >= E && B >= S) {
    return 'B';
    Serial.println("B");
  }

  if (D >= E && D >= S) {
    return 'D';
    Serial.println("D");
  }

  if (E >= D && E >= S) {
    return 'E';
    Serial.println("E");
  }

  return 'S';
  Serial.println("S");
}
void puloCurva() {
  motorD.setMoviment('F', 200);
  motorE.setMoviment('F', 200);
  delay(200);
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
}

void travarRobo() {
  Serial.println("TRAVAR ROBÔ");

  //Dar um ré suave só para alinhar

  motorD.setMoviment('B', 150);
  motorE.setMoviment('B', 150);
  delay(80);

  //Estabilizar robô
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(100);


}

void curvaObsEsq() {
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(300);
  Debug(11);
  motorD.setMoviment('B', 150);
  motorE.setMoviment('B', 150);
  delay(400);
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(300);
  motorE.setMoviment('B', 200);
  motorD.setMoviment('F', 200);
  delay(1300);
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(300);
  for (int x = 0; x <= 3; x++) {
    motorE.setMoviment('F', 200);
    motorD.setMoviment('F', 200);
    delay(330);
    motorE.setMoviment('F', 220);
    motorD.setMoviment('B', 220);
    delay(250);
  }
  for (int x = 0; x <= 2; x++) {
    motorE.setMoviment('F', 200);
    motorD.setMoviment('F', 200);
    delay(550);
    motorE.setMoviment('F', 220);
    motorD.setMoviment('B', 220);
    delay(390);
  }
  motorE.setMoviment('S', 0);
  motorD.setMoviment('S', 0);
  delay(350);
  updateSensors();
  while ( SE1 < mediaLinha || SE2 < mediaLinha || SE3 < mediaLinha ) {
    SE1 = analogRead(SENSOR_ESQ1);
    SE2 = analogRead(SENSOR_ESQ2);
    SE3 = analogRead(SENSOR_ESQ3);
    motorE.setMoviment('F', 160);
    motorD.setMoviment('F', 160);
  }
  motorE.setMoviment('S', 0);
  motorD.setMoviment('S', 0);
  SC = analogRead(SENSOR_CENTRAL);
  while (SC < mediaLinhaSC) {
    SC = analogRead(SENSOR_CENTRAL);
    motorE.setMoviment('B', 190);
    motorD.setMoviment('F', 190);
  }
  return;
}
void curvaObsDir() {
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(300);
  Debug(11);
  motorD.setMoviment('B', 150);
  motorE.setMoviment('B', 150);
  delay(400);
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(300);
  motorE.setMoviment('F', 200);
  motorD.setMoviment('B', 200);
  delay(1300);
  motorD.setMoviment('S', 0);
  motorE.setMoviment('S', 0);
  delay(300);
  for (int x = 0; x <= 3; x++) {
    motorE.setMoviment('F', 200);
    motorD.setMoviment('F', 200);
    delay(330);
    motorE.setMoviment('B', 220);
    motorD.setMoviment('F', 220);
    delay(250);
  }
  for (int x = 0; x <= 2; x++) {
    motorE.setMoviment('F', 200);
    motorD.setMoviment('F', 200);
    delay(550);
    motorE.setMoviment('B', 220);
    motorD.setMoviment('F', 220);
    delay(390);
  }
  motorE.setMoviment('S', 0);
  motorD.setMoviment('S', 0);
  delay(350);
  updateSensors();
  while ( SD1 < mediaLinha || SD2 < mediaLinha || SD3 < mediaLinha ) {
    SD1 = analogRead(SENSOR_DIR1);
    SD2 = analogRead(SENSOR_DIR2);
    SD3 = analogRead(SENSOR_DIR3);
    motorE.setMoviment('F', 160);
    motorD.setMoviment('F', 160);
  }
  motorE.setMoviment('S', 0);
  motorD.setMoviment('S', 0);
  SC = analogRead(SENSOR_CENTRAL);
  while (SC < mediaLinhaSC) {
    SC = analogRead(SENSOR_CENTRAL);
    motorE.setMoviment('F', 190);
    motorD.setMoviment('B', 190);
  }
  return;
}
// void estabilizador() {
//   motorD.setMoviment('S', velocidade);  //Para o motor 1
//   motorE.setMoviment('S', velocidade);  //Para o motor 2
//   delay(500);
// }

void confirmarTrajetoPreto() {
  Serial.println("CONFIRMAR TRAJETO PRETO");
  int SE1, SE2, SD2, SD3, c = 0, i = 0;
  do {
    updateSensors();
    motorD.setMoviment('F', 180);
    motorE.setMoviment('F', 180);

    if (i % 50 == 0) {
      c++;
    }

    if ((SE1 > mediaLinha + 40) && (SE2 > mediaLinha + 40) && (SD2 > mediaLinha + 40) && (SD3 > mediaLinha + 40)) {
      break;
    } else if ((SE1 > mediaLinha + 40) && (SE2 > mediaLinha + 40)) {
      break;
    } else if ((SD2 > mediaLinha + 40) && (SD3 > mediaLinha + 40)) {
      break;
    } else if ((SE2 > mediaLinha + 40) || (SD2 > mediaLinha + 40)) {
      break;
    }

    i++;
  } while (true);

  //Estabiliza o robô
  motorD.setMoviment('S', velocidade);
  motorE.setMoviment('S', velocidade);
  delay(100);

}


void alinhadorEsq() {
  Serial.println("ALINHADOR ESQ");

  motorD.setMoviment('B', velocidade);
  motorE.setMoviment('F', velocidade);
}

void alinhadorDir() {
  Serial.println("ALINHADOR DIR");

  motorD.setMoviment('F', velocidade);
  motorE.setMoviment('B', velocidade);
}

void beco() {
  int SC = 0;


  //Inicia o giro
  motorD.setMoviment('F', 220);
  motorE.setMoviment('B', 220);
  delay(3400);

  while ( SC < mediaLinhaSC) { // até achar o preto
    updateSensors();
    SC = analogRead(SENSOR_CENTRAL);
    motorD.setMoviment('F', velocidade);
    motorE.setMoviment('B', velocidade);
  }
}


void curva90esq() {
  Serial.println("CURVA ESQ");
  int SC, SD1, SE1;


  //Inicia a saída do sensor até chegar no branco
  do {
    motorD.setMoviment('F', 170);
    motorE.setMoviment('F', 170);
    SE1 = analogRead(SENSOR_ESQ1);
  } while (SE1 > mediaLinha);

  //Ré de alinhamento
  motorD.setMoviment('B', velocidade);
  motorE.setMoviment('B', velocidade);
  delay(120);

  //Tira o sensor SC do preto
  do {
    SC = analogRead(SENSOR_CENTRAL);
    motorD.setMoviment('F', velocidadeCurva);
    motorE.setMoviment('B', velocidadeCurva );
  } while (SC > mediaLinhaSC);

  //Continua o giro
  motorD.setMoviment('F', velocidadeCurva);
  motorE.setMoviment('B', velocidadeCurva );
  delay(500);

  //Termina de chegar o sensor SC no branco
  do {
    SC = analogRead(SENSOR_CENTRAL);

    motorD.setMoviment('F', velocidadeCurva);
    motorE.setMoviment('B', velocidadeCurva - 20);
  } while (SC < mediaLinhaSC);

  //Dá uma ré e chama o alinhador
  seguirDeVolta(70);
  alinhar90esq();

  //Última ré de alinhamento
  motorD.setMoviment('B', velocidade);
  motorE.setMoviment('B', velocidade);
  delay(120);

  //Caso o sensor fique no preto após a curva, sair dele até chegar no branco
  andarParaOBranco();


}

void curva90dir() {
  Serial.println("CURVA DIR");
  int SC, SE3, SD3;


  //Inicia a saída do sensor até chegar no branco
  do {
    motorD.setMoviment('F', 150);
    motorE.setMoviment('F', 150);
    SD3 = analogRead(SENSOR_DIR3);
  } while (SD3 > mediaLinha);

  //Ré de alinhamento
  motorD.setMoviment('B', velocidade);
  motorE.setMoviment('B', velocidade);
  delay(120);

  //Tira o sensor SC do preto
  do {
    SC = analogRead(SENSOR_CENTRAL);

    motorD.setMoviment('B', velocidadeCurva - 20);
    motorE.setMoviment('F', velocidadeCurva);
  } while (SC > mediaLinhaSC);

  //Continua o giro
  motorD.setMoviment('B', velocidadeCurva - 20);
  motorE.setMoviment('F', velocidadeCurva);
  delay(500);

  //Termina de chegar o sensor SC no branco
  do {
    SC = analogRead(SENSOR_CENTRAL);
    motorD.setMoviment('B', velocidadeCurva - 20);
    motorE.setMoviment('F', velocidadeCurva);
  } while (SC < mediaLinhaSC);

  //Dá uma ré e chama o alinhador
  seguirDeVolta(70);
  alinhar90dir();

  //Última ré de alinhamento
  motorD.setMoviment('B', velocidade);
  motorE.setMoviment('B', velocidade);
  delay(120);

  //Caso o sensor fique no preto após a curva, sair dele até chegar no branco
  andarParaOBranco();


}
void seguirDeVolta(int tempo) {
  //Andar para trás
  motorD.setMoviment('B', velocidade);
  motorE.setMoviment('B', velocidade);
  delay(tempo);
}

void alinhar90esq() {
  Serial.println("ALINHADOR90 ESQ");
  int SC, mediaCentral = mediaLinhaSC;
  //Sair um pouco da linha
  motorD.setMoviment('B', 200);
  motorE.setMoviment('F', 200);
  delay(300);

  //Alinhar o robô indo para frente
  motorD.setMoviment('F', 200);
  motorE.setMoviment('F', 200);
  delay(150);

  //Retornar para linha até encontrar o preto
  do {
    SC = analogRead(SENSOR_CENTRAL);
    motorD.setMoviment('F', 225);
    motorE.setMoviment('B', 190);
  } while (SC < mediaCentral);

  //Dar uma leve desalinhada ou alinhada
  motorD.setMoviment('F', 225);
  motorE.setMoviment('B', 190);
  delay(160);
}
void alinhar90dir() {
  Serial.println("ALINHADOR90 DIR");
  int SC, mediaCentral = mediaLinhaSC;
  //Sair um pouco da linha
  motorD.setMoviment('F', 200);
  motorE.setMoviment('B', 200);
  delay(300);

  //Alinhar o robô indo para frente
  motorD.setMoviment('F', 200);
  motorE.setMoviment('F', 200);
  delay(150);

  //Retornar para linha até encontrar o preto
  do {
    SC = analogRead(SENSOR_CENTRAL);
    motorD.setMoviment('B', 190);
    motorE.setMoviment('F', 225);
  } while (SC < mediaCentral);

  //Dar uma leve desalinhada ou alinhada
  motorD.setMoviment('B', 190);
  motorE.setMoviment('F', 225);
  delay(160);
}
void andarParaOBranco() {
  //Após virar o robô, ele poderia acabar chamando outras condicionais novamente. Então após da curva, o robô segue até sair do preto

  //Abaixo tem um loop infinito e quando ele entra na condição branca, quebra o loop
  int c = 0, i = 0;
  do {
    motorD.setMoviment('F', 180);
    motorE.setMoviment('F', 180);
    int SE1 = analogRead(SENSOR_ESQ1) + 20;
    int SE2 = analogRead(SENSOR_ESQ2) + 20;
    int SD2 = analogRead(SENSOR_DIR2) + 20;
    int SD3 = analogRead(SENSOR_DIR3) + 20;
    if ((SE1 < mediaLinha) && (SE2 < mediaLinha) && (SD2 < mediaLinha) && (SD3 < mediaLinha)) {
      break;
    }
    if (i % 50 == 0) {
      c++;
    }
    if ( c == 14) {
      break;
    }

    i++;
  } while (true);

  //Estabiliza o robô na mesa
  motorD.setMoviment('S', velocidadeCurva);
  motorE.setMoviment('S', velocidadeCurva);
  delay(100);
}
