#include "servo.h"
#include "config.h"

Servo servo_direita;
Servo servo_esquerda;

void initServos() {
  servo_direita.setPeriodHertz(50);
  servo_direita.attach(canal_servo_direita, 500, 2400);
  servo_esquerda.setPeriodHertz(50);
  servo_esquerda.attach(canal_servo_esquerda, 500, 2400);
}