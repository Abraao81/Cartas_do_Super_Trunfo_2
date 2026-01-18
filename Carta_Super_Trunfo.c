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

 /*/ if (População1>População2) {
    printf("População Carta 1 Venceu!!\n"); }      // carta ganhadora
  else if (População1<População2)  {
    printf("População Carta 2 Venceu!!\n");}       // carta ganhadora
  else  {  printf("Empate!\n");  }             // Empate! */
  printf("População: Carta %d venceu (%d)\n", (População1 > População2 ? 1 : 2), (População1 > População2));
  
  if (Area1>Area2)  {
    printf("Area carta 1 Venceu!!\n");}          // carta ganhadora         
  else if (Area1<Area2) {
    printf("Area carta 2 Venceu!!\n");}          // carta ganhadora     
  else {  
    printf("Empate!\n");  }                      // Empate 

  if (PIB1>PIB2)  {
    printf("PIB carta 1 Venceu!!\n");  }     // carta ganhadora     
  else if (PIB1<PIB2) {
    printf("PIB carta 2 Venceu!!\n"); }      // carta ganhadora     
  else { 
    printf("Empate!\n"); }                   // Empate     

  if (Num_pont_turisticos1>Num_pont_turisticos2)  {
  printf("Pontos Turisticos carta 1 Venceu!!\n");  }       // carta ganhadora     
  else if (Num_pont_turisticos1<Num_pont_turisticos2) {
  printf("Pontos turisticos carta 2 Venceu!!\n");      }     // carta ganhadora     
  else { 
  printf("Empate!\n"); }            // Empate

  if (Dens_Demografica1<Dens_Demografica2)  {
    printf("Densidade Demografica da carta 1 Venceu!!\n");  }    // carta ganhadora     
  else if (Dens_Demografica1>Dens_Demografica2)      {
    printf("Densidade Demografica carta 2 Venceu!!\n");      }    // carta ganhadora     
  else {
    printf("Empate!\n"); }     // Empate 
  
  if (PIB_per_Capita1>PIB_per_Capita2)  {
    printf("PIB per Capita carta 1 Venceu!!\n");  }     // carta ganhadora     
  else if (PIB_per_Capita1<PIB_per_Capita2) {
    printf("PIB per Capita carta 2 Venceu!!\n"); }      // carta ganhadora     
  else { 
    printf("Empate!\n"); }                   // Empate   

  if (Superpode1>Superpode2)  {
    printf("Super Pode da carta 1 Venceu!!\n");  }    // carta ganhadora     
  else if (Superpode1<Superpode2)      {
    printf("Super Pode da carta 2 Venceu!!\n");      }    // carta ganhadora     
  else {
    printf("Empate!\n"); }     // Empate                         

return 0;
}