/**
 * @file help-grupo2.c
 * @author Alexandre Ferreira
 * @brief Interactive terminal help, reference manual, and menu display routines for VecLab 16.
 *
 * Code for the command string macros and user-interface output functions that guide
 * users through vector and matrix operations on the 16-element main vector.
 */
#include <stdio.h>
#include "help-grupo2.h"

/**
 * @brief Displays quick usage instructions, available operations, and system commands.
 */
void help() {
    printf("\n\033[1;37mUtilizacao:\033[0m veclab16 > [\033[1;94mOPCAO\033[0m]\n");
    printf("            veclab16 > [\033[1;94mOPCAO\033[0m] \033[1;94m-h\033[0m\n");
    printf("            veclab16 > [\033[1;94mCOMANDO\033[0m]\n\n");

    printf("Ambiente interativo de calculo vetorial e matricial que opera sobre\n");
    printf("um vetor principal de 16 elementos inteiros no intervalo [2, 26].\n\n");

    printf("\033[1;37mOperacoes:\033[0m\n");
    printf("  \033[1;94m1\033[0m                   Descobrir os multiplos de 3 dentro do vetor\n");
    printf("  \033[1;94m2\033[0m                   Gerar matriz 2x16 (vetor principal + linha aleatoria)\n");
    printf("  \033[1;94m3\033[0m                   Somar as duas metades do vetor principal\n");
    printf("  \033[1;94m4\033[0m                   Determinar o valor maximo dos elementos\n");
    printf("  \033[1;94m5\033[0m                   Ordenar elementos (exceto o primeiro e o ultimo)\n");
    printf("  \033[1;94m6\033[0m                   Calcular o seno (sin) de cada elemento\n");
    printf("  \033[1;94m7\033[0m                   Calcular o produto interno com outro vetor\n");
    printf("  \033[1;94m8\033[0m                   Calcular o MMC entre os pares do vetor\n");
    printf("  \033[1;94m9\033[0m                   Gerar matriz 16x16 (produto por outra linha)\n");
    printf("  \033[1;94m10\033[0m                  Calcular o determinante da matriz da opcao 9\n\n");

    printf("\033[1;37mAjuda e Sistema:\033[0m\n");
    printf("  \033[1;94m<num> -h\033[0m            Mostra a especificacao tecnica da opcao <num>\n");
    printf("  \033[1;94m11, --help\033[0m          Mostra esta ajuda rapida no terminal\n");
    printf("  \033[1;94mman\033[0m                 Abre o manual completo de referencia\n");
    printf("  \033[1;94mmenu\033[0m                Volta a mostrar o menu principal de operacoes\n");
    printf("  \033[1;94mvet\033[0m                 Apresenta o estado atual do vetor principal.\n");
    printf("  \033[1;94mclear\033[0m               Limpa o terminal e reimprime o menu principal.\n");
    printf("  \033[1;94m0\033[0m                   Termina a execucao do programa\n\n");

    printf("\033[1;37mExemplos:\033[0m\n");
    printf("  veclab16 > 4       Executa a operacao 4 (valor maximo)\n");
    printf("  veclab16 > 9 -h     Mostra os detalhes tecnicos da operacao 9\n\n");

    printf("Para consultar a documentacao completa e notas matematicas, insira '\033[1;37mman\033[0m'.\n\n");
}

/**
 * @brief Displays detailed help for a specific menu option.
 *
 * @param num_funcao Option number selected by the user.
 */
void help_funcao(int num_funcao) {
    printf("\n--- AJUDA ESPECIFICA: OPCAO %d ---\n", num_funcao);

    switch(num_funcao) {
        case 1:
            printf("  \033[1;37mOperacao 1  ::  Multiplos de 3\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 1\n");
            printf("  \033[1;94mDescricao:\033[0m   Percorre os 16 elementos do VetP e identifica todos os\n");
            printf("               numeros divisiveis por 3 (resto da divisao igual a 0).\n");
            printf("  \033[1;94mEntradas:\033[0m    Nenhuma entrada adicional requerida.\n\n");
            break;

        case 2:
            printf("  \033[1;37mOperacao 2  ::  Matriz 2x16 (VetP + Aleatoria)\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 2\n");
            printf("  \033[1;94mDescricao:\033[0m   Constroi uma matriz de 2 linhas por 16 colunas, onde a\n");
            printf("               1.A linha e o VetP e a 2.a linha e gerada aleatoriamente.\n");
            printf("  \033[1;94mEntradas:\033[0m    Nenhuma entrada adicional requerida.\n\n");
            break;
        case 3:
            printf("  \033[1;37mOperacao 3  ::  Soma das Duas Metades\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 3\n");
            printf("  \033[1;94mDescricao:\033[0m   Divide o VetP ao meio (indices 0..7 e 8..15) e calcula\n");
            printf("               a soma dos elementos de cada metade.\n");
            printf("  \033[1;94mEntradas:\033[0m    Nenhuma entrada adicional requerida.\n\n");
            break;

        case 4:
            printf("  \033[1;37mOperacao 4  ::  Valor Maximo do Vetor\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 4\n");
            printf("  \033[1;94mDescricao:\033[0m   Analisa todos os 16 elementos do VetP e determina qual\n");
            printf("               e o maior valor presente no vetor.\n");
            printf("  \033[1;94mEntradas:\033[0m    Nenhuma entrada adicional requerida.\n\n");
            break;

        case 5:
            printf("  \033[1;37mOperacao 5  ::  Ordenacao Parcial do Vetor\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 5\n");
            printf("  \033[1;94mDescricao:\033[0m   Ordena por ordem crescente os elementos intermedios do\n");
            printf("               VetP, mantendo fixos o 1.o e o 16.o elementos.\n");
            printf("  \033[1;94mEntradas:\033[0m    Nenhuma entrada adicional requerida.\n\n");
            break;

        case 6:
            printf("  \033[1;37mOperacao 6  ::  Seno Trigonometrico\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 6\n");
            printf("  \033[1;94mDescricao:\033[0m   Calcula o seno (sin) de cada um dos 16 elementos do\n");
            printf("               VetP (assumindo os valores em radianos).\n");
            printf("  \033[1;94mEntradas:\033[0m    Nenhuma entrada adicional requerida.\n\n");
            break;

        case 7:
            printf("  \033[1;37mOperacao 7  ::  Produto Interno (Escalar)\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 7\n");
            printf("  \033[1;94mDescricao:\033[0m   Calcula o produto interno entre o VetP e um segundo vetor\n");
            printf("               de 16 elementos introduzido pelo utilizador.\n");
            printf("  \033[1;94mEntradas:\033[0m    Solicita 16 valores inteiros para o segundo vetor.\n\n");
            break;

        case 8:
            printf("  \033[1;37mOperacao 8  ::  Minimo Multiplo Comum (MMC)\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 8\n");
            printf("  \033[1;94mDescricao:\033[0m   Calcula o minimo multiplo comum positivo entre os pares\n");
            printf("               de elementos do Vetor Principal (VetP).\n");
            printf("  \033[1;94mEntradas:\033[0m    Nenhuma entrada adicional requerida.\n\n");
            break;

        case 9:
            printf("  \033[1;37mOperacao 9  ::  Matriz 16x16 (Produto Vetorial)\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 9\n");
            printf("  \033[1;94mDescricao:\033[0m   Gera uma matriz 16x16 resultante da multiplicacao entre\n");
            printf("               o VetP e uma nova linha de 16 elementos a sua escolha.\n");
            printf("  \033[1;94mEntradas:\033[0m    Solicita 16 valores inteiros para a linha multiplicadora.\n\n");
            break;

        case 10:
            printf("  \033[1;37mOperacao 10 ::  Determinante da Matriz 16x16\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 10\n");
            printf("  \033[1;94mDescricao:\033[0m   Calcula o determinante da matriz 16x16 gerada na opcao 9.\n");
            printf("  \033[1;94mRequisitos:\033[0m  A opcao 9 tem de ser executada antes desta operacao.\n\n");
            break;

        case 11:
            printf("  \033[1;37mOpcao 11    ::  Ajuda Rapida (--help)\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 11   (ou 'veclab16 > --help')\n");
            printf("  \033[1;94mDescricao:\033[0m   Apresenta o resumo rapido de comandos e utilizacao.\n\n");
            break;

        case 0:
            printf("  \033[1;37mOpcao 0     ::  Encerrar Programa\033[0m\n");
            printf("  --------------------------------------------------------------------\n");
            printf("  \033[1;94mSinopse:\033[0m     veclab16 > 0\n");
            printf("  \033[1;94mDescricao:\033[0m   Termina a sessao atual e sai do ambiente VecLab 16.\n\n");
            break;

        default:
            printf("  \033[1;31m[!] A opcao %d nao existe.\033[0m Escreva '--help' para ver as opcoes validas.\n\n", num_funcao);
    }

    printf("----------------------------------\n\n");
}

/**
 * @brief Prints the full reference manual page for VecLab 16.
 */
