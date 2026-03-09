#ifndef SERVO_H
#define SERVO_H

#include <ESP32Servo.h>

extern Servo servo_direita;
extern Servo servo_esquerda;

void initServos();

#endif