#ifndef CONFIG_H
#define CONFIG_H

#include <PS4Controller.h>
#include <ESP32Servo.h>
#include <Preferences.h>

#define motor_direita_frente 26  
#define motor_direita_tras 27    
#define motor_esquerda_frente 12
#define motor_esquerda_tras 14   

#define canal_servo_direita 33
#define canal_servo_esquerda 32

enum Movimento { PARADO, FRENTE, TRAS, ESQUERDA, DIREITA };

struct Comando {
  Movimento movimento;
  unsigned long duracao;
};

#endif