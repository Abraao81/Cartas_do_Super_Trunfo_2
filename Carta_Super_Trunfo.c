#include <stdio.h>

// Criando as Cartas do Super Trunfo

int main () {

  // Declaração das variaveis
 char Estado1[30], Estado2[30];
 int Num_pont_turisticos1, Num_pont_turisticos2;
 float Area1, PIB1, Area2, PIB2, Dens_Demografica1, Dens_Demografica2, PIB_per_Capita1, PIB_per_Capita2,
 Superpode1, Superpode2;
 unsigned long int População1, População2;

// Inserindo os dados da Carta 1
printf("@@@ CARTA 1 @@@ \n\n");
printf("Digite o Nome do Estado:\n");         
scanf(" %s", Estado1);                       // Inserindo Estado
printf("Digite A População:\n");
scanf("%lu", &População1);                     // Inserindo População
printf("Digite a Area:\n");
scanf("%f", &Area1);                          // Inserindo Area
printf("Digite o PIB:\n");
scanf("%f", &PIB1);                           // Inserindo PIB
printf("Digite o Numeros de Pontos Turisticos:\n");
scanf("%d", &Num_pont_turisticos1);           // Inserindo Pontos Turisticos
PIB_per_Capita1 = PIB1 / (float)População1;         // calculo PIB per Capita
Dens_Demografica1 = (float)População1/Area1;  // calculo Densidade Demografica
Superpode1 = (float)População1 + Area1 + PIB1 + (float)Num_pont_turisticos1 + PIB_per_Capita1 + (1.0/Dens_Demografica2); 


// Inserindo os dados da Carta 2
printf("@@@ CARTA 2 @@@ \n\n");
printf("Digite o Nome do Estado:\n");         
scanf(" %s", Estado2);                       // Inserindo Estado
printf("Digite A População:\n");
scanf("%lu", &População2);                      // Inserindo População
printf("Digite a Area:\n");
scanf("%f", &Area2);                           // Inserindo Area
printf("Digite o PIB:\n");
scanf("%f", &PIB2);                            // Inserindo PIB
printf("Digite o Numeros de Pontos Turisticos:\n");
scanf("%d", &Num_pont_turisticos2);            // Inserindo Pontos Turisticos
PIB_per_Capita2 = PIB2/(float)População2;            // calculo PIB per Capita
Dens_Demografica2 = (float)População2/Area2;  // calculo Densidade Demografica
Superpode2 = (float)População2 + Area2 + PIB2 + (float)Num_pont_turisticos2 + PIB_per_Capita2 + (1.0/Dens_Demografica2);

  printf("População: Carta %d venceu (%d)\n", (População1 > População2 ? 1 : 2), (População1 > População2));
  printf("Area: Carta %d venceu (%d)\n", (Area1 > Area2 ? 1 : 2), (Area1 > Area2)); 
  printf("PIB: Carta %d venceu (%d)\n", (PIB1 > PIB2 ? 1 : 2), (PIB1 > PIB2)); 
  printf("Pontos Turistico: Carta %d venceu (%d)\n", (Num_pont_turisticos1 > Num_pont_turisticos2 ? 1 : 2), (Num_pont_turisticos1 > Num_pont_turisticos2)); 
  printf("Densidade Demograficxa: Carta %d venceu (%d)\n", (Dens_Demografica1 < Dens_Demografica2 ? 1 : 2), (Dens_Demografica1 < Dens_Demografica2)); 
  printf("PIB per Capita: Carta %d venceu (%d)\n", (PIB_per_Capita1 > PIB_per_Capita2 ? 1 : 2), (PIB_per_Capita1 > PIB_per_Capita2)); 
  printf("Super Poder: Carta %d venceu (%d)\n", (Superpode1> Superpode2 ? 1 : 2), (Superpode1 > Superpode2)); 
                     

return 0;
}