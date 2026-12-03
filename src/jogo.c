#include "raylib.h"
#include "jogo.h"
#include "jogador.h"
#include "plataforma.h"

static Jogador jogador;
static Plataforma plataforma1; // Exemplo de plataforma
static Plataforma chao;

void IniciarJogo(){
    InitWindow(800, 600, "Jogo de Plataforma");
    SetTargetFPS(60);
    jogador = CriarJogador(100, 500);
    chao = CriarPlataforma(0, 550, 800, 50);
    plataforma1 = CriarPlataforma(300, 500, 200, 20); // Exemplo de plataforma
}

void RodarJogo(){
    while (!WindowShouldClose()){
        AtualizarJogador(&jogador, GetFrameTime());
        AtualizarPlataforma(&jogador, &plataforma1); // exemplo de atualização da plataforma
        AtualizarPlataforma(&jogador, &chao);
        
        BeginDrawing();
        DesenharCenario();
        DesenharJogador(jogador);
        DesenharPlataforma(&chao);
        DesenharPlataforma(&plataforma1); // exemplo de desenho da plataforma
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