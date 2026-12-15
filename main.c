/*
BSD 2-Clause License

Copyright (c) 2026 LBart755

Redistribution and use in source and binary forms, with or without 
modification, are permitted provided that the following conditions are 
met:

1. Redistributions of source code must retain the above copyright 
notice, this list of conditions and the following disclaimer.

2. Redistributions in binary form must reproduce the above copyright 
notice, this list of conditions and the following disclaimer in the 
documentation and/or other materials provided with the distribution.

THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS 
“AS IS” AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT 
LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A 
PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT 
HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, 
SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED
TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR 
PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF 
LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING 
NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS 
SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
*/
#include <stdio.h>

/* Potenciação sem math.h */
int power(int, int);

int main(void){
	int a, b;
	char esco, oper;

	do{ /* Pergunta inicial */
		printf("Calcular, sair, manual ou lista de operadores? (C, s, M, L) ");
		scanf(" %c", &esco);

		switch(esco){
			case 'C':
			case 'c':
				puts("Pressione <Ctrl> + <C> para sair");

				do{ /* Principal */
					printf("Calcular: ");
					scanf("%d%c%d", &a, &oper, &b);
					
					switch(oper){ /* Operadores */
						case '+': printf("Resultado: %d\n", a+b); /* Soma */
							break;
						case '-': /* Subtração */
						case '_': printf("Resultado: %d\n", a-b);
							break;
						case '*': /* Multiplicação */
						case '.':
						case 'x':
						case 'X': printf("Resultado: %d\n", a*b);
							break;
						case ':': printf("Resultado: %d\n", a/b);/* Divisão inteira */
							break;
						case 'r':
						case 'R':
						case '%': printf("Resultado: %d\n", a%b);/* Resto */
							break;
						case '/': /* Divisão racional */
						case '\\':
						case '|': printf("Resultado: %f\n", (float) a/(float) b);
							break;
						case 'e':  /* Potenciação */
						case 'E':
						case 'p':
						case 'P': 
						case '^': printf("Resultado: %d\n", power(a, b));
							break;
						case 'm': /* Média aritmética */
						case 'M':
						case '~': printf("Resultado: %f\n", (((float) a)+((float) b))/2.0);
							break;
						default: printf("%c: Operador não encontrado\n", oper);
					}
				}while(1);
				break;
			case 'M':
			case 'm': /* Manual */
				puts("As expresões devem ser escritas assim: AoB");
				puts("Não devem haver espaços");
				puts("Somente dois números, nem menos e nem mais");
				puts("A e B devem ser inteiros");
				puts("'o' é o operador");
				break;
			case 'L': /* Lista de operadores */
			case 'l': 
				puts("Soma: '+'");
				puts("Subtração: '-' ou '_'");
				puts("Produto: '*', '.', 'x' ou 'X'");
				puts("Divisão inteira: ':'");
				puts("Divisão racional: '/', '\\' ou '|'");
				puts("Potenciação (A elevado a B): 'p', 'P', '^', 'e' ou 'E'");
				puts("Média aritmética: 'M', 'm' ou '~'");
				break;
			default:; /* Pula para o final do código, sair é o padrão */
		}
	}while(esco != 'S' && esco != 's');

	return 0;
}

int power(int base, int expo){ 
	int result = 1, i; 

	for(i = 1;i <= expo;i = i + 1){
		result *= base;
	}

	return result; 
}
