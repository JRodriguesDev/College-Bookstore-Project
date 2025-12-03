
#define TAMANHO_ACERVO 20 // constante que define limite de Livros

// struct do Livro
typedef struct Livro {
    int codigo;
    char titulo[50];
    char author[30];
    char area[30];
    int ano;
    char editora[30];
} Livro;

// funçoes do banco de dados local
int start_db(Livro acervo[], int length);
void add_book(Livro acervo[], int index);
void load_books(Livro *list, int length);

// funçoes da biblioteca
void register_book(Livro acervo[], int max_size, int *current_total);
void print_books(int *total);
void book_code_seach(int *total);
void order_by_year(int *total);