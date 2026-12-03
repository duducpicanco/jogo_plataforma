#ifndef JOGADOR_H
#define JOGADOR_H

#include "raylib.h"

typedef struct {
    float posicaoX;
    float posicaoY;
    float VelocidadeX;
    float VelocidadeY;
    bool NoChao;
} Jogador;

Jogador CriarJogador(float x, float y);
void AtualizarJogador(Jogador *jogador, float dt);
void DesenharJogador(Jogador jogador);

#endif // JOGADOR_H
