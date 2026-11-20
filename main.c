                                      //  PROJETO JOGO DA FORCA  //
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

#define MAX_PALAVRAS 50
#define TAM 25
#define MAX_TENTATIVAS 6

void estruturaForca(int erros);
void estruturaForca(int erros){
  printf("\n");
  printf("  +---+\n");
  printf("  |   |\n");

  if (erros >= 1) 
    printf("  O   |\n");
  else printf("      |\n");

  if (erros == 2) 
    printf("  |   |\n");
  else if (erros == 3) 
    printf(" /|   |\n");
  else if (erros >= 4) 
    printf(" /|\\  |\n");
  else 
    printf("      |\n");

  if (erros == 5) 
    printf(" /    |\n");
  else if (erros >= 6) 
    printf(" / \\  |\n");
  else 
    printf("      |\n");

  printf("      |\n");
  printf("=========\n\n");
}

int main (){
  
  int escolhaTema;
  char temaEscolhido[30];
  char palavras[MAX_PALAVRAS][TAM];
  int count = 0;
  char palavra[TAM];
  char exibicao[TAM];
  int erros = 0;
  int acerto = 0;
  char letra;
  int tamanho;

  printf("         ==== JOGO DA FORCA ==== \n");
  printf("Escolha um tema: \n 1 - Animais \n 2 - Tecnologia \n 3 - Países \n");
  scanf("%d", &escolhaTema);

  switch (escolhaTema){
    case 1: strcpy(temaEscolhido, "animais.txt");
    break;
    case 2: strcpy(temaEscolhido, "tecnologia.txt");
    break;
    case 3: strcpy(temaEscolhido, "paises.txt");
    break;

    default:
    printf("Tema invalido!");
    return 1;
  }
FILE *arquivo;
arquivo = fopen(temaEscolhido, "r");

  if (arquivo == NULL)
    printf("Erro ao abrir o arquivo! \n");
  else {
    while (fgets(palavras[count], TAM, arquivo) != NULL) {
      
      palavras[count][strcspn(palavras[count], "\n")] = '\0';
      count++;
    }
    fclose(arquivo);
    
    srand(time(NULL));
    int posicaoPalavra = rand() % count;
    strcpy(palavra, palavras[posicaoPalavra]);
    tamanho = strlen(palavra);
    for (int i = 0; i < tamanho; i++) {
        if (palavra[i] == ' ') {
            exibicao[i] = ' '; 
        } else {
            exibicao[i] = '_';
        }
    }
    exibicao[tamanho] = '\0';
   
  }
  while (erros < MAX_TENTATIVAS && !acerto) {
          estruturaForca(erros);

          printf("Palavra: ");
          for (int i = 0; i <tamanho; i++) {
              printf("%c ", exibicao[i]);
          }

          printf("\nDigite uma letra: ");
          scanf(" %c", &letra);
          letra = toupper(letra);
    
          int encontrou = 0;

          for (int i = 0; i <tamanho; i++) {   /// revela na exibição e marca que encontrou 
              if (palavra[i] == letra) {
                  exibicao[i] = letra;
                  encontrou = 1;
              }
          }

          if (!encontrou) {
              erros++;
              printf("Letra incorreta!\n");
          }

         
          if (strcmp(palavra, exibicao) == 0) {
              acerto = 1;
          }
      }

      estruturaForca(erros);

      if (acerto) {
          printf("Parabens! Voce acertou a palavra: %s\n", palavra);
      } else {
          printf("Voce perdeu! A palavra era: %s\n", palavra);
      }

  return 0;
  }