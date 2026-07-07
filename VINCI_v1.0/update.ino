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

      SCORE = analogRead(CEsq); //LÊ SENSOR DE COR ESQUERDA
      SCORD = analogRead(CDir); //LÊ SENSOR DE COR DIREITA
}
