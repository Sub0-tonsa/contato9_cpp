/*
	Name: TamanhoString.cpp
	Author: Matheus Neves
	Date: 28/10/25 11:03
	Description: Programa para saber o tamanho de uma string
*/

/*ANOTAÇÕES:
 - Função (STRLEN) retorna o tamanho de uma string (com todos os carateres)
*/

#include <stdio.h>
#include <string.h>

main()
{
	char nome[30];
	int tam = 0;
	
	printf("Nome: "); gets(nome);
	
	tam = strlen(nome);
	printf("\nTamanho da string %d\n\n", tam);
	
	for(tam--; tam >= 0; tam--)
	{
		printf("%c|", nome[tam]);
	}
	
	
} // Fim Programa
