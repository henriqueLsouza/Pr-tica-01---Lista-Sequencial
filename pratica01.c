#include <stdio.h>

//Define o tipo referente a uma lista sequencial.
typedef struct listaseq {
    int tamMax;
    int tamAtual;
    int dados[100];
} listaseq;

//Definição das operações.

//Cria uma lista vazia
void cria (listaseq* ls) {
    ls -> tamMax = 100;
    ls -> tamAtual = 0;
}

//Verifica se a lista está vazia.
int vazia (listaseq ls) {
    return (ls.tamAtual == 0);
}

//Verifica se a lista está cheia.
int cheia (listaseq ls) {
    return (ls.tamAtual == ls.tamMax);
}

//Obtém o tamanho da lista.
int tamanho (listaseq ls) {
    return (ls.tamAtual);
}

/* Obtém o i-ésimo elemento de uma lista. 
Retorna -1 se a posição for inválida. */
int elemento (int pos, listaseq ls) {
    int dado;
    
    if ((pos > ls.tamAtual) || (pos <= 0))
        return -1;
    
    dado = ls.dados[pos - 1];
    return dado;
}

/* Retorna a posição de um elemento pesquisado.
Retorna -1 caso não seja encontrado */
int posicao (int dado, listaseq ls) {
    int i;
    
    for (i = 0; i < ls.tamAtual; i++) {
        if (ls.dados[i] == dado)
            return (i + 1);
    }
    
    return -1;
}

/* Insere um elemento em uma determinada posição.
Retorna 1 se a inserção funcionar e
0 caso contrário. */
int insereSeq (int dado, int pos, listaseq* ls) {
    int i;
    
    if (cheia(*lq) || (pos > ls -> tamAtual + 1) || (pos <= 0))
        return 0;
        
    for (i = ls -> tamAtual; i >= pos; i--) 
        ls -> dados[i] = ls -> dados[i - 1];
        
    ls -> dados[pos - 1] = dado;
    ls -> tamAtual++;
    
    return 1;
}

/* Remove um elemento de uma determinada posição.
Retorna o valor do elemento removido e
-1 caso a remoção falhe. */
int removeSeq (int pos, listaseq* ls) {
    int i, dado;
    
    if (pos > ls -> tamAtual || pos <= 0)
        return -1;
        
    dado = ls -> dados[pos - 1];
    
    for(i = pos - 1; i < ls -> tamAtual - 1; i++)
        ls -> dados[i] = ls -> dados[i + 1];
    
    ls -> tamAtual--;
    return dado;
}


int main()
{
  
    return 0;
}