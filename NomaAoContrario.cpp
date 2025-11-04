/*
	Name: NomeAoContrario.cpp
	Author: Matheus Neves
	Date: 28/10/25 10:30
	Description: Programa para escrever seu nome guarda-lo na memória e depois imprimir ele ao contrario
*/

#include <stdio.h>

main()
{
	char nome[30];
	int cont;
	
	printf("Digite seu Nome: ");
	gets(nome);
	
	for(cont = 0; nome[cont] != '\0'; cont++);
	
	for(cont; cont >= 0; cont--)
	{
		printf("%c|", nome[cont]);
	}
			
}// Fim Progrma
