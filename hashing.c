#include <stdio.h>
#include <stdlib.h>
#define TAM_MAX 23 // vamos definir o tamanho da hashtable a 23

struct node {// struct
    int item;
    struct node *prox;
};
typedef struct node NO;

    int funcaohash(int); // argumento: chave
    void init(NO **);
    void insert(int, NO **); // argumentos: item a ser inserido e tabela HASH
    void imprimir(NO **); 
    void libera(NO **);
    void delete(int, NO **); // argumentos: chave a ser deleteda e tabela HASH
    void insertlista(int, NO **); // argumentos: item a ser inserido e tabela HASH
    void percorre_A_Lista(int, NO **); // argumentos: positionição da tabela HASH e tabela HASH
    int Buscar_Na_Lista(int, NO **); // argumentos: chave e tabela

int main()

 {
    NO *HASH[TAM_MAX]; // criando tabela hash (vetor de ponteiros para lista)
    init(HASH); // initndo tabela hash na memoria

    // Abrindo arquivo para leitura
    FILE *arquivo;
    arquivo = fopen("casos_de_teste.txt", "r");
    if (arquivo == NULL) {
        printf("hummmm sorry error for opening the file casos_de_teste.txt.\n");
        exit(EXIT_FAILURE);

    }
            
    int number;// ler os numeros do arquivo e passar eles na hash table
    while (fscanf(arquivo, "%d;", &number) != EOF)
     {
        insert(number, HASH);
    }

    fclose(arquivo);
    // Imprimir a tabela hash
    printf("\nTabela Hash:\n");
    imprimir(HASH);    
    libera(HASH);// realizando a liberação da memória alocada para os nós da tabela hash
    return 0;
}

int funcaohash(int chave) 
{
    return chave % TAM_MAX;
}

void init(NO **HASH) 
{
    int i;
    for (i = 0; i < TAM_MAX; i++)
        HASH[i] = NULL;
}

void insert(int item, NO **HASH) 
{
    int position = funcaohash(item); // realizando calculo da positioniçao da chave 
    if (HASH[position] != NULL) { // caso que haja colisao
        if (Buscar_Na_Lista(item, HASH)) { // etapa da verificação se a chave ja existe
            printf(" *** ATENCAO O item %d ja foi cadastrado ***\n", item);
            return;
        }
    }

    insertlista(item, HASH);
}

void insertlista(int item, NO **HASH) 
{
    int position = funcaohash(item);
    NO **lista = &HASH[position];

    if (*lista == NULL) {
        *lista = (NO *)malloc(sizeof(NO));
        if (*lista == NULL) {
            printf("\nErro alocacao memoria!");
            exit(EXIT_FAILURE);
        }
        (*lista)->item = item;
        (*lista)->prox = NULL;

        printf("-> Inserido HASH[%d]\n", position);
    } else { // trata os casos de colisao
        printf("-> Colisao  HASH[%d]\n", position);// imprimir a colisão

        NO *espera = HASH[position];// esperando positionicao inicial ponteiro     

        while ((*lista)->prox != NULL)
            *lista = (*lista)->prox;
        //Esse loop é responsável por percorrer a lista encadeada até o seu final,
        // para que o novo item possa ser adicionado no final da lista.

        (*lista)->prox = (NO *)malloc(sizeof(NO));// aloca memória suficiente para armazenar um novo nó da estrutura NO.
        if ((*lista)->prox == NULL) {
            printf("\n esta errando na alocacao memoria!");
            exit(EXIT_FAILURE);
        }

        *lista = (*lista)->prox;
        (*lista)->item = item;
        (*lista)->prox = NULL;

        HASH[position] = espera; 
    }
}

void imprimir(NO **HASH) { // imprimir tabela HASH
    int i;
    for (i = 0; i < TAM_MAX; i++) {
        printf("HASH[%d] ->", i);
        percorre_A_Lista(i, HASH);
        printf(" NULL\n");
    }
}

void percorre_A_Lista(int position, NO **HASH) { // Percorre lista imprimindo-a
    NO *lista = HASH[position];
    while (lista != NULL) {
        printf(" %d ->", lista->item);
        lista = lista->prox;
    }
}

int Buscar_Na_Lista(int chave, NO **HASH) {
    int position = funcaohash(chave);
    NO *lista = HASH[position];
    while (lista != NULL) {
        if (chave == lista->item)
            return 1; // Se encontrou retorna verdadeiro
        lista = lista->prox;
    }
    return 0;
}

void libera(NO **HASH) {
    int i;
    NO *proximo;
    for (i = 0; i < TAM_MAX; i++) {
        NO **lista = &HASH[i];
        while (*lista != NULL) { // vamos liberar a lista da memoria
            proximo = (*lista)->prox;
            free(*lista);
            *lista = proximo;
        }
    }
}
