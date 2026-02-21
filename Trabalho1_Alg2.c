/*
Jeanne Caroline Oliveira Moura
Sistema de Gestão de Livraria
Trabalho 1 - 27/09/2022
Fontes:
conversei com colegas e monitor
consultei meu trabalho Final de Algoritmos 1
Slides das aulas
sites: documentos microsoft C e C++
Melhorando suas aplicações em C – PET Sistemas de Informação
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TAM 20

typedef struct {
    char nome[80], autor[80], genero[30];
    float valor;
    int qtd;
}REGISTRO;

REGISTRO reg[TAM];
int k;

void cadastro();
void consulta();
void impressao();

main(){
    int op;

    printf("Bem vindo ao Sistema de Gestão da Livraria\n");
    menu:
    printf("\nSelecione a opção desejada:\n");
    printf("1 - Cadastrar produtos;\n");
    printf("2 - Pesquisar produtos;\n");
    printf("3 - Checar produtos cadastrados;\n");
    printf("0 - Fechar programa.\n");
    scanf("%i", &op);
    system("cls");

    switch(op){
        case 1:
            cadastro();
            goto menu;
            break;
        case 2:
            consulta();
            goto menu;
            break;
        case 3:
            impressao();
            goto menu;
            break;
        case 0:
            printf("Programa encerrado.");
            exit(0);
        default:
            printf("Número inválido, tente novamente.\n\n");
            goto menu;
            break;
    }
}

void cadastro (){
     int cont=1;

     k=0;

     while((k<TAM) && (cont == 1)){

        printf("\nDigite o nome do livro: ");
        fflush(stdin);
        gets(reg[k].nome);

        printf("Digite o nome do autor: ");
        fflush(stdin);
        gets(reg[k].autor);

        printf("Digite o gênero do livro: ");
        fflush(stdin);
        gets(reg[k].genero);

        printf("Digite o valor: ");
        fflush(stdin);
        scanf("%f", &reg[k].valor);

        printf("Digite a quantidade em estoque: ");
        fflush(stdin);
        scanf("%i", &reg[k].qtd);

        printf("Deseja continuar (1 = Sim, 0 = Nao): ");
        fflush(stdin);
        scanf("%i", &cont);

        k++;
    }
    return;
}

void consulta (){
    int i, cont=0;
    char gen[80];
    float menor, maior;

    printf("Para a consulta digite:\nO gênero do livro: ");
    fflush(stdin);
    gets(gen);

    printf("Uma faixa de preço, menor valor: ");
    fflush(stdin);
    scanf("%f", &menor);

    printf("Maior valor: ");
    fflush(stdin);
    scanf("%f", &maior);

    for(i=0; i<TAM; i++){
        if ((strcmp(gen,reg[i].genero)==0) && ((menor<=reg[i].valor) && (maior>=reg[i].valor))){
          printf("\nNome: ");
          puts(reg[i].nome);

          printf("Autor: ");
          puts(reg[i].autor);

          printf("Genêro: ");
          puts(reg[i].genero);

          printf("Valor: %.2f", reg[i].valor);

          printf("\nQuantidade em estoque: %i\n", reg[i].qtd);
          cont++;
        }
    }
        if(cont==0)
            printf("\nNenhum produto encontrado!\n");

   return;
}

void impressao (){
    int i;

    for(i=0; i<k; i++){
        printf("\nNome: ");
        puts(reg[i].nome);

        printf("Autor: ");
        puts(reg[i].autor);

        printf("Genêro: ");
        puts(reg[i].genero);

        printf("Valor: %.2f", reg[i].valor);

        printf("\nQuantidade em estoque: %i\n", reg[i].qtd);
    }
       return;
}