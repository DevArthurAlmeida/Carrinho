#include "motor.h"
#include "config.h"

void frente() {
  digitalWrite(motor_direita_frente, HIGH);
  digitalWrite(motor_direita_tras, LOW);
  digitalWrite(motor_esquerda_frente, HIGH);
  digitalWrite(motor_esquerda_tras, LOW);
}

void tras() {
  digitalWrite(motor_direita_frente, LOW);
  digitalWrite(motor_direita_tras, HIGH);
  digitalWrite(motor_esquerda_frente, LOW);
  digitalWrite(motor_esquerda_tras, HIGH);
}

void esquerda() {
  digitalWrite(motor_direita_frente, HIGH);
  digitalWrite(motor_direita_tras, LOW);
  digitalWrite(motor_esquerda_frente, LOW);
  digitalWrite(motor_esquerda_tras, HIGH);
}

void direita() {
  digitalWrite(motor_direita_frente, LOW);
  digitalWrite(motor_direita_tras, HIGH);
  digitalWrite(motor_esquerda_frente, HIGH);
  digitalWrite(motor_esquerda_tras, LOW);
}

void parada() {
  digitalWrite(motor_direita_frente, LOW);
  digitalWrite(motor_direita_tras, LOW);
  digitalWrite(motor_esquerda_frente, LOW);
  digitalWrite(motor_esquerda_tras, LOW);
}