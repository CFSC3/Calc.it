# 🎮 Calc.it - Desafio Matemático em C

Um jogo de terminal desenvolvido em linguagem C que desafia o raciocínio lógico e a rapidez em cálculos matemáticos através de diferentes níveis de dificuldade.

## 📝 Sobre o Projeto
O **Calc.it** é uma aplicação interativa que propõe 10 rodadas de exercícios matemáticos aleatórios. O código utiliza estruturas (`structs`) para gerenciar os dados de cada cálculo e funções modulares para processar cada operação, garantindo uma execução organizada e eficiente.

O projeto foca na aplicação de lógica de programação, manipulação de números aleatórios com `srand` e o uso da biblioteca matemática padrão do C (`math.h`).

## ✨ Funcionalidades
- ✅ **Variedade de Operações:** Inclui Soma, Subtração, Multiplicação, Divisão (com arredondamento), Potenciação e Radiciação.
- ✅ **Progressão de Dificuldade:** - Nível 1 e 2: Operações básicas com valores menores.
  - Nível 3 e 4: Introdução de potências, raízes e números maiores.
  - **Modo Insano:** Desafios com valores que podem chegar a 1.000.000.
- ✅ **Sistema de Pontuação:** Feedback imediato de acertos/erros e placar final ao término das 10 rodadas.
- ✅ **Interface Colorida:** Uso de códigos ANSI para destacar mensagens e tornar a experiência no terminal mais amigável.

## 🛠️ Tecnologias Utilizadas
- **Linguagem:** C
- **Bibliotecas Padrão:** `stdio.h`, `stdlib.h`, `math.h` e `time.h`.

## 📸 Demonstração
<div align="center">
  <img src="GameC/img/img1.png" alt="Abertura do Calc.it" width="500px">
  <img src="GameC/img/img2.png" alt="Abertura do Calc.it" width="500px">
  <img src="GameC/img/img3.png" alt="Abertura do Calc.it" width="500px">
  <img src="GameC/img/img4.png" alt="Abertura do Calc.it" width="500px">
  <img src="GameC/img/img5.png" alt="Abertura do Calc.it" width="500px">
</div>

## 🚀 Como Executar

### Pré-requisitos
Ter um compilador de C instalado (como o `gcc`).

### Passo a passo
1. Clone o repositório:
   ```bash
   git clone [https://github.com/CFSC3/Calc.it.git](https://github.com/CFSC3/Calc.it.git)

2. Compile o código (a flag -lm é obrigatória para vincular a biblioteca math.h):
    ```bash
    gcc game.c -o calcit -lm()

3. Execute o programa:
    ```bash
    ./calcit
