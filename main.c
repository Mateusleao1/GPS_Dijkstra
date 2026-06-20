#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "grafo.h"



int main() {
    Grafo grafo;
    inicializarGrafo(&grafo);
    char rodovia1[20], rodovia2[20];

    //adiciona cidades
    adicionarCidade(&grafo, "fortaleza-ce", 0, "BR116");
    adicionarCidade(&grafo, "russas-ce", 1, "BR116" );
    adicionarCidade(&grafo, "ico-ce", 2, "BR116");
    adicionarCidade(&grafo, "salgueiro-pe", 3, "BR116");
    adicionarCidade(&grafo, "feira de santana-ba", 4, "BR116");
    adicionarCidade(&grafo, "vitoria da conquista-ba", 5, "BR116");
    adicionarCidade(&grafo, "governador valadares-mg", 6, "BR116");
    adicionarCidade(&grafo, "caratinga-mg", 7, "BR116");
    adicionarCidade(&grafo, "rio de janeiro-rj", 8, "BR116");
    adicionarCidade(&grafo, "sao jose dos campos-sp", 9, "BR116");
    adicionarCidade(&grafo, "sao paulo-sp", 10, "BR116");
    adicionarCidade(&grafo, "curitiba-pr", 11, "BR116");
    adicionarCidade(&grafo, "caxias do sul-sc", 12, "BR116");
    adicionarCidade(&grafo, "porto alegre-rs", 13, "BR116");
    adicionarCidade(&grafo, "pelotas-rs", 14, "BR116");
    adicionarCidade(&grafo, "jaguarao-rs", 15, "BR116");

    adicionarCidade(&grafo, "natal-rn", 16, "BR101");
    adicionarCidade(&grafo, "joao pessoa-pb", 17, "BR101");
    adicionarCidade(&grafo, "recife-pe", 18, "BR101");
    adicionarCidade(&grafo, "maceio-al", 19, "BR101");
    adicionarCidade(&grafo, "aracaju-se", 20, "BR101");
    adicionarCidade(&grafo, "alagoinhas-ba", 21, "BR101");
    adicionarCidade(&grafo, "itabuna-ba", 22, "BR101");
    adicionarCidade(&grafo, "linhares-es", 23, "BR101");
    adicionarCidade(&grafo, "vitoria-es", 24, "BR101");
    adicionarCidade(&grafo, "campos dos goytacazes-rj", 25, "BR101");
    adicionarCidade(&grafo, "niteroi-rj", 26, "BR101");
    adicionarCidade(&grafo, "santos-sp", 27, "BR101");
    adicionarCidade(&grafo, "joinville-sc", 28, "BR101");
    adicionarCidade(&grafo, "florianopolis-sc", 29, "BR101");

    adicionarCidade(&grafo, "cruzeiro do sul-ac", 30, "BR364");
    adicionarCidade(&grafo, "rio branco-ac", 31, "BR364");
    adicionarCidade(&grafo, "porto velho-ro", 32, "BR364");
    adicionarCidade(&grafo, "pimenta bueno-ro", 33, "BR364");
    adicionarCidade(&grafo, "vilhena-ro", 34, "BR364");
    adicionarCidade(&grafo, "novo diamantino-mt", 35, "BR364");
    adicionarCidade(&grafo, "cuiaba-mt", 36, "BR364");
    adicionarCidade(&grafo, "rondonopolis-mt", 37, "BR364");
    adicionarCidade(&grafo, "mineiros-go", 38, "BR364");
    adicionarCidade(&grafo, "jatai-go", 39, "BR364");
    adicionarCidade(&grafo, "sao simao-go", 40, "BR364");
    adicionarCidade(&grafo, "frutal-mg", 41, "BR364");
    adicionarCidade(&grafo, "barretos-sp", 42, "BR364");
    adicionarCidade(&grafo, "araraquara-sp", 43, "BR364");
    adicionarCidade(&grafo, "sao carlos-sp", 44, "BR364");
    adicionarCidade(&grafo, "rio claro-sp", 45, "BR364");

    adicionarCidade(&grafo, "venda nova do imigrante-es", 46, "BR262");
    adicionarCidade(&grafo, "ibatiba-es", 47, "BR262");
    adicionarCidade(&grafo, "manhuacu-mg", 48, "BR262");
    adicionarCidade(&grafo, "abre campo-mg", 49, "BR262");
    adicionarCidade(&grafo, "rio casca-mg", 50, "BR262");
    adicionarCidade(&grafo, "joao molevade-mg", 51, "BR262");
    adicionarCidade(&grafo, "belo horizonte-mg", 52, "BR262");
    adicionarCidade(&grafo, "para de minas-mg", 53, "BR262");
    adicionarCidade(&grafo, "luz-mg", 54, "BR262");
    adicionarCidade(&grafo, "araxa-mg", 55, "BR262");
    adicionarCidade(&grafo, "uberaba-mg", 56, "BR262");
    adicionarCidade(&grafo, "sao jose do rio preto-sp", 57, "BR262");
    adicionarCidade(&grafo, "campo grande-ms", 58, "BR262");
    adicionarCidade(&grafo, "corumba-ms", 59, "BR262");







//adicionando arestas
//br116
    adicionarAresta(&grafo, 0, 1, 166, 0);
    adicionarAresta(&grafo, 1, 2, 217, 0);
    adicionarAresta(&grafo, 2, 3, 215, 0);
    adicionarAresta(&grafo, 3, 4, 495, 0);
    adicionarAresta(&grafo, 4, 5, 402, 24.40);
    adicionarAresta(&grafo, 5, 6, 528, 6.10);
    adicionarAresta(&grafo, 6, 7, 120, 9.80);
    adicionarAresta(&grafo, 7, 8, 470, 53.70);
    adicionarAresta(&grafo, 8, 9, 338, 40.10);
    adicionarAresta(&grafo, 9, 10, 93, 13);
    adicionarAresta(&grafo, 10, 11, 404, 27.20);
    adicionarAresta(&grafo, 11, 12, 600, 39.50);
    adicionarAresta(&grafo, 12, 13, 127, 24.20);
    adicionarAresta(&grafo, 13, 14, 260, 39.20);
    adicionarAresta(&grafo, 14, 15, 142, 19.60);

    //
    //br 101
    adicionarAresta(&grafo, 16, 17, 178, 0);
    adicionarAresta(&grafo, 17, 18, 115, 0.00);
    adicionarAresta(&grafo, 18, 19, 255, 0);
    adicionarAresta(&grafo, 19, 20, 285, 0);
    adicionarAresta(&grafo, 20, 21, 230, 0);
    adicionarAresta(&grafo, 21, 22, 396, 0);
    adicionarAresta(&grafo, 22, 23, 600, 8.00);
    adicionarAresta(&grafo, 23, 24, 138, 8.50);
    adicionarAresta(&grafo, 24, 25, 240, 16.80);
    adicionarAresta(&grafo, 25, 26, 260, 27.60);
    adicionarAresta(&grafo, 26, 27, 547, 13.30);
    adicionarAresta(&grafo, 27, 11, 446, 12.00);
    adicionarAresta(&grafo, 11, 28, 130, 10.40);
    adicionarAresta(&grafo, 28, 29, 177, 10.40);
    adicionarAresta(&grafo, 29, 13, 458, 31.60);

//BR364
    adicionarAresta(&grafo, 30, 31, 635, 0);
    adicionarAresta(&grafo, 31, 32, 515, 0);
    adicionarAresta(&grafo, 32, 33, 522, 0);
    adicionarAresta(&grafo, 33, 34, 183, 0);
    adicionarAresta(&grafo, 34, 35, 716, 0);
    adicionarAresta(&grafo, 35, 36, 197, 14);
    adicionarAresta(&grafo, 36, 37, 217, 18.60);
    adicionarAresta(&grafo, 37, 38, 299, 0);
    adicionarAresta(&grafo, 38, 39, 111, 0);
    adicionarAresta(&grafo, 39, 40, 196, 17.10);
    adicionarAresta(&grafo, 40, 41, 254, 0);
    adicionarAresta(&grafo, 41, 42, 79, 0);
    adicionarAresta(&grafo, 42, 43, 155, 49.40);
    adicionarAresta(&grafo, 43, 44, 43, 0);
    adicionarAresta(&grafo, 44, 45, 60, 16.40);
    adicionarAresta(&grafo, 37, 58, 494, 36.20);

//BR262
    adicionarAresta(&grafo, 24, 46, 106, 0);
    adicionarAresta(&grafo, 46, 47, 57, 0);
    adicionarAresta(&grafo, 47, 48, 73, 0);
    adicionarAresta(&grafo, 48, 49, 61, 0);
    adicionarAresta(&grafo, 49, 50, 23, 0);
    adicionarAresta(&grafo, 50, 51, 91, 0);
    adicionarAresta(&grafo, 51, 52, 118, 0);
    adicionarAresta(&grafo, 52, 53, 88, 6.40);
    adicionarAresta(&grafo, 53, 54, 125, 7.10);
    adicionarAresta(&grafo, 54, 55, 163, 7.50);
    adicionarAresta(&grafo, 55, 56, 118, 8.90);
    adicionarAresta(&grafo, 56, 57, 224, 12.70);
    adicionarAresta(&grafo, 57, 58, 600, 4.90);
    adicionarAresta(&grafo, 58, 59, 438, 0);

//menu
    char cidadeOrigem[50], cidadeDestino[50];
    int a;
    do{
    exibirMenu();
    scanf("%d", &a);
    printf("\n====================================\n");
    // Processamento da escolha



            switch(a){
        case 1:
            exibirRodovia(&grafo, "BR101"); printf("\n");
            exibirRodovia(&grafo, "BR116");printf("\n");
            exibirRodovia(&grafo, "BR262");printf("\n");
            exibirRodovia(&grafo, "BR364");printf("\n");printf("\n");
            break;

       case 2: {
    char cidadeOrigem[50], cidadeDestino[50];

    getchar();

    printf("Informe a cidade de saida: ");
    fgets(cidadeOrigem, sizeof(cidadeOrigem), stdin);
    cidadeOrigem[strcspn(cidadeOrigem, "\n")] = '\0'; // Remover o '\n' do final


    printf("Informe a cidade de destino: ");
    fgets(cidadeDestino, sizeof(cidadeDestino), stdin);
    cidadeDestino[strcspn(cidadeDestino, "\n")] = '\0'; // Remover o '\n' do final

    int indiceOrigem = obterIndiceCidade(&grafo, cidadeOrigem);
    int indiceDestino = obterIndiceCidade(&grafo, cidadeDestino);

    if (indiceOrigem != -1 && indiceDestino != -1) {
        dijkstra(&grafo, indiceOrigem, indiceDestino);
    } else {
        printf("Uma das cidades não foi encontrada.\n");
    }
    printf("\n");
    break;
}
        case 3:

            break;
        case 4:

            break;

//
        case 5:
            printf("Digite a primeira rodovia (ex: BR116): ");
            scanf("%s", rodovia1);
            printf("Digite a segunda rodovia (ex: BR101): ");
            scanf("%s", rodovia2);
            cruzamentoManual(rodovia1, rodovia2);
            break;
//

        case 0:
            printf("PROGRAMA ENCERRADO");
            exit(0);
        break;

        default:
            printf("OPCAO INVALIDA");
        break;

    }
    } while(a != 0);


    return 0;
}