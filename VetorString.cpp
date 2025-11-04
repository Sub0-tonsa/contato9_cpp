/*
	Name: VetorString.cpp
	Author: Matheus Neves
	Date: 28/10/25 09:42
	Description: Programa para demonstrar a manipulação de strings por meio de vetor de caracteres
*/

/* ANOTAÇÕES:
 - String em C significa: Vetor de caracteres
  - String é uma sequência de caracteres delimitada por espaços em branco
  - Para pegar uma string em C você deve usar a função gets
  - Gets faz a mesma coisa do &, ou seja, carrega a informação na memória porem para uma (SEQUÊNCIA DE CARACTERES)
 - A variavel do tipo char guarda apenas 1 caracter
 - O '\0' sempre será colocado depois da ultima string do vetor

*/

#include <stdio.h>

main()
{
	char nome[30];
	int i, contachar;
	
	printf("Digete seu nome: ");
	gets(nome);
	printf("\n\nSeu nome eh: %s", nome);
	
	// Imprimindo cada posição de vetor de char
	puts("\nConteudo do Vetor: ");
	contachar = 0;
	for(i = 0; nome[i] != '\0'; i++)
	{
		printf("%c|", nome[i]);
		if (nome[i] != ' ' && nome[i] != '.')
			contachar++;
	}
		
	printf("\nSeu nome tem %d caracteres", contachar);
	
} // fim programa
