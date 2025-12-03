// imports do C
#include <stdio.h>
#include <stdlib.h>

// Meus Imports
#include "index.h"

// Funçao que Inicia o Banco verificando se tem o arquivo .dat se nao tiver ele Cria
int start_db(Livro acervo[], int length) {
    FILE *archive = fopen("./db/Bookstore.dat", "rb");
    if(archive == NULL) {
        archive = fopen("./db/Bookstore.dat", "wb");
        fclose(archive);
        return 0;
    }
    int reads = fread(acervo, sizeof(Livro), length, archive);
    fclose(archive);
    return reads;
}

// Funçao que adiciona um livro ao banco
void add_book(Livro acervo[], int index) {
    FILE *archive = fopen("./db/Bookstore.dat", "wb");
    fwrite(acervo, sizeof(Livro), index, archive);
    fclose(archive);
    printf("Livro: %s, Salvo com Sucesso no Disco\n", acervo[index - 1].titulo);
    getchar();
    fflush(stdin);
}

// Funçao que pega os dados do banco
void load_books(Livro *list, int length) {
    FILE *archive = fopen("./db/Bookstore.dat", "rb");
    fread(list, sizeof(Livro), length, archive);
    fclose(archive);
}

