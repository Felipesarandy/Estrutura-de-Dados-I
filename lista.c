#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int valor;
    struct no *proximo;
}No;

void inserir_inicio(No **lista, int num)
{
    No *novo = malloc(sizeof(No));
    
    if(novo)
    {
        novo->valor = num;
        novo->proximo = *lista;
        *lista = novo;
    }
    else
    printf("Erro ao alocar memoria!\n");
}

void inserir_fim(No **lista, int num)
{
    No *novo = malloc(sizeof(No));
    No *aux;
    
    if(novo)
    {
        novo->valor = num;
        novo->proximo = NULL;
        
        if(*lista == NULL)
            *lista = novo;
        else
        {
            aux = *lista;
            while(aux->proximo)
                aux = aux->proximo;
            aux->proximo = novo;
        }
    }
    else
    printf("Erro ao alocar memoria!\n");
}

void inserir_meio(No **lista, int num, int ant)
{
    No *aux, *novo = malloc(sizeof(No));
    
    if(novo)
    {
        novo->valor = num;
        
        if(*lista == NULL)
        {
            novo->proximo = NULL;
            *lista = novo;
        }
        else
        {
            aux = *lista;
            while(aux->valor != ant && aux->proximo)
                aux = aux->proximo;
            novo->proximo = aux->proximo;
            aux->proximo = novo;
        }
    }
    else
    printf("Erro ao alocar memoria!\n");
}

void imprimir(No *no)
{
    printf("\n\tLista: ");
    while(no)
    {
        printf("%d ", no->valor);
        no = no->proximo;
    }
    printf("\n\n");
}

int main()
{
    int opcao, valor, anterior;
    No *lista = NULL;

    do{
        printf("1 - Inserir no inicio\n");
        printf("2 - Inserir no fim\n");
        printf("3 - Inserir no meio\n");
        printf("4 - Imprimir lista\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao){
            case 1: 
                printf("Digite o numero a ser inserido: ");
                scanf("%d", &valor);
                inserir_inicio(&lista, valor);
                break;
            case 2:
                printf("Digite o numero a ser inserido: ");
                scanf("%d", &valor);
                inserir_fim(&lista, valor);
                break;
            case 3:
                printf("Digite o numero a ser inserido e o valor de referencia: ");
                scanf("%d %d", &valor, &anterior);
                inserir_meio(&lista, valor, anterior);
                break;
            case 4:
                imprimir(lista);
                break;
            default:
                if(opcao != 0)
                    printf("Opcao invalida!\n");
        }

    }while(opcao != 0);
    return 0;
}
