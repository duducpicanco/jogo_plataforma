#include "raylib.h"
#include "jogador.h"

Jogador CriarJogador(float x, float y) {
    Jogador jogador;
    jogador.posicaoX = x;
    jogador.posicaoY = y;
    jogador.velocidade = 200.0f;
    return jogador;
}

void AtualizarJogador(Jogador *jogador, float dt) {
    if (IsKeyDown(KEY_D) || IsKeyDown(KEY_RIGHT)) {
        jogador->posicaoX += jogador->velocidade * dt;
    }
    if (IsKeyDown(KEY_A) || IsKeyDown(KEY_LEFT)) {
        jogador->posicaoX -= jogador->velocidade * dt;
    }
    if (IsKeyDown(KEY_SPACE)) {
        // Implement jump logic here
    }

}

void DesenharJogador(Jogador jogador) {
    DrawRectangle((int)jogador.posicaoX, (int)jogador.posicaoY, 50, 50, RED);
}