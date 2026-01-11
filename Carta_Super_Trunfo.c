#include <stdio.h>

// Criando as Cartas do Super Trunfo

int main () {

  // Declaração das variaveis
 char Estado1[30], Estado2[30];
 int População1, População2, Num_pont_turisticos1, Num_pont_turisticos2;
 float Area1, PIB1, Area2, PIB2, Dens_Demografica1, Dens_Demografica2;
 int opcao;

// Inserindo os dados da Carta 1
printf("@@@ CARTA 1 @@@ \n\n");
printf("Digite o Nome do Estado:\n");         
scanf(" %s", &Estado1);                       // Inserindo Estado
printf("Digite A População:\n");
scanf("%d", &População1);                     // Inserindo População
printf("Digite a Area:\n");
scanf("%f", &Area1);                          // Inserindo Area
printf("Digite o PIB:\n");
scanf("%f", &PIB1);                           // Inserindo PIB
printf("Digite o Numeros de Pontos Turisticos:\n");
scanf("%d", &Num_pont_turisticos1);           // Inserindo Pontos Turisticos
Dens_Demografica1 = População1/Area1;

// Inserindo os dados da Carta 2
printf("@@@ CARTA 2 @@@ \n\n");
printf("Digite o Nome do Estado:\n");         
scanf(" %s", &Estado2);                       // Inserindo Estado
printf("Digite A População:\n");
scanf("%d", &População2);                      // Inserindo População
printf("Digite a Area:\n");
scanf("%f", &Area2);                           // Inserindo Area
printf("Digite o PIB:\n");
scanf("%f", &PIB2);                            // Inserindo PIB
printf("Digite o Numeros de Pontos Turisticos:\n");
scanf("%d", &Num_pont_turisticos2);            // Inserindo Pontos Turisticos
Dens_Demografica2 = População2/Area2;

printf("### Escolha umas das Opções para iniciar a Batalha das Cartas:### \n\n");
 // Menu 
printf("1 Comparação da população:\n");
printf("2 Comparação da Area:\n");
printf("3 Comparação do PIB:\n");
printf("4 Comparação da Pontos Turisticos:\n");
printf("5 Comparação da Densidade Demográfica:\n");

 // Inserindo a Opcao
scanf("%d", &opcao);

switch (opcao)
{
case 1:    // Opcao 1
  if (População1>População2) {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2);  // Os Estados
    printf("Atributos Escolhido: População\n");             // O atributo escolhido
    printf("Valor Carta 1: %d / Valor Carta 2: %d\n", População1, População2); // Os Valor dos atributos de cada carta
    printf("Carta 1 GANHOU!!\n"); }                      // carta ganhadora
    if (População1<População2)  {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2);  // Os Estados
    printf("Atributos Escolhido: População\n");            // O atributo escolhido
    printf("Valor Carta 1: %d - Valor Carta 2: %d\n", População1, População2); // Os Valor dos atributos de cada carta
    printf("Carta 2 GANHOU!!\n");}                           // carta ganhadora
    else  { printf("Estado: %s / Estado: %s\n", Estado1, Estado2);  // Os Estados
    printf("Atributos Escolhido: População\n");                   // O atributo escolhido
    printf("Valor Carta 1: %d / Valor Carta 2: %d\n", População1, População2); // Os Valor dos atributos de cada carta
    printf("Empate!\n");  }  // Empate!
  break;

  case 2:    // Opcao 2
  if (Area1>Area2)  {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: Area\n");                  // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", Area1, Area2); // Os Valor dos atributos de cada carta
    printf("Area carta 1 GANHOU!!\n");}                  // carta ganhadora         
  if (Area1<Area2) {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: Area\n");                  // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", Area1, Area2); // Os Valor dos atributos de cada carta
    printf("Area carta 2 GANHOU!!\n");}                     // carta ganhadora     
  else {  
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: Area\n");                  // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", Area1, Area2); // Os Valor dos atributos de cada carta
    printf("Empate!\n");  }                                 // Empate 
  break;