void man_page() {
    printf("\n  ====================================================================\n");
    printf("  VECLAB16                Manual de Referencia             VECLAB16   \n");
    printf("  ====================================================================\n\n");

    printf("  \033[1;37mNOME\033[0m\n");
    printf("      veclab16 - ambiente interativo de calculo vetorial e matricial\n\n");

    printf("  \033[1;37mSINOPSE\033[0m\n");
    printf("      veclab16 > [\033[1;94m1-11\033[0m] | [\033[1;94m<num> -h\033[0m] | [\033[1;94m--help\033[0m] | [\033[1;94mman\033[0m] | [\033[1;94mmenu\033[0m] | [\033[1;94m0\033[0m]\n\n");

    printf("  \033[1;37mDESCRICAO\033[0m\n");
    printf("      O VecLab 16 processa um vetor principal (VetP) de 16 elementos\n");
    printf("      inteiros restritos ao intervalo, permitindo efetuar\n");
    printf("      operacoes aritmeticas, trigonometricas e matriciais.\n\n");

    printf("  \033[1;37mOPCOES E COMANDOS\033[0m\n");
    printf("      \033[1;94m1 - 10\033[0m    Executa a operacao matematica selecionada sobre o VetP.\n");
    printf("      \033[1;94m<num> -h\033[0m  Mostra a especificacao tecnica da opcao <num>.\n");
    printf("      \033[1;94m11\033[0m        Mostra a ajuda rapida de comandos (igual a --help).\n");
    printf("      \033[1;94m--help\033[0m    Mostra a ajuda rapida de comandos.\n");
    printf("      \033[1;94mman\033[0m       Mostra esta pagina completa de referencia.\n");
    printf("      \033[1;94mmenu\033[0m      Volta a apresentar o menu principal de operacoes.\n");
    printf("      \033[1;94mvet\033[0m       Apresenta os 16 elementos atuais do Vetor Principal.\n");
    printf("      \033[1;94mclear\033[0m     Limpa o ecra do terminal e volta a mostrar o menu.\n");
    printf("      \033[1;94m0\033[0m         Termina a execucao do programa.\n\n");

    printf("  \033[1;37mEXEMPLOS\033[0m\n");
    printf("      veclab16 > 4        Calcula o valor maximo presente no VetP.\n");
    printf("      veclab16 > 9 -h     Explica como e gerada a matriz 16x16.\n");
    printf("      veclab16 > --help   Mostra o resumo rapido de utilizacao.\n\n");

    printf("  \033[1;37mNOTAS E REGRAS DE UTILIZACAO\033[0m\n");
    printf("      * O Vetor Principal (VetP) tem de conter exatamente 16 valores\n");
    printf("        inteiros no intervalo fechado [2, 26].\n");
    printf("      * A opcao 10 (Determinante) depende obrigatoriamente da matriz\n");
    printf("        gerada previamente pela opcao 9.\n");
    printf("      * Todos os comandos tem de ser confirmados com a tecla ENTER.\n\n");

    printf("  ====================================================================\n");
    printf("  VecLab16 v1.0              Dezembro 2026                VECLAB16   \n");
    printf("  ====================================================================\n");
}

/**
 * @brief Displays the main operations menu grouped by vector and matrix tasks.
 */
void main_menu() {
    printf("\n  ====================================================================\n");
    printf("                  \033[1;37m//  VECLAB 16 : MENU DE OPERACOES  //\033[0m\n");
    printf("  ====================================================================\n\n");

    printf("  \033[1;37mOPERACOES VETORIAIS\033[0m\n");
    printf("  --------------------------------------------------------------------\n");
    printf("    \033[1;94m%2d\033[0m  ->  Descobrir os multiplos de 3 dentro do vetor\n", 1);
    printf("    \033[1;94m%2d\033[0m  ->  Somar as duas metades do vetor principal\n", 3);
    printf("    \033[1;94m%2d\033[0m  ->  Determinar o valor maximo dos elementos\n", 4);
    printf("    \033[1;94m%2d\033[0m  ->  Ordenar elementos (exceto o primeiro e o ultimo)\n", 5);
    printf("    \033[1;94m%2d\033[0m  ->  Calcular o seno (sin) de cada elemento\n", 6);
    printf("    \033[1;94m%2d\033[0m  ->  Calcular o MMC entre os pares do vetor\n\n", 8);

    printf("  \033[1;37mALGEBRA LINEAR & MATRIZES\033[0m\n");
    printf("  --------------------------------------------------------------------\n");
    printf("    \033[1;94m%2d\033[0m  ->  Gerar matriz 2x16 (vetor principal + linha aleatoria)\n", 2);
    printf("    \033[1;94m%2d\033[0m  ->  Calcular o produto interno com outro vetor\n", 7);
    printf("    \033[1;94m%2d\033[0m  ->  Gerar matriz 16x16 (produto por outra linha)\n", 9);
    printf("    \033[1;94m%2d\033[0m  ->  Calcular o determinante da matriz formada na opcao 9\n\n", 10);

    printf("  ====================================================================\n");
    printf("    \033[1;94m11\033[0m Ajuda (\033[1;37m--help\033[0m)   |   \033[1;37m<num> -h\033[0m Detalhes   |   \033[1;94m%2d\033[0m Sair\n", 0);
    printf("  ====================================================================\n");
}
