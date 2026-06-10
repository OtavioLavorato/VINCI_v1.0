//*************************** SENSORES DE COR *********************************
//ESQUERDA
int CorEsq() {
  int branco = 0;

  //Inicia uma pré-validação do verde com 10 testes
  for (int i = 0; i != 10; i++) {
    int media = analogRead(SENSORDECORESQ);
    delay(10);
    //Se a média for menor que a do verde, significa que não tem verde, ou seja branco
    if (media < mediaVerde) {
      branco++;
    }
  }

  //Se a quantidade de brancos for menor que 7 siginifica verde
  if (branco > 7) {
    return 0;
  } else {
    return 1;
  }
}


//DIREITA
int CorDir() {
  int branco = 0;

  //Inicia uma pré-validação do verde com 10 testes
  for (int i = 0; i != 10; i++) {
    int media = analogRead(SENSORDECORDIR);
    delay(10);
    //Se a média for menor que a do verde, significa que não tem verde, ou seja branco
    if (media < mediaVerde) {
      branco++;
    }
  }

  //Se a quantidade de brancos for menor que 7 siginifica verde
  if (branco > 7) {
    return 0;
  } else {
    return 1;
  }
}