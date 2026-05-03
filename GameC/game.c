#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

typedef struct
{
   int dificuldade;
   int valor1;
   int valor2;
   int operacao; 
   int resultado;
   float resultadoD;
} Calcular;

int somar(int resposta, Calcular calc);
int diminuir(int resposta, Calcular calc);
int multiplicar(int resposta, Calcular calc);
int dividir(float resposta, Calcular calc);
int potencia(int resposta, Calcular calc);
int raiz(int resposta, Calcular calc);
void jogar();
void mostrarInformacao(Calcular calc);
void mostrarAbertura();
void finalDoJogo();

int pontos =0;

int main() {
    //Deve ser chamado apenas uma vez
    srand(time(NULL));
    mostrarAbertura();
    jogar();
    return 0;
}

void jogar(){
    //Onde toda a lógica do jogo acontece
    Calcular calc;
    int dificuldade;
    int resposta = 0;
    int rodada = 1;

    pontos = 0;

    printf("\n\n");
    printf(" =======================================================\n");
    printf("|\033[1;34mInforme o nivel de dificuldade desejado [1, 2, 3 ou 4] \033[0m|\n");
    printf(" =======================================================\n");
    
    //O jogador escolhe a dificuldade desejada.
    printf("Opcao: ");
    scanf("%d", &dificuldade);
    calc.dificuldade = dificuldade;

    //Loop while que gera 10 rodadas e ao final da o resultado de quantos acertos.
    while(rodada<=10){
    printf("\n");
    printf(" =========\n");    
    printf("|\033[1;35mRodada %d\033[0m|\n", rodada);
    printf(" =========\n"); 

    printf(" =============================================\n");
    printf("|\033[1;34mInforme o resultado para a seguinte operacao:\033[0m|\n");
    printf(" =============================================\n");
    
    if(calc.dificuldade == 3){
    //Gera um int randômico entre 0 e 4
    //Gera agora potencia
    calc.operacao = rand() % 5;

    //Gera os valores randômicos de 0 a 500 para as varíaveis na dificuldade 3
    calc.valor1 = rand() % 501;
    calc.valor2 = rand() % 501;


    if(calc.operacao == 0){//Se o número gerado for 0 == somar
        //Mostra os números gerados
        printf("%d + %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(somar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 1){ //Se o número gerado for 1 == diminuir
         //Mostra os números gerados
        printf("%d - %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(diminuir(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 2){ //Se o número gerado for 2 == multiplicar
         //Mostra os números gerados
        printf("%d * %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(multiplicar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 3){ //Se o número gerado for 3 == dividir
        float respost;
        
        //Verifica se o número gerado pela variável valor2 é 0
        //Gera novamente o número caso o valor for 0, pois não existe divisão por 0
        if(calc.valor2 == 0){
            calc.valor2 = rand () % 501;
        };

        printf(" =========================================================\n");
        printf("|\033[1;36mA resposta e um numero inteiro mais proximo ao resultado!\033[0m|\n");
        printf(" =========================================================\n\n");
            
        //Mostra os números gerados
        printf("%d / %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%f",&respost);

        //Verifica se o resultado está correto ou errado
        if(dividir(respost, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
        
    }else if(calc.operacao == 4){  //Se o número gerado for 4 == potenciação
    //Gera os valores randômicos de 0 a 10 para as varíaveis na dificuldade 3
    calc.valor1 = rand() % 11;
    calc.valor2 = rand() % 11;

    //Mostra os números gerados
    printf("%d ^ %d \n", calc.valor1, calc.valor2);
    //Capta o resultado do jogador
    scanf("%d",&resposta);

    //Verifica se o resultado está correto ou errado
    if(potencia(resposta, calc)){
        pontos+=1;
        printf("Voce tem %d ponto(s).\n", pontos);
    };

    };

    }else if(calc.dificuldade == 4){
    //Gera um int randômico entre 0 e 5
    //Gera agora potencia e raiz
    calc.operacao = rand() % 6;

    //Gera os valores randômicos de 0 a 500 para as varíaveis na dificuldade 3
    calc.valor1 = rand() % 1001;
    calc.valor2 = rand() % 1001;


    if(calc.operacao == 0){//Se o número gerado for 0 == somar
        //Mostra os números gerados
        printf("%d + %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(somar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 1){ //Se o número gerado for 1 == diminuir
         //Mostra os números gerados
        printf("%d - %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(diminuir(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 2){ //Se o número gerado for 2 == multiplicar
         //Mostra os números gerados
        printf("%d * %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(multiplicar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 3){ //Se o número gerado for 3 == dividir
        float respost;
        
        //Verifica se o número gerado pela variável valor2 é 0
        //Gera novamente o número caso o valor for 0, pois não existe divisão por 0
        if(calc.valor2 == 0){
            calc.valor2 = rand () % 1001;
        };

        printf(" =========================================================\n");
        printf("|\033[1;36mA resposta e um numero inteiro mais proximo ao resultado!\033[0m|\n");
        printf(" =========================================================\n\n");
            
        //Mostra os números gerados
        printf("%d / %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%f",&respost);

        //Verifica se o resultado está correto ou errado
        if(dividir(respost, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
        
    }else if(calc.operacao == 4){ //Se o número gerado for 4 == potenciação
    //Gera os valores randômicos de 0 a 15 para as varíaveis na dificuldade 3
    calc.valor1 = rand() % 16;
    calc.valor2 = rand() % 16;

    //Mostra os números gerados
    printf("%d ^ %d \n", calc.valor1, calc.valor2);
    //Capta o resultado do jogador
    scanf("%d",&resposta);

    //Verifica se o resultado está correto ou errado
    if(potencia(resposta, calc)){
        pontos+=1;
        printf("Voce tem %d ponto(s).\n", pontos);
    };

    }else if(calc.operacao == 5){ //Se o número gerado for 5 == radiciação
    
    //Gera os valores randômicos de 0 a 1000 para a varíavel na dificuldade 4
    //Entra num loop while onde verifica se o número gerado tem como resposta uma raiz quadrada inteira e não com casa decimal
    int cont = 0;
    while(cont!=0){
    float raiz;
    calc.valor1 = rand() % 1001;
    raiz = sqrt(calc.valor1);
    if(fmod(raiz,1.0)==0){
        break;
    }; 
};

    //Mostra os números gerados
    printf("Raiz quadrada de %d \n", calc.valor1);
    //Capta o resultado do jogador
    scanf("%d",&resposta);

    //Verifica se o resultado está correto ou errado
    if(raiz(resposta, calc)){
        pontos+=1;
        printf("Voce tem %d ponto(s).\n", pontos);
    };

    };
        
    }else if(calc.dificuldade == 1 || calc.dificuldade == 2){
    //Gera um int randômico entre 0 e 3
    // 0 == soma, 1 == diminuir, 2 == multiplicar, 3 == dividir
    calc.operacao = rand() % 4;

    if(calc.dificuldade == 1){ //Gera os valores randômicos de 0 a 10 para as varíaveis na dificuldade 1
    
    calc.valor1 = rand() % 11;
    calc.valor2 = rand() % 11;

    }else{//Gera os valores randômicos de 0 a 100 para as varíaveis na dificuldade 2
    
    calc.valor1 = rand() % 101;
    calc.valor2 = rand() % 101; 
    }

    if(calc.operacao == 0){//Se o número gerado for 0 == somar
         //Mostra os números gerados
        printf("%d + %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(somar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 1){ //Se o número gerado for 1 == diminuir
         //Mostra os números gerados
        printf("%d - %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(diminuir(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 2){ //Se o número gerado for 2 == multiplicar
         //Mostra os números gerados
        printf("%d * %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(multiplicar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 3){ //Se o número gerado for 3 == dividir
        float respost;
        
        //Verifica se o número gerado pela variável valor2 é 0
        //Gera novamente o número caso o valor for 0, pois não existe divisão por 0
        if(calc.valor2 == 0){
            if(calc.dificuldade==1){
            calc.valor2 = rand () % 11;
            }else{
             calc.valor2 = rand () % 101;   
            }
        }

        printf(" =========================================================\n");
        printf("|\033[1;36mA resposta e um numero inteiro mais proximo ao resultado!\033[0m|\n");
        printf(" =========================================================\n\n");
            
        //Mostra os números gerados
        printf("%d / %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%f",&respost);

        //Verifica se o resultado está correto ou errado
        if(dividir(respost, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
        
    }

    }else{ //Modo Insano!!!

        printf(" ===========================\n");
        printf("|VOCE ENTROU NO MODO INSANO!|\n");
        printf(" ===========================\n\n");
    
    //Gera um int randômico entre 0 e 5
    calc.operacao = rand() % 6;

    //Gera os valores randômicos de 0 a 1.000.000 para as varíaveis na dificuldade 3
    calc.valor1 = rand() % 1000001;
    calc.valor2 = rand() % 1000001;


    if(calc.operacao == 0){//Se o número gerado for 0 == somar
        //Mostra os números gerados
        printf("%d + %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(somar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 1){ //Se o número gerado for 1 == diminuir
         //Mostra os números gerados
        printf("%d - %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(diminuir(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 2){ //Se o número gerado for 2 == multiplicar
         //Mostra os números gerados
        printf("%d * %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%d",&resposta);

        //Verifica se o resultado está correto ou errado
        if(multiplicar(resposta, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
    }else if(calc.operacao == 3){ //Se o número gerado for 3 == dividir
        float respost;
        
        //Verifica se o número gerado pela variável valor2 é 0
        //Gera novamente o número caso o valor for 0, pois não existe divisão por 0
        if(calc.valor2 == 0){
            calc.valor2 = rand () % 1000001;
        };

        printf(" =========================================================\n");
        printf("|\033[1;36mA resposta e um numero inteiro mais proximo ao resultado!\033[0m|\n");
        printf(" =========================================================\n\n");
            
        //Mostra os números gerados
        printf("%d / %d \n", calc.valor1, calc.valor2);
        //Capta o resultado do jogador
        scanf("%f",&respost);

        //Verifica se o resultado está correto ou errado
        if(dividir(respost, calc)){
                pontos+=1;
                printf("Voce tem %d ponto(s).\n", pontos);
        };
        
    }else if(calc.operacao == 4){ //Se o número gerado for 4 == potenciação
    //Gera os valores randômicos de 0 a 1.000.000 para as varíaveis na dificuldade 3
    calc.valor1 = rand() % 1000001;
    calc.valor2 = rand() % 1000001;

    //Mostra os números gerados
    printf("%d ^ %d \n", calc.valor1, calc.valor2);
    //Capta o resultado do jogador
    scanf("%d",&resposta);

    //Verifica se o resultado está correto ou errado
    if(potencia(resposta, calc)){
        pontos+=1;
        printf("Voce tem %d ponto(s).\n", pontos);
    };

    }else if(calc.operacao == 5){ //Se o número gerado for 5 == radiciação
    
    //Gera os valores randômicos de 0 a 1.000.000 para a varíavel na dificuldade 4
    //Entra num loop while onde verifica se o número gerado tem como resposta uma raiz quadrada inteira e não com casa decimal
    int cont = 0;
    while(cont!=0){
    float raiz;
    calc.valor1 = rand() % 1000001;
    raiz = sqrt(calc.valor1);
    if(fmod(raiz,1.0)==0){
        break;
    }; 
};

    //Mostra os números gerados
    printf("Raiz quadrada de %d \n", calc.valor1);
    //Capta o resultado do jogador
    scanf("%d",&resposta);

    //Verifica se o resultado está correto ou errado
    if(raiz(resposta, calc)){
        pontos+=1;
        printf("Voce tem %d ponto(s).\n", pontos);
    };

    };
        
    };

    rodada+=1;
    }

    finalDoJogo();

};

void mostrarInformacao(Calcular calc){
    //Mostra as informações do jogo, como qual operação foi gerada e a dificuldade
    char op[25];

    if(calc.operacao == 0){ //0 == somar
        sprintf(op, "Somar");
    }else if(calc.operacao == 1){ // 1 == diminuir
        sprintf(op, "Diminuir");
    }else if(calc.operacao == 2){ // 2 == multiplicar
        sprintf(op, "Multiplicar");
    }else if(calc.operacao == 3){ // 3 == dividir
        sprintf(op, "Dividir");
    }else if(calc.operacao == 4){ // 4 == potencia
        sprintf(op, "Potencia");
    }else if(calc.operacao == 5){ // 5 == raiz
        sprintf(op,"Raiz");    
    }else{
        sprintf(op, "Operação desconhecida.");
    }

    printf("Valor 1: %d \n Valor 2: %d \n Dificuldade: %d \n Operação: %s",
            calc.valor1, calc.valor2, calc.dificuldade, op);
}

void mostrarAbertura(){

    printf("Iniciando o \033[1;32mCalc.it\033[0m...\n");

    printf("==========================================================\n");
    printf("\033[1;32m  ____      _      _       ____         ___   _____ \033[0m\n");
    printf("\033[1;32m / ___|    / \\    | |     / ___|       |_ _| |_   _|\033[0m\n");
    printf("\033[1;32m| |       / _ \\   | |    | |            | |    | |  \033[0m\n");
    printf("\033[1;32m| |___   / ___ \\  | |___ | |___    _    | |    | |  \033[0m\n");
    printf("\033[1;32m \\____| /_/   \\_\\ |_____| \\____|  (_)  |___|   |_|  \033[0m\n");
    printf("==========================================================\n");
    printf("\033[1;32m                  BEM-VINDO AO CALC.IT!                   \033[0m\n");
    printf("==========================================================\n\n");

    printf(" =================================================================\n");
    printf("|Um jogo que desafia sua inteligencia e sabedoria em matematica   |\n");
    printf("|sao 10 rodadas para voce testar seus conhecimentos em diversos   |\n");
    printf("|niveis de dificuldade que variam entre operacoes matematicas de  |\n");
    printf("|soma, subtracao, multiplicacao, divisao, potenciacao e radiciacao|\n");
    printf(" =================================================================\n\n");

}

void finalDoJogo(){
   
    printf("\n");
    printf(" ===========================\n");
    printf("|\033[1;32mVoce acertou %d/10 rodadas.\033[0m|\n", pontos);
    printf(" ===========================\n\n");

    printf(" ===================================\n");
    printf("|\033[1;34mGostaria de tentar novamente? [y/n]\033[0m|\n");
    printf(" ===================================\n\n");

    char novo;
    scanf(" %c",&novo);

    if(novo == 'y'){
        jogar();
    }else if(novo == 'n'){
        exit(0);
    }
}
int somar(int resposta, Calcular calc){
    //retorna o resultado da operação de soma e se o jogador acertou ou não

    calc.resultado = calc.valor1 + calc.valor2;
    int certo = 0; // 0 == errou, 1 == acertou

    if(resposta == calc.resultado){
        printf("Resposta correta!\n");
        certo = 1;
    }else{
        printf("Resposta errada!\n");
    }

    printf("%d + %d = %d \n", calc.valor1, calc.valor2, calc.resultado);
    return certo;
}

int diminuir(int resposta, Calcular calc){
    //retorna o resultado da operação de diminuir e se o jogador acertou ou não

    calc.resultado = calc.valor1 - calc.valor2;
    int certo = 0; // 0 == errou, 1 == acertou

    if(resposta == calc.resultado){
        printf("Resposta correta!\n");
        certo = 1;
    }else{
        printf("Resposta errada!\n");
    }

    printf("%d - %d = %d \n", calc.valor1, calc.valor2, calc.resultado);
    return certo;
}

int multiplicar(int resposta, Calcular calc){
    //retorna o resultado da operação de multiplicação e se o jogador acertou ou não

    calc.resultado = calc.valor1 * calc.valor2;
    int certo = 0; // 0 == errou, 1 == acertou

    if(resposta == calc.resultado){
        printf("Resposta correta!\n");
        certo = 1;
    }else{
        printf("Resposta errada!\n");
    }

    printf("%d * %d = %d \n", calc.valor1, calc.valor2, calc.resultado);
    return certo;
}

int dividir(float resposta, Calcular calc){
    //retorna o resultado da operação de divisão e se o jogador acertou ou não

    calc.resultadoD = calc.valor1 / calc.valor2;
    int certo = 0; // 0 == errou, 1 == acertou

    if(resposta == round(calc.resultadoD)){
        printf("Resposta correta!\n");
        certo = 1;
    }else{
        printf("Resposta errada!\n");
    }

    printf("%d / %d = %.2f \n", calc.valor1, calc.valor2, round(calc.resultadoD));
    return certo;
}

int potencia(int resposta, Calcular calc){
    //retorna o resultado da operação de potenciação e se o jogador acertou ou não

    calc.resultado = pow(calc.valor1, calc.valor2);
    int certo = 0; // 0 == errou, 1 == acertou

    if(resposta == calc.resultado){
        printf("Resposta correta!\n");
        certo = 1;
    }else{
        printf("Resposta errada!\n");
    }

    printf("%d ^ %d = %d \n", calc.valor1, calc.valor2, calc.resultado);
    return certo;
}

int raiz(int resposta, Calcular calc){
    //retorna o resultado da operação de radiciação e se o jogador acertou ou não

    calc.resultado = sqrt(calc.valor1);
    int certo = 0; // 0 == errou, 1 == acertou

    if(resposta == calc.resultado){
        printf("Resposta correta!\n");
        certo = 1;
    }else{
        printf("Resposta errada!\n");
    }

    printf("Raiz Quadrada de %d é %d \n", calc.valor1, calc.resultado);
    return certo;

}