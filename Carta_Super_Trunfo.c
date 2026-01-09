#include <stdio.h>

// Criando as Cartas do Super Trunfo

int main () {

  // Declaração das variaveis
 char Estado1, Estado2, Codigo1[4], Codigo2[4], Nome_cidade1[30], Nome_cidade2[30];
 int População1, População2, Num_pont_turisticos1, Num_pont_turisticos2;
 float Area1, PIB1, Area2, PIB2;
 // Inserindo os dados da Carta 1
printf ("Digite os dados das Cartas 1 & Carta 2:\n\n" ); 
 // Carta 1
printf ("@@@@@Carta 1:@@@@@\n");
printf("Digite a Letra inicial do ESTADO:\n");
scanf(" %c", &Estado1);                       // Inserindo Estado
printf("Digite o Codigo da Carta:\n");
scanf("%s", &Codigo1);                        // Inserindo Código
printf("Digite o Nome da Cidade:\n");
scanf("%s", &Nome_cidade1);                   // Inserindo Cidade
printf("Digite A População:\n");
scanf("%d", &População1);                     // Inserindo População
printf("Digite a Area:\n");
scanf("%f", &Area1);                          // Inserindo Area
printf("Digite o PIB:\n");
scanf("%f", &PIB1);                           // Inserindo PIB
printf("Digite o Numeros de Pontos Turisticos:\n");
scanf("%d", &Num_pont_turisticos1);           // Inserindo Pontos Turisticos

// Carta 2

printf ("@@@@@Carta 2:@@@@@\n");
printf("Digite a Letra inicial do ESTADO:\n");
scanf(" %c", &Estado2);                        // Inserindo Estado
printf("Digite o Codigo da Carta:\n");
scanf("%s", &Codigo2);                         // Inserindo Codigo
printf("Digite o Nome da Cidade:\n");
scanf("%s", &Nome_cidade2);                    // Inserindo Nome
printf("Digite A População:\n");
scanf("%d", &População2);                      // Inserindo População
printf("Digite a Area:\n");
scanf("%f", &Area2);                           // Inserindo Area
printf("Digite o PIB:\n");
scanf("%f", &PIB2);                            // Inserindo PIB
printf("Digite o Numeros de Pontos Turisticos:\n");
scanf("%d", &Num_pont_turisticos2);            // Inserindo Pontos Turisticos
  
// Imprimindo os Dados da Carta 1 

printf ("@@@@@Carta 1:@@@@@\n");
printf("Estado: %c \n", Estado1);
printf("Codigo: %s \n", Codigo1);
printf("Nomr da Cidade: %s \n", Nome_cidade1);
printf("População: %d \n", População1);
printf("Area: %2.f \n", Area1);
printf("PIB: %2.f \n", PIB1);
printf("Pontos Turisticos: %d \n", &Num_pont_turisticos1);

// Imprimindo os Dados Carta 2

printf ("@@@@@Carta 2:@@@@@\n");
printf("Estado: %c \n", Estado2);
printf("Codigo: %s \n", Codigo2);
printf("Nomr da Cidade: %s \n", Nome_cidade2);
printf("População: %d \n", População2);
printf("Area: %2.f \n", Area2);
printf("PIB: %2.f \n", PIB2);
printf("Pontos Turisticos: %d \n", Num_pont_turisticos2);

  return 0;
}