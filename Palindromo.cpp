/*
	Name: Palindromo.cpp
	Author: Matheus Neves
	Date: 28/10/25 11:18
	Description: Programa para indentificar freses que são palindromos
*/

#include <stdio.h>
#include <string.h>

main()
{
	char palavra[50];
	int i, j, tam;
	int flag = 1;
	
	printf("Digite a palavra: ");
	gets(palavra);
	tam = strlen(palavra);
	
	j = tam -1;
	for(i = 0; i <= j; i++)
		if(palavra[i] == palavra[j])
		{
			j--;
		}
		else
		{
			flag = 0;
			break;
		}
	if(flag == 1)
		puts("\nEh um palindromo!!!");
	else
		puts("Nao eh um palindromo!!!");
		
}// Fim Programa
