#include "raylib.h"
#include "plataforma.h"

Plataforma CriarPlataforma(float x, float y, float largura, float altura) {
    Plataforma plataforma;
    plataforma.posicaoX = x;
    plataforma.posicaoY = y;
    plataforma.largura = largura;
    plataforma.altura = altura;
    return plataforma;
}
void DesenharPlataforma(Plataforma *plataforma) {
    DrawRectangle((int)plataforma->posicaoX, (int)plataforma->posicaoY, (int)plataforma->largura, (int)plataforma->altura, BROWN);
}

void InteragirComPlataforma(Jogador *jogador, Plataforma *plataforma) {
    float pe = jogador->posicaoY + 50;
    float peAnterior = jogador->posicaoY + 50 - jogador->VelocidadeY * GetFrameTime();

    float esquerdaJogador = jogador->posicaoX;
    float direitaJogador = jogador->posicaoX + 50;

    float direitaPlataforma = plataforma->posicaoX + plataforma->largura;
    float esquerdaPlataforma = plataforma->posicaoX;

    float topoPlataforma = plataforma->posicaoY;
    float fundoPlataforma = plataforma->posicaoY + plataforma->altura;

    bool alinhado = (direitaJogador > esquerdaPlataforma && esquerdaJogador < direitaPlataforma);

    bool colidiu = (pe >= topoPlataforma && peAnterior <= fundoPlataforma + 1);

    if (alinhado && colidiu && jogador->VelocidadeY > 0) {
        jogador->posicaoY = topoPlataforma - 50;
        jogador->VelocidadeY = 0;
        jogador->NoChao = true;
    }
}
void AtualizarPlataforma(Jogador *jogador, Plataforma *plataforma) {
    InteragirComPlataforma(jogador, plataforma);
}