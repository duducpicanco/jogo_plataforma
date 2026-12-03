#include "raylib.h"
#include "jogo.h"
#include "jogador.h"

static Jogador jogador;

void IniciarJogo(){
    InitWindow(800, 600, "Jogo de Plataforma");
    SetTargetFPS(60);
    jogador = CriarJogador(100, 500);
}

void RodarJogo(){
    while (!WindowShouldClose()){
        AtualizarJogador(&jogador, GetFrameTime());
        
        BeginDrawing();
        DesenharCenario();
        DesenharJogador(jogador);
        EndDrawing();
    }
}
void EncerrarJogo(){
    CloseWindow();
}

void DesenharCenario(){
    DrawRectangle(0, 550, 800, 50, GREEN);
    ClearBackground(SKYBLUE);
}