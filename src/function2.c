#include <stdio.h>
#include "function2.h"
#include <locale.h>

void mensagemDois() {
	setlocale(LC_ALL, "Portuguese");
	printf("Olá vindo da Function 2!\n");
}