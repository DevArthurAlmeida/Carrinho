#include "config.h"
#include "motor.h"
#include "servo.h"
#include "comandos.h"

void setup() {
  Serial.begin(115200);
  PS4.begin("3c:8a:1f:76:f6:2e");
  Serial.println("Pronto");

  pinMode(motor_direita_frente, OUTPUT);
  pinMode(motor_direita_tras, OUTPUT);
  pinMode(motor_esquerda_frente, OUTPUT);
  pinMode(motor_esquerda_tras, OUTPUT);

  initServos();

  prefs.begin("robo", false);
  carregarRota();
}

void loop() {
  if (PS4.isConnected()) {
    if (PS4.Triangle() && !gravandoToggleAnterior) {
      gravando = !gravando;
      if (gravando) {
        Serial.println("Iniciando gravação...");
        indexTemp = 0;
        tempoAnterior = millis();
        ultimoMovimento = PARADO;
      } else {
        Serial.println("Finalizando gravação.");
        if (ultimoMovimento != PARADO && indexTemp < 100) {
          comandosTemp[indexTemp].movimento = ultimoMovimento;
          comandosTemp[indexTemp].duracao = millis() - tempoAnterior;
          indexTemp++;
        }
        ultimoMovimento = PARADO;
      }
      delay(500);
    }
    gravandoToggleAnterior = PS4.Triangle();

    if (PS4.R2()) {
      Serial.println("Executando comandos temporários...");
      executarComandos(comandosTemp, indexTemp);
      delay(1000);
    }

    if (PS4.L2()) {
      Serial.println("Salvando como rota permanente.");
      salvarRota();
      delay(1000);
    }

    if (PS4.L1()) {
      Serial.println("Executando rota permanente...");
      executarComandos(comandosPermanente, indexPermanente);
      delay(1000);
    }

    if (PS4.Share()) {
      Serial.println("Apagando gravação permanente...");
      apagarRota();
      delay(1000);
    }

    Movimento movAtual = PARADO;
    if (PS4.LStickY() > 20) {
      frente();
      movAtual = FRENTE;
    } else if (PS4.LStickY() < -20) {
      tras();
      movAtual = TRAS;
    } else if (PS4.RStickX() > 20) {
      esquerda();
      movAtual = ESQUERDA;
    } else if (PS4.RStickX() < -20) {
      direita();
      movAtual = DIREITA;
    } else {
      parada();
      movAtual = PARADO;
    }

    if (gravando) {
      gravarMovimento(movAtual);
    }

    if (PS4.Circle()) {
      servo_direita.write(180);
      servo_esquerda.write(180);
    }

    if (PS4.Square()) {
      servo_direita.write(0);
      servo_esquerda.write(0);
    }
  }
}
