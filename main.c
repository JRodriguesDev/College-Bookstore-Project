// Libs do C
#include <stdio.h>
#include <stdlib.h>

// Meus Imports
#include "src/utils/index.h"

int main(void) {
    Livro acervo[TAMANHO_ACERVO]; // Criando o Acervo limitado
    int total = start_db(acervo, TAMANHO_ACERVO); // startando o banco de dados e pegando o total de livros existentes no banco
    int option; // variavel de opçoes
    
    // Loop Do While para Selecionar as opçoes
    do {
        system("cls");
        printf("\n----- MENU -----\n");
        printf("1 - Cadastrar Livros\n");
        printf("2 - Imprimir todos os Livros\n");
        printf("3 - Pesquisar Livro por Codigo\n");
        printf("4 - Ordenar Livro por Ano Publicacao\n");
        printf("5 - Sair do Programa\n");
        printf("Total de Livros na Biblioteca %d / %d\n", total, TAMANHO_ACERVO);
        printf("Escolha uma Opcao: ");
        scanf("%d", &option);
        fflush(stdin);

        switch(option) {
            case 1:
                register_book(acervo, TAMANHO_ACERVO, &total);
                break;
            case 2:
                print_books(&total);
                break;
            case 3:
                book_code_seach(&total);
                break;
            case 4:
                order_by_year(&total);
                break;
            case 5:
                printf("Saindo do Programa...");
                break;
            default:
                printf("Escolha uma opcao valida");
        }
    } while(option != 5);

    return 0;
}