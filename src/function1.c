#include <stdio.h>
#include "function1.h"
#include <locale.h>

void mensagemUm() {
	setlocale(LC_ALL, "Portuguese");
	printf("Olá vindo da Function 1!\n");
	printf("Mensagem incluída!\n");
}