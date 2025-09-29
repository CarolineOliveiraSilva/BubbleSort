#include <stdio.h>
#include <string.h>
#include <windows.h>

#define qtd 4

int main(){

    SetConsoleOutputCP(65001);

    // VARIAVEIS

    char nomedoproduto[qtd][20]= {"Arroz", "Feijão", "Café", "Leite"};
    float preco[qtd]= { 25.00, 8.00, 39.00, 2.50};

    printf("\tOrdem Original\n");
    printf("\nProduto \t Preço\n");

    for(int i=0; i < qtd; i++){
        printf("%-10s \tR$%.2f\n", nomedoproduto[i], preco[i]);
    }

    //Bubble Sort

    char trocanome[20];
    float trocapreco;

    for(int i= 0; i < qtd -1; i++){
        for(int j=0; j < qtd -i - 1; j++){
            if(preco[j] > preco[j+1]){

                trocapreco=preco[j];
                preco[j]=preco[j+1];
                preco[j+1]=trocapreco;


                strcpy(trocanome, nomedoproduto[j]);
                strcpy(nomedoproduto[j], nomedoproduto[j+1]);
                strcpy(nomedoproduto[j+1],trocanome);  
            }

        }

    }
    printf("\n\tOrdem Crescente\n");
             printf("\nProduto \t Preço\n");

            for(int i=0; i < qtd; i++){
              printf("%-10s \t R$%.2f\n", nomedoproduto[i], preco[i]);
            }

            
    for(int i= 0; i < qtd -1; i++){
        for(int j=0; j < qtd -i - 1; j++){
            if(preco[j] < preco[j+1]){

                trocapreco=preco[j];
                preco[j]=preco[j+1];
                preco[j+1]=trocapreco;


                strcpy(trocanome, nomedoproduto[j]);
                strcpy(nomedoproduto[j], nomedoproduto[j+1]);
                strcpy(nomedoproduto[j+1],trocanome);  
            }

        }

    }
    printf("\n\tOrdem DeCrescente\n");
            printf("\nProduto \t Preço\n");

            for(int i=0; i < qtd; i++){
              printf("%-10s \tR$%.2f\n", nomedoproduto[i], preco[i]);
            }


    return 0;

}