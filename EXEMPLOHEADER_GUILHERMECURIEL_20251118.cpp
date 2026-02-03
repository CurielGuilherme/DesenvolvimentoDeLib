//ExemploHeader
//Dev: Guilherme Curiel
//Data: 18/11/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização
#include <stdlib.h> //add biblioteca system
#include <libmedia.h> //add biblioteca de media desenvolvida por mim - se não estiver na pasta include (não recomendado) tem de estar numa pasta pessoal

main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	float numeroUm, numeroDois;
	//comandos de Input
	printf("Digite o primeiro número: ");
	scanf("%f", & numeroUm);
	printf("Digite o segundo número: ");
	scanf("%f", & numeroDois);
	//operadores
	
	//comandos de Output
	printf("\nA média dos números informados é: %5.2f", media(numeroUm, numeroDois));
	system("pause > null");
	



}
