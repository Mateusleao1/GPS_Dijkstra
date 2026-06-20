#ifndef GRAFO_H
#define GRAFO_H

#include <limits.h>

#define MAX_CIDADES 99
#define INF INT_MAX

typedef struct {
    char nome[50];
    int local;
    char rodovia[10];
} Cidade;

typedef struct {
    int destino;
    int distancia;
    float pedagio;
} Aresta;

typedef struct {
    Cidade cidade;
    Aresta adjacentes[MAX_CIDADES];
    int numAdjacentes;
} Vertice;

typedef struct {
    Vertice vertices[MAX_CIDADES];
    int numCidades;
} Grafo;

void inicializarGrafo(Grafo *grafo);
void adicionarCidade(Grafo *grafo, const char *nome, int local, const char *rodovia);
void exibirRodovia(Grafo *grafo, const char *rodovia);
void adicionarAresta(Grafo *grafo, int origem, int destino, int distancia, float pedagio);
int obterIndiceCidade(Grafo *grafo, const char *nome);
void dijkstra(Grafo *grafo, int origem, int destino);

void exibirMenu();
void cruzamentoManual(const char *rodovia1, const char *rodovia2);

#endif