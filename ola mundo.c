#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main() {
    int comando1, comando2, comando3; // variáveis 

    printf("Que começe o jogo de batalha naval!\n");
    printf("Seu navio: 100 pontos de vida!\n");
    printf("Um navio inimigo lançou um torpedo na sua direção!\n");
    printf("Dê as ordens capitão!\n");

    printf("1. Atacar de volta, péssima idéia!\n");
    printf("2. Desviar para o lado, pode dar certo!\n");
    printf("3. Não fazer nada?\n");
    printf("Escolha: ");
    scanf("%d", &comando1);

    switch (comando1) {
        case 1:
            printf("O seu navio atacou a embarcação do oponente!\n");
            printf("Os dois navios se abateram ao mesmo tempo!\n");
            printf("Seu navio: 0 pontos de vida\n");
            printf("Navio inimigo: 0 pontos de vida\n");
            printf("Fim de Jogo!\n");
            break;

        case 2:
            printf("Suas ordens foram para colocar o navio em uma outra posição!\n");
            printf("O missíl do inimigo errou o alvo!\n");
            printf("Seu navio: 100 pontos de vida!\n");
            printf("É hora de contra-atacar!\n");
            printf("1. Lançar misseis em direção ao oponente\n");
            printf("2. Abandonar a luta e fugir\n");
            printf("Escolha: ");
            scanf("%d", &comando2);

            switch (comando2) {
                case 1:
                    printf("É dada a ordem para a tripulação lançar os torpedos em direção ao alvo!\n");
                    printf("Os misseís partem em direção ao navio inimigo!\n");
                    printf("Você acertou 2 vezes o casco do inimigo!\n");
                    printf("Navio oponente: -99 pontos de vida!\n");
                    printf("Você ainda tem mais uma chance de atacar!\n");
                    printf("4. Disparar contra o inimigo mais uma vez\n");
                    printf("5. Fugir\n");
                    printf("Escolha: ");
                    scanf("%d", &comando3);

                    switch (comando3) {
                        case 4:
                            printf("É dada a ordem para disparar!\n");
                            printf("O missíl acerta o navio inimigo em cheio!\n");
                            printf("Navio inimigo: -1 ponto de vida!\n");
                            printf("Navio inimigo = 0 pontos de vida!\n");
                            printf("A vitória é da sua tripulação!\n");
                            printf("Fim de jogo capitão!\n");
                            break;

                        case 5:
                            printf("Abandonando a batalha...\n");
                            printf("Talvez outro dia...\n");
                            break;

                        default:
                            printf("Erro n3: comando inválido!\n");
                            break;
                    }
                    break; // <--- importante! evita cair no próximo case

                case 2:
                    printf("Sem comentários!\n");
                    printf("Saindo do campo de batalha...\n");
                    printf("Fim de jogo.\n");
                    break;

                default:
                    printf("Comando inválido no segundo menu!\n");
                    break;
            }
            break; // <--- importante! evita cair no case 3 do primeiro switch

        case 3:
            printf("O missíl do inimigo acertou o seu navio em cheio!\n");
            printf("Abandonar navio!\n");
            printf("Fim de jogo!\n");
            break;

        default:
            printf("Você escolheu uma opção errada!\n");
            printf("Oops!\n");
            printf("O torpedo do inimigo acertou o casco do seu navio!\n");
            printf("Certifique-se de tomar a decisão certa da próxima vez!\n");
            printf("Fim de jogo!\n");
            break;
    }

    return 0;
}