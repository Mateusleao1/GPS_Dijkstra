#include <stdio.h>
#include <string.h>
#include "grafo.h"

//
void exibirMenu() {
    printf("====================================\n");
    printf("           CALCULAR ROTAS           \n");
    printf("====================================\n\n");
    printf("  (1) EXIBIR CIDADES DAS RODOVIAS\n");
    printf("  (2) CALCULAR ROTAS\n");
    printf("  (3) RETIRAR CIDADE\n");
    printf("  (4) ADICIONAR CIDADE\n");
    printf("  (5) VERIFICAR CRUZAMENTO\n");
    printf("  (0) SAIR DO PROGRAMA\n");
    printf("\n===============================\n");
    printf("  Escolha uma opcao: ");
}

//
void cruzamentoManual(const char *rodovia1, const char *rodovia2) {
    if ((strcmp(rodovia1, "BR116") == 0 && strcmp(rodovia2, "BR101") == 0) ||
        (strcmp(rodovia1, "BR101") == 0 && strcmp(rodovia2, "BR116") == 0)) {
        printf("Cruzamento entre BR116 e BR101:\n");
        printf("- curitiba-PR\n");
        printf("- porto alegre-RS\n");
    } else if ((strcmp(rodovia1, "BR116") == 0 && strcmp(rodovia2, "BR262") == 0) ||
               (strcmp(rodovia1, "BR262") == 0 && strcmp(rodovia2, "BR116") == 0)) {
        printf("cruzamento entre BR116 e BR262:\n");
        printf("- belo horizonte-MG\n");
        printf("- Vitoria-ES\n");
    } else if ((strcmp(rodovia1, "BR101") == 0 && strcmp(rodovia2, "BR262") == 0) ||
               (strcmp(rodovia1, "BR262") == 0 && strcmp(rodovia2, "BR101") == 0)) {
        printf("Cruzamento entre BR101 e BR262:\n");
        printf("- Vitoria-ES\n");
    } else {
        printf("Nao possuei cruzamento registrado entre %s e %s.\n", rodovia1, rodovia2);
    }
}


//
void inicializarGrafo(Grafo *grafo) {
    grafo->numCidades = 0;
}

void adicionarCidade(Grafo *grafo, const char *nome, int local, const char *rodovia) {
    strcpy(grafo->vertices[grafo->numCidades].cidade.nome, nome);
    strcpy(grafo->vertices[grafo->numCidades].cidade.rodovia, rodovia);
    grafo->vertices[grafo->numCidades].cidade.local = local;
    grafo->vertices[grafo->numCidades].numAdjacentes = 0;
    grafo->numCidades++;
}

void exibirRodovia(Grafo *grafo, const char *rodovia) {
    printf("Cidades na rodovia %s:\n", rodovia);
    for (int i = 0; i < grafo->numCidades; i++) {
        if (strcmp(grafo->vertices[i].cidade.rodovia, rodovia) == 0) {
            printf(" - %s\n", grafo->vertices[i].cidade.nome);
        }
    }
}

void adicionarAresta(Grafo *grafo, int origem, int destino, int distancia, float pedagio) {
    Vertice *verticeOrigem = &grafo->vertices[origem];
    verticeOrigem->adjacentes[verticeOrigem->numAdjacentes].destino = destino;
    verticeOrigem->adjacentes[verticeOrigem->numAdjacentes].distancia = distancia;
    verticeOrigem->adjacentes[verticeOrigem->numAdjacentes].pedagio = pedagio;
    verticeOrigem->numAdjacentes++;

    Vertice *verticeDestino = &grafo->vertices[destino];
    verticeDestino->adjacentes[verticeDestino->numAdjacentes].destino = origem;
    verticeDestino->adjacentes[verticeDestino->numAdjacentes].distancia = distancia;
    verticeDestino->adjacentes[verticeDestino->numAdjacentes].pedagio = pedagio;
    verticeDestino->numAdjacentes++;
}

int obterIndiceCidade(Grafo *grafo, const char *nome) {
    for (int i = 0; i < grafo->numCidades; i++) {
        if (strcmp(grafo->vertices[i].cidade.nome, nome) == 0) {
            return i;
        }
    }
    return -1;
}

void dijkstra(Grafo *grafo, int origem, int destino) {
    int distancia[MAX_CIDADES];
    float pedagioTotal[MAX_CIDADES];
    int visitado[MAX_CIDADES] = {0};
    int anterior[MAX_CIDADES];

    for (int i = 0; i < grafo->numCidades; i++) {
        distancia[i] = INF;
        pedagioTotal[i] = 0.0;
        anterior[i] = -1;
    }
    distancia[origem] = 0;

    for (int i = 0; i < grafo->numCidades; i++) {
        int u = -1;
        for (int j = 0; j < grafo->numCidades; j++) {
            if (!visitado[j] && (u == -1 || distancia[j] < distancia[u])) {
                u = j;
            }
        }

        if (distancia[u] == INF) break;

        visitado[u] = 1;
        Vertice *verticeAtual = &grafo->vertices[u];

        for (int j = 0; j < verticeAtual->numAdjacentes; j++) {
            Aresta *aresta = &verticeAtual->adjacentes[j];
            int v = aresta->destino;
            int pesoDistancia = aresta->distancia;
            float pesoPedagio = aresta->pedagio;

            if (distancia[u] + pesoDistancia < distancia[v]) {
                distancia[v] = distancia[u] + pesoDistancia;
                pedagioTotal[v] = pedagioTotal[u] + pesoPedagio;
                anterior[v] = u;
            }
        }
    }

    if (distancia[destino] == INF) {
        printf("Não existe rota entre %s e %s.\n", grafo->vertices[origem].cidade.nome, grafo->vertices[destino].cidade.nome);
    } else {
        printf("\nMenor rota de %s para %s:\n", grafo->vertices[origem].cidade.nome, grafo->vertices[destino].cidade.nome);
        printf("Distância total: %d km\n", distancia[destino]);
        printf("Pedágio total: R$ %.2f\n", pedagioTotal[destino]);

        printf("Caminho: ");
        int caminho[MAX_CIDADES];
        int tamanhoCaminho = 0;
        for (int v = destino; v != -1; v = anterior[v]) {
            caminho[tamanhoCaminho++] = v;
        }
        for (int i = tamanhoCaminho - 1; i >= 0; i--) {
            printf("%s", grafo->vertices[caminho[i]].cidade.nome);
            if (i > 0) printf(" -> ");
        }
        printf("\n");
    }
} 