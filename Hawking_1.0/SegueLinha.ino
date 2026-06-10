void SegueLinha() { // leitura digital | ---- | 0 : Preto / 1 : Branco

  int SE1 = digitalRead(E1);
  int SE2 = digitalRead(E2);
  int SE3 = digitalRead(E3);
  int SC  = digitalRead(C);
  int SD1 = digitalRead(D1);
  int SD2 = digitalRead(D2);
  int SD3 = digitalRead(D3);

  if( SE1 == 1 && SE2 == 1 && SE3 == 1 && SC == 0 && SD1 == 1 && SD2 == 1 && SD3 == 1 ) {
    motores.forward(velocidade);
  }
  else if( SE1 == 0 && SE2 == 0 && SE3 == 0 && SC == 0 && SD1 == 0 && SD2 == 0 && SD3 == 0 ) { // leitura TCS
    motores.stop();
  }
  else if( SE1 == 0 && SE2 == 0 && SE3 == 0 && SC == 1 && SD1 == 0 && SD2 == 0 && SD3 == 0 ) { // leitura TCS
    motores.stop();
  }
  else if( SE1 == 1 && SE2 == 1 && SE3 == 0 && SC == 1 && SD1 == 1 && SD2 == 1 && SD3 == 1 ) {
    motores.forward(velocidade);
  }
}

