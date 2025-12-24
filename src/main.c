#include <stdio.h>
#include "function1.h"
#include "function2.h"
#include <locale.h>

// Compilar: gcc main.c function1.c function2.c -o meuexecutavel.exe
// E cada arquivo foi convertido em código de máquina
// O gcc junta (faz o link) as partes separadas em um único arquivo executável no Windows

// Também usaremos o Makefile, com mingw32-make, para automatizar a compilação
// Rodar na pasta do projeto o comando: mingw32-make

/*
	O Notepad++ deve ser configurado para editar arquivos com a codificação ISO 8859-1
	Configurações - Preferências - Novo Documento - Codificação - ISO8859-1
	O código fonte deve incluir <locale.h>, e setlocale(LC_ALL, "Portuguese")
	
	A indentação deve usar caracter de TAB
	Configuração - Preferências - Indentação - Caracter TAB
	
	Até agora, estamos compilando tudo de uma vez toda vez que rodamos o make. Em 
	projetos pequenos (como este), isso é instantâneo (leva menos de 1 segundo).
	Porém, em projetos grandes (centenas de arquivos), compilar tudo do zero demora. O 
	jeito profissional é usar a Compilação Incremental: o Make verifica a data dos arquivos e 
	só recompila o arquivo .c que você alterou, gerando arquivos temporários .o (objetos).
	
	Para fazer a Compilação Incremental, precisamos introduzir um passo intermediário. Em 
	vez de ir de .c direto para .exe, faremos:
	1. Compilar: .c  ? .o (Arquivo Objeto - código de máquina, mas ainda não executável).
	2. Linkar: Vários .o  ? .exe (O executável final).
	O Makefile é inteligente: ele compara a data do arquivo .c com o arquivo .o. Se o .c for 
	mais novo, ele recompila. Se não, ele pula.
	
	No Makefile, esses símbolos automáticos são essenciais:
	• %.o: %.c: É um "template". Diz ao Make: sempre que você precisar fazer um arquivo que 
	termina em .o, procure um arquivo com o mesmo nome que termina em .c e siga as 
	instruções abaixo.
	• $<: Representa o input (o arquivo .c que está sendo lido agora).
	• $@: Representa o output (o arquivo .o que está sendo criado agora).
	•-c: É a flag do GCC que diz "Apenas compile para código de máquina, não tente criar o 
	executável ainda".
	Agora você tem um ambiente de desenvolvimento C em Windows via linha de comando 
	que segue as mesmas práticas de grandes projetos Linux/Unix.
	
	Regra run, do Makefile
	Essa é uma das melhores funcionalidades do Makefile: criar atalhos para 
	tarefas repetitivas.
	A regra run deve depender do seu executável ($(SAIDA)). Isso cria um fluxo inteligente:
	1. Você digita make run.
	2. O Make verifica: "O executável está atualizado?"
	• Não: Ele compila o código primeiro, depois roda.
	• Sim: Ele pula a compilação e apenas roda.
	Aqui está o seu Makefile Completo e Definitivo, com a regra run e a proteção .PHONY.

*/

int main() {
	setlocale(LC_ALL, "Portuguese");
	printf("Inicio do Main...\n");
	printf("Para uso do teste com Git.");
	mensagemUm();
	mensagemDois();
	printf("Fim do programa.\n");
	return 0;
}