case 3:    // Opcao 3
  if (PIB1>PIB2)  {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: PIB\n");                   // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", PIB1, PIB2); // Os Valor dos atributos de cada carta
    printf("PIB carta 1 GANHOU!!\n");  }                     // carta ganhadora     
    if (PIB1<PIB2) {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: PIB\n");                   // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", PIB1, PIB2);  // Os Valor dos atributos de cada carta
    printf("PIB carta 2 GANHOU!!\n"); }                        // carta ganhadora     
      else { 
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: PIB\n");                  // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", PIB1, PIB2);  // Os Valor dos atributos de cada carta
    printf("Empate!\n"); }                              // Empate     
  break;

case 4:    // Opcao 4
  if (Num_pont_turisticos1>Num_pont_turisticos2)  {
  printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
  printf("Atributos Escolhido: Pontos Turisticos\n");     // O atributo escolhido
  printf("Valor Carta 1: %d - Valor Carta 2: %d\n", Num_pont_turisticos1, Num_pont_turisticos2); // Os Valor dos atributos de cada carta
  printf("Pontos Turisticos carta 1 GANHOU!!\n");  }       // carta ganhadora     
  if (Num_pont_turisticos1<Num_pont_turisticos2)      {
  printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
  printf("Atributos Escolhido: Pontos Turisticos\n");     // O atributo escolhido
  printf("Valor Carta 1: %d - Valor Carta 2: %d\n", Num_pont_turisticos1, Num_pont_turisticos2); // Os Valor dos atributos de cada carta
  printf("Pontos turisticos carta 2 GANHOU!!\n");      }     // carta ganhadora     
  else { 
  printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
  printf("Atributos Escolhido: Pontos Turisticos\n");    // O atributo escolhido
  printf("Valor Carta 1: %d - Valor Carta 2: %d\n", Num_pont_turisticos1, Num_pont_turisticos2);  // Os Valor dos atributos de cada carta
  printf("Empate!\n"); }            // Empate
  break;

case 5:    // Opcao 5

  if (Dens_Demografica1<Dens_Demografica2)  {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: Densidade Demografica\n");  // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", Dens_Demografica1, Dens_Demografica2); // Os Valor dos atributos de cada carta
    printf("Densidade Demografica da carta 1 GANHOU!!\n");  }    // carta ganhadora     
    if (Dens_Demografica1>Dens_Demografica2)      {
      printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: Densidade Demografica\n");  // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", Dens_Demografica1, Dens_Demografica2); // Os Valor dos atributos de cada carta 
    printf("Densidade Demografica carta 2 GANHOU!!\n");      }    // carta ganhadora     
      else {
    printf("Estado: %s / Estado: %s\n", Estado1, Estado2); // Os Estados
    printf("Atributos Escolhido: Densidade Demografica\n");  // O atributo escolhido
    printf("Valor Carta 1: %2.f - Valor Carta 2: %2.f\n", Dens_Demografica1, Dens_Demografica2); // Os Valor dos atributos de cada carta
    printf("Empate!\n"); }     // Empate                         
  break;

default:
  printf ("Opção Invalida!\n");         // Usurario Digita a Opção errada
  break;
}

// Imprimindo os Dados da Carta 1 
/*printf ("@@@@@Carta 1:@@@@@\n");
printf("Estado: %s \n", Estado1);
printf("População: %d \n", População1);
printf("Area: %2.f \n", Area1);
printf("PIB: %2.f \n", PIB1);
printf("Pontos Turisticos: %d \n", &Num_pont_turisticos1);
printf("Densidade Demografica: %2.f \n", Dens_Demografica1);

// Imprimindo os Dados Carta 2

printf ("@@@@@Carta 2:@@@@@\n");
printf("Estado: %c \n", Estado2);
printf("População: %d \n", População2);
printf("Area: %2.f \n", Area2);
printf("PIB: %2.f \n", PIB2);
printf("Pontos Turisticos: %d \n", Num_pont_turisticos2);
printf("Densidade Demografica: %2.f \n", Dens_Demografica2);*/

return 0;
}