#include "config.h"
#include "motor.h"

Comando comandosTemp[100];
Comando comandosPermanente[100];

int indexTemp = 0;
int indexPermanente = 0;

bool gravando = false;
bool gravandoToggleAnterior = false;
unsigned long tempoAnterior = 0;
Movimento ultimoMovimento = PARADO;

Preferences prefs;

void gravarMovimento(Movimento movAtual) {
  if (movAtual != ultimoMovimento) {
    if (ultimoMovimento != PARADO && indexTemp < 100) {
      comandosTemp[indexTemp].movimento = ultimoMovimento;
      comandosTemp[indexTemp].duracao = millis() - tempoAnterior;
      indexTemp++;
    }
    tempoAnterior = millis();
    ultimoMovimento = movAtual;
  }
}

void executarComandos(Comando comandos[], int quantidade) {
  for (int i = 0; i < quantidade; i++) {
    Movimento m = comandos[i].movimento;
    switch (m) {
      case FRENTE: frente(); break;
      case TRAS: tras(); break;
      case ESQUERDA: esquerda(); break;
      case DIREITA: direita(); break;
      case PARADO: parada(); break;
    }
    delay(comandos[i].duracao);
  }
  parada();
}

void salvarRota() {
  prefs.putInt("qtd", indexTemp);
  for (int i = 0; i < indexTemp; i++) {
    prefs.putUChar(("m" + String(i)).c_str(), comandosTemp[i].movimento);
    prefs.putULong(("t" + String(i)).c_str(), comandosTemp[i].duracao);
  }
  indexPermanente = indexTemp;
  for (int i = 0; i < indexTemp; i++) {
    comandosPermanente[i] = comandosTemp[i];
  }
}

void carregarRota() {
  indexPermanente = prefs.getInt("qtd", 0);
  for (int i = 0; i < indexPermanente; i++) {
    comandosPermanente[i].movimento = (Movimento)prefs.getUChar(("m" + String(i)).c_str(), 0);
    comandosPermanente[i].duracao = prefs.getULong(("t" + String(i)).c_str(), 0);
  }
}

void apagarRota() {
  prefs.clear();
  indexPermanente = 0;
}