#include  <stdio.h>
#include <string.h>
#include <windows.h>

#define qtd 4




int main(){

    SetConsoleOutputCP(65001);


    char nomedoProduto[qtd][20]= {"Arroz", "Feijão", "Macarrão", "Açucar"};
     float precodoProduto[qtd] = {5.99, 3.99, 6.00, 1.99};

     int i, j;

     char trocaNome[20];
     float troca_produto;
     printf("\t\tProdutos na ordem original\n");

     for(i= 0; i < qtd ; i++){

        printf("%s - R$ %.2f\n", nomedoProduto[i], precodoProduto[i]);
     }

     printf( "ordem crescente\n");

      for (i = 0; i < qtd - 1; i++){
         for (j = 0; j < qtd - 1 - i; j++) { 
            
         if (precodoProduto[j] > precodoProduto[j + 1]){
             troca_produto = precodoProduto[j]; 
             precodoProduto[j]= precodoProduto[j + 1]; 
             precodoProduto[j + 1] = troca_produto;

         strcpy(trocaNome, nomedoProduto[j]); 
         strcpy(nomedoProduto[j], nomedoProduto[j + 1]); 
         strcpy(nomedoProduto[j + 1], trocaNome); 
       
         }
        }
    }
    

         printf("\n=== Produtos em ordem crescente de preco ===\n"); 
         for (i = 0; i < qtd; i++) { 
            printf("%s : R$ %.2f\n", nomedoProduto[i], precodoProduto[i]);     
      
}


printf( "ordem crescente\n");

      for (i = 0; i < qtd + 1; i++){
         for (j = 0; j < qtd - 1 - i; j++) { 
            
         if (precodoProduto[j] < precodoProduto[j + 1]){
             troca_produto = precodoProduto[j]; 
             precodoProduto[j]= precodoProduto[j + 1]; 
             precodoProduto[j + 1] = troca_produto;

         strcpy(trocaNome, nomedoProduto[j]); 
         strcpy(nomedoProduto[j], nomedoProduto[j + 1]); 
         strcpy(nomedoProduto[j + 1], trocaNome); 
       
         }
        }
    }
    

         printf("\n=== Produtos em ordem decrescente de preco ===\n"); 
         for (i = 0; i < qtd; i++) { 
            printf("%s : R$ %.2f\n", nomedoProduto[i], precodoProduto[i]);   
}

}