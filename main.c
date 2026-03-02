
/****
#include <stdio.h>

int main(void) {
  int numero;
  int numero2; 
  int soma;
  int subtracao;
  printf("Escreva um numero:\n");
  scanf("%d", &numero);
  printf("Escreva outro numero:\n");
  scanf("%d", &numero2); 
  soma = numero + numero2;
  subtracao = numero - numero2;
  printf("O resultado da soma é:\n%d\n", soma);
  printf("O resultado da subtracao é:\n%d", subtracao);
  return 0;
}

-------------------------------------------------------
*******************************************************************************/

/*
#include <stdio.h>

int main(void){
    int idade;
    printf("Qual a sua idade? \n");
    scanf("%d", &idade);

    if (idade>=18){
        printf("Maior de idade!");
    }
    else {
        printf("Menor de idade!");
    }
  return 0;
}
*/

#include <stdio.h>

int main(){
  int idade;
  printf("Escreva sua idade: \n");
  scanf("%d", &idade);

  if(idade<12){
    printf("Criança");
  }
  if(idade>=12 && idade <=18){
    printf("Adolescente");
  }
  if(idade>18){
    printf("Adulto");
  }

  return 0;
}
