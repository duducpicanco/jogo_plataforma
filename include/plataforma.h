#ifndef PLATAFORMA_H
#define PLATAFORMA_H

#include "raylib.h"
#include "jogador.h"

typedef struct{
    float posicaoX;
    float posicaoY;
    float largura;
    float altura;
} Plataforma;


void DesenharPlataforma(Plataforma *plataforma);
void InteragirComPlataforma(Jogador *jogador, Plataforma *plataforma);
void AtualizarPlataforma(Jogador *jogador, Plataforma *plataforma);
Plataforma CriarPlataforma(float x, float y, float largura, float altura);




#endif // PLATAFORMA_H  