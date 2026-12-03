#include "raylib.h"
#include "jogador.h"

Jogador CriarJogador(float x, float y) {
    Jogador jogador;
    jogador.posicaoX = x;
    jogador.posicaoY = y;
    jogador.VelocidadeX = 200.0f;
    jogador.VelocidadeY = 0.0f;
    jogador.NoChao = true;
    return jogador;
}

void AtualizarJogador(Jogador *jogador, float dt) {
    if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) {
        jogador->posicaoX += jogador->VelocidadeX * dt;
    }
    if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT)) {
        jogador->posicaoX -= jogador->VelocidadeX * dt;
    }
    if (IsKeyDown(KEY_SPACE) && jogador->NoChao) {
        jogador->VelocidadeY = -400.0f;
    }

    jogador->VelocidadeY += 800.0f * dt;                    
    jogador->posicaoY += jogador->VelocidadeY * dt;   
    jogador->NoChao = false;
}

void DesenharJogador(Jogador jogador) {
    DrawRectangle((int)jogador.posicaoX, (int)jogador.posicaoY, 50, 50, RED);
}