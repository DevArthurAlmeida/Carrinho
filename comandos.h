#ifndef COMANDOS_H
#define COMANDOS_H

#include "config.h"

extern Comando comandosTemp[100];
extern Comando comandosPermanente[100];

extern int indexTemp;
extern int indexPermanente;

extern bool gravando;
extern bool gravandoToggleAnterior;
extern unsigned long tempoAnterior;
extern Movimento ultimoMovimento;

extern Preferences prefs;

void gravarMovimento(Movimento movAtual);
void salvarRota();
void carregarRota();
void apagarRota();
void executarComandos(Comando comandos[], int quantidade);

#endif