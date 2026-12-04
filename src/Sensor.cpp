#include "SensorLinha.h"
#include "SensorLaser.h"
#include "Sonar.h"
#include "SensorCor.h"

SensorLinha::SensorLinha(/* args */)
{
}

SensorLinha::~SensorLinha()
{
}


SensorLaser::SensorLaser(/* args */)
{
}

SensorLaser::~SensorLaser()
{
}

Sonar::Sonar(/* args */)
{
}

Sonar::~Sonar()
{
}

SensorCor::SensorCor(/* args */)
{
}

SensorCor::~SensorCor()
{
}

void SensorLinha::lerSensor() {
    valorSensorEsq = robo.lerSensorLinhaEsq(); //Le o valor do sensor esquerdo e coloca dentro da variavel valor_sensor_esq
	digitalWrite(LED_SENSOR_LINHA_DIREITO, HIGH);
    valorSensorDir = robo.lerSensorLinhaDir(); //Le o valor do sensor direito e coloca dentro da variavel valor_sensor_dir
    valorSensorMaisEsq = robo.lerSensorLinhaMaisEsq();
    digitalWrite(LED_SENSOR_LINHA_MAIS_DIREITO, HIGH);
    valorSensorMaisDir = robo.lerSensorLinhaMaisDir();
    // valorSensorFrontal = robo.lerSensorSonarFrontal();
}

void SensorLinha::  printValores(){
    Serial.print("mais esq: ");
    Serial.print(valorSensorMaisEsq);
    Serial.print("; \t");
    Serial.print("esq: ");
    Serial.print(valorSensorEsq);
    Serial.print("; \t");
    Serial.print("dir: ");
    Serial.print(valorSensorDir);
    Serial.print("; \t");
    Serial.print("mais dir: ");
    Serial.print(valorSensorMaisDir);
    Serial.println("; ");
}

void SensorLaser::lerLaser() {
    ValorSensorLaser = robo.lerSensorLaserFrontal();
    delay(100);
}

void SensorLaser::printValores(){
    Serial.println(ValorSensorLaser);
    delay(50);
}

void Sonar::lerSonar() {
    ValorSonar = robo.lerSensorSonarFrontal();
    delay(100);
}

void Sonar::printValor() {
    Serial.println(ValorSonar);
    delay(100);
}

void SensorCor::lerSensores() {
    valorCorEsq = robo.corEsq.getHSV();
    valorCorDir = robo.corDir.getHSV();
}

void SensorCor::printValores() {
    Serial.print("S:");
    Serial.println(valorCorEsq.s);
    Serial.print("V:");
    Serial.println(valorCorEsq.v);
    Serial.print("S:");
    Serial.println(valorCorDir.s);
    Serial.print("V: ");
    Serial.println(valorCorDir.v);
    delay(500);
}
