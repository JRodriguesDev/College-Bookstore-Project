// imports do C
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// Meus Imports
#include "index.h"

// funçao que registra o novo livro no banco
void register_book(Livro acervo[], int max_size, int *current_total) {
    system("cls");
    if(*current_total >= max_size) {
        printf("Error Acervo Cheio! Limite de %d Livros Atingidos.\n", max_size);
        printf("Digite qualquer Tecla para voltar\n");
        getchar();
        fflush(stdin);
        return;
    }
    int index = *current_total;
    printf("\n----- Cadastro de Novo Livro #%d -----\n", index);
    
    printf("Codigo: ");
    scanf("%d", &acervo[index].codigo);
    fflush(stdin);
    
    printf("Titulo: ");
    scanf("%[^\n]", acervo[index].titulo);
    fflush(stdin);
    
    printf("Author: ");
    scanf("%[^\n]", acervo[index].author);
    fflush(stdin);
    
    printf("Area: ");
    scanf("%[^\n]", acervo[index].area);
    fflush(stdin);
    
    printf("Ano: ");
    scanf("%d", &acervo[index].ano);
    fflush(stdin);
    
    printf("Editora: ");
    scanf("%[^\n]", acervo[index].editora);
    fflush(stdin);
    (*current_total)++;
    add_book(acervo, *current_total);
}

// funçao que retorna todos os livros do banco
void print_books(int *total) {
    system("cls");
    Livro list[TAMANHO_ACERVO];
    load_books(list, *total);
    for(int i = 0; i< *total; i++) {
        printf("\n----- Livro #%d -----\n", i + 1);
        printf("Codigo: %d\n", list[i].codigo);
        printf("Titulo: %s\n", list[i].titulo);
        printf("Author: %s\n", list[i].author);
        printf("Area: %s\n", list[i].area);
        printf("Ano: %d\n", list[i].ano);
        printf("Editora: %s\n", list[i].editora);
        printf("\n--------------------\n");
        printf("Aperte Qualquer Tecla para Continuar\n");
        getchar();
        fflush(stdin);
    }
}

// funcçao que Busca pelo Codigo do Livro
void book_code_seach(int *total) {
    system("cls");
    Livro list[TAMANHO_ACERVO];
    load_books(list, *total);
    int code;
    int flag = 0;
    printf("Digite o Codigo do Livro: ");
    scanf("%d", &code);
    fflush(stdin);
    for(int i = 0; i < *total; i++) {
        if(list[i].codigo == code) {
            flag = 1;
            printf("\n----- Livro Encontrado -----\n");
            printf("Codigo: %d\n", list[i].codigo);
            printf("Titulo: %s\n", list[i].titulo);
            printf("Author: %s\n", list[i].author);
            printf("Area: %s\n", list[i].area);
            printf("Ano: %d\n", list[i].ano);
            printf("Editora: %s\n", list[i].editora);
            printf("\n----------------------------\n");
            printf("Aperte Qualquer Tecla para ir ao Menu\n");
            getchar();
            fflush(stdin);
            break;
        }
    }
    if(flag == 0) {
        printf("\nNenhum Livro Encontrado com esse Codigo: %d", code);
        printf("\nAperte Qualquer Tecla para ir ao Menu\n");
        getchar();
        fflush(stdin);
    }
}

// Funçao que ordena pelas datas usando o Logica BUBBLE SORT
void order_by_year(int *total) {
    system("cls");
    Livro list[TAMANHO_ACERVO];
    load_books(list, *total);
    Livro temp;
    printf("\n----- Ordenado Livros por Ano -----\n");
    if (*total <= 1) {
        printf("\nNao a Livro o Suficiente para Ordenar, Total de livros: %d\n", *total);
    } else {
        for (int i = 0; i < *total; i++) {
            for (int j = 0; j < *total - i; j++) {
                if (list[j].ano > list[j + 1].ano) {
                    temp = list[j];
                    list[j] = list[j + 1];
                    list[j + 1] = temp;
                }
            }
        }
        printf("Livros Ordenados por Ano de forma Crescente:\n");
        for (int i = 0; i < *total; i++) {
            printf("\n----- Livro #%d -----\n", i + 1);
            printf("Codigo: %d\n", list[i].codigo);
            printf("Titulo: %s\n", list[i].titulo);
            printf("Author: %s\n", list[i].author);
            printf("Area: %s\n", list[i].area);
            printf("Ano: %d\n", list[i].ano);
            printf("Editora: %s\n", list[i].editora);
            printf("\n-------------------\n");
        }
    }
    printf("\nAperte Qualquer Tecla para ir ao Menu\n");
    getchar();
    fflush(stdin);
}