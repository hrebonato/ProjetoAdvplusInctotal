# 1. Configurações
CC = gcc
SRC_DIR = src
INC_DIR = include
SAIDA = meuexecutavel.exe

# Flags: -I inclui cabeçalhos, -Wall mostra avisos, -g ajuda no debug
CFLAGS = -I$(INC_DIR) -Wall -g

# 2. Listas de Arquivos
FONTES = $(wildcard $(SRC_DIR)/*.c)
OBJETOS = $(FONTES:.c=.o)

# 3. Targets "Falsos" (Phony)
# Diz ao Make que 'all', 'clean' e 'run' não são arquivos reais
.PHONY: all clean run

# 4. Regra Padrão (apenas compila)
all: $(SAIDA)

# 5. Regra de Linkagem
$(SAIDA): $(OBJETOS)
	@echo Linkando o executavel final...
	$(CC) $(OBJETOS) -o $(SAIDA)

# 6. Regra de Compilação (cria os .o)
%.o: %.c
	@echo Compilando $< ...
	$(CC) $(CFLAGS) -c $< -o $@

# 7. REGRA RUN (Compila se necessário e executa)
run: $(SAIDA)
	@echo --- Executando o programa --
	@$(SAIDA)

# 8. Limpeza
clean:
	del $(SAIDA)
	del $(SRC_DIR)\*.o