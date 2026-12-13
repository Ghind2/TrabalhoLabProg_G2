/**
 * @file functions-grupo2.c
 * @authors Guilherme B. Barcelos, Bernardo Dias, Alexandre Ferreira, Simão Viela
 * @brief Codes of functions used to manipulate vectors and matrices in the program.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include "functions-grupo2.h"

/**
 * @brief Primary 16-element vector storing integer values in [2, 26] shared across operations.
 */
int VetP[16];

/**
 * @brief Reads and validates the 16 integer elements of the main vector @c VetP.
 *
 * Prompts the user for each element in the closed interval [2, 26] and repeats
 * input for any out-of-range value until valid.
 *
 * @return Pointer to the populated @c VetP array.
 */
int *lervet() {

    printf("Escreva um vetor de 16 elementos que estejam no intervalo [2,26]\n");

    //Ciclo utilizado para ler cada elemento do Vetor Principal 1 a 1.
    for (int i=0; i<16; i++) {
        printf("Digite o valor para a posicao %d: ",i+1);
        scanf("%d",&VetP[i]);

        //Revalidação para valores fora do intervalo[2,26].
        while (VetP[i]>26 || VetP[i]<2) {
            printf("Valor inserido inválido na posicao %d\n",i+1);
            printf("Insira um novo valor(O valor deve esta compreendido no intervalo de [2,26]):");
            scanf("%d",&VetP[i]);
        }
    }
    return VetP;
}

/**
 * @brief Prints the current contents of the main vector @c VetP to standard output.
 */
void mostrar_vet() {

    printf("O Vetor inserido foi:\n");
    for (int i=0; i<16; i++) {
        if (i!=16){
            printf("%d, ",VetP[i]);
        }
        printf("%d.\n",VetP[i]);
    }
    printf("\n Este e o vetor Inserido.");
}

/**
 * @brief Identifies and prints all elements in @c VetP that are multiples of 3.
 */
void div_3() {

    int R[16],z;

    //Ciclo que verifica quais valores são divisores de 3 dentro do Vetor Principal.
    for (int i=0; i<16; i++) {

        if (VetP[i]%3==0) {

            R[i]=VetP[i];
            z=i;

        }else //Atribui todos os não divisores de 3 valor 0 para que na hora de mostrar no output seja possível mostrar apenas os resultados válidos.
            {

            R[i]=0;

        }
    }

    printf("Os Numeros multiplos de 3 sao :\n");

    for (int i=0; i<16; i++) {

        if (i==z)//Condidional utilizada para colocar um ponto final para indicar o fim da listagem dos divisores.
            {

            printf("%d.\n",R[i]);

        }else {

            if (R[i]!=0)//Condicional que Mostra apenas os Divisores de 3 do Vetor.
            {

                printf("%d, ",R[i]);

            }
        }
    }
}

/**
 * @brief Builds and prints a 2x16 matrix with @c VetP in row 0 and random values in [2, 26] in row 1.
 *
 * @return Allocated matrix pointer, or @c NULL if memory allocation fails.
 */
int **mat1_2() {

    srand(time(NULL));//Faz com que os valores do rand sejam todos direfentes a cada ciclo.

    int **Mat = malloc(sizeof(int *) * 16);
    for (int i=0; i<16; i++) {
        Mat[i] = malloc(sizeof(int) * 16);
        if (Mat[i]==NULL) {
            free(Mat[i]);
        }
    }
    if (Mat == NULL) {
        free(Mat);
        return NULL;
    }

    //Ciclo que copia o Vetor Principal na 1ª linha da matriz.
    for (int i=0; i<16; i++) {

        Mat[0][i]=VetP[i];

    }

    //Ciclo que gera a 2ª linha como uma linha de valores aleatórios compreendidos dentro do intervalo de [2,26].

    for (int i=0; i<16; i++) {

        Mat[1][i]=((rand() % (26 - 2 + 1) + 2));

    }

    //Ciclo para Mostrar a Matriz Resultado.
    for (int i=0; i<2; i++) {

        printf("\n");

        for (int j=0; j<16; j++) {

            printf(" %d ",Mat[i][j]);

        }
    }
}

/**
 * @brief Computes and prints the element-wise sum of the first and second halves of @c VetP.
 */
void calchalf() {

    int met1[8];
    int met2[8];
    int result[8];

    //2 Ciclos que dividem o Vetor Principal em 2 vetores menores divididos pela metade.
    for (int i=0; i<8; i++) {

        met1[i]=VetP[i];

    }
    for (int i=8; i<16; i++) {

        met2[i-8]=VetP[i];

    }

    printf("Os numeros que resultam de somar uma metade do vetor com a outra sao:");

    //Ciclo que calcula cada soma e transcreve o resultado do novo vetor que surge da soma das duas metades do Vetor Principal.
    for (int i=0; i<8; i++) {

        result[i]= met1[i] + met2[i];
        printf(" %d ",result[i]);

    }
}

/**
 * @brief Finds and prints the maximum element in @c VetP.
 */
void maxv() {

    int max;

    max = 0;// Apenas possível porque o valor mínimo do Vetor Principal é sempre superior à 0.


    //Ciclo que verifica se VetP[i] é maior que Vet[i-1] e armazena o seu valor na varíavel "max".
    for (int i=0; i<16; i++) {

        if (max<VetP[i]) {

            max=VetP[i];

        }
    }

    printf("O valor maximo do vetor e de: %d\n",max);
}

/**
 * @brief Sorts the interior elements of @c VetP while keeping the first and last elements in place.
 */
void ord() {
    int ord[14], temp;


    for (int i = 0; i < 14; i++) {
        ord[i] = VetP[i + 1];
    }

    // Ciclo que Organiza o Vetor em "ord" ordem DECRESCENTE
    // O limite do segundo ciclo foi ajustado para '14 - i - 1' para evitar ler fora do vetor (ord[j+1]).
    for (int i = 0; i < 14; i++) {
        for (int j = 0; j < 14 - i - 1; j++) {

            if (ord[j] > ord[j + 1]) {

                temp = ord[j];
                ord[j] = ord[j + 1];
                ord[j + 1] = temp;
            }
        }
    }

    printf("O vetor organizado e de:");

    // Mostra o primeiro elemento original do Vetor Principal
    printf(" %d ", VetP[0]);

    // Ciclo que mostra o vetor 'ord' já ordenado de forma decrescente
    for (int i = 0; i < 14; i++) {
        printf(" %d ", ord[i]);
    }

    // Mostra o último elemento original do Vetor Principal
    printf(" %d ", VetP[15]);
}

/**
 * @brief Computes and prints the sine (in radians) of each element in @c VetP.
 */
void senvet() {

    float senv[16];


    //Ciclo que calcula o Sen de cada elemento do vetor em RADIANOS.
    for (int i=0; i<16; i++) {

        senv[i]=sin(VetP[i]);

    }

    printf("Os Senos de cada valores sao:");

    //Ciclo que mostra o resultado.
    for (int i=0; i<16; i++) {
        printf(" %.3f ",senv[i]);
    }

}

/**
 * @brief Computes and prints the dot product between @p vetor and a user-supplied 16-element vector.
 *
 * @param vetor Input vector of 16 integers (typically @c VetP).
 * @return Function return value (currently without an explicit @c return statement).
 */
int prodVet(int vetor[16]) {
    int novoVetor[16];
    int soma = 0;
    int i;

    printf("Introduza os 16 elementos do novo vetor:\n");

    for (i = 0; i < 16; i++) {


            printf("Elemento %d: ", i + 1);
            scanf("%d", &novoVetor[i]);
        }

    for (i = 0; i < 16; i++) {
        soma = soma + vetor[i] * novoVetor[i];
    }

    printf("Produto interno: %d\n", soma);
}

/**
 * @brief Computes and prints the least common multiple (MMC) for each pair of adjacent elements in @c VetP.
 */
void mmcvet() {
	int a, b, resto, mmc, mdc;

	printf("\nMinimo multiplo comum de cada dois numeros seguidos: \n");

	for (int i = 0; i < 15; i++) {
		a = VetP[i];
		b = VetP[i +1];

	// Algoritmo para calcular o maximo divisor comum.
		while (b != 0) {
			resto = a % b;
			a = b;
			b = resto;
		}
		mdc = a;
		mmc = (VetP[i] / mdc) * VetP[i + 1];

		printf("Posicoes %d e %d: MMC(%d, %d) = %d\n", i +1, i + 2, VetP[i], VetP[i + 1], mmc);
	}
}

/**
 * @brief Generates and prints a 16x16 matrix from the product of @p vetor and a user-supplied row.
 *
 * @param vetor Column/row factor of 16 integers (typically @c VetP).
 * @return Allocated 16x16 matrix pointer, or @c NULL if memory allocation fails.
 */
int **Nmatr(int vetor[16]) {

    int novoVetor[16];
    int i, j;
    int **matriz = malloc(sizeof(int *) * 16);
    if (matriz == NULL) {
        return NULL;
    }

    for (i = 0; i < 16; i++) {
        matriz[i] = malloc(sizeof(int) * 16);
        if (matriz[i] == NULL) {
            // se falhar a meio, liberta o que já foi alocado
            for (int k = 0; k < i; k++) {
                free(matriz[k]);
            }
            free(matriz);
            return NULL;
        }
    }

    printf("Introduza os 16 elementos do novo vetor:\n");

    for (i = 0; i < 16; i++) {
        printf("Elemento %d: ", i + 1);
        scanf("%d", &novoVetor[i]);
    }


    for (i = 0; i < 16; i++) {
        for (j = 0; j < 16; j++) {

            matriz[i][j] = vetor[i] * novoVetor[j];

        }
    }

    printf("\nMatriz resultante (16x16):\n");
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 16; j++) {
            printf("%4d", matriz[i][j]);
        }
        printf("\n"); // Muda de linha ao fim de cada uma das 16 linhas
    }
    return matriz;
}

/**
 * @brief Computes the exact integer determinant of a square matrix using the Bareiss algorithm.
 *
 * Allocates a working copy in @c long @c long to preserve exact divisions and avoid
 * intermediate overflow without modifying the input matrix.
 *
 * @param mats Double pointer to the original square integer matrix.
 * @param size Dimension of the square matrix (for example, @c 16).
 * @return Exact determinant as a 64-bit integer (@c long @c long), or @c 0 on allocation failure.
 */
long long calcDet(int **mats, int size) {
    // 1. Allocate an independent copy in long long to avoid overflow in intermediate calculations
    long long **cop = malloc(sizeof(long long *) * size);
    if (cop == NULL) return 0;

    for (int i = 0; i < size; i++) {
        cop[i] = malloc(sizeof(long long) * size);
        if (cop[i] == NULL) {
            for (int k = 0; k < i; k++) {
                free(cop[k]);
            }
            free(cop);
            return 0;
        }
        for (int j = 0; j < size; j++) {
            cop[i][j] = (long long)mats[i][j];
        }
    }

    long long sinal = 1;
    long long piv_anterior = 1;

    // 2. Exact triangular elimination (Bareiss algorithm)
    for (int k = 0; k < size - 1; k++) {
        // If current pivot is 0, search below for a row with a non-zero element in column k
        if (cop[k][k] == 0) {
            int trocou = 0;
            for (int r = k + 1; r < size; r++) {
                if (cop[r][k] != 0) {
                    long long *temp = cop[k];
                    cop[k] = cop[r];
                    cop[r] = temp;
                    sinal = -sinal;
                    trocou = 1;
                    break;
                }
            }
            // If the entire column below the pivot is zero, the determinant is 0
            if (!trocou) {
                for (int i = 0; i < size; i++) free(cop[i]);
                free(cop);
                return 0;
            }
        }

        // Update the bottom-right submatrix keeping exact integer divisions
        for (int i = k + 1; i < size; i++) {
            for (int j = k + 1; j < size; j++) {
                cop[i][j] = (cop[k][k] * cop[i][j] - cop[i][k] * cop[k][j]) / piv_anterior;
            }
        }
        piv_anterior = cop[k][k];
    }

    long long det = sinal * cop[size - 1][size - 1];

    // 3. Free the temporary copy memory
    for (int i = 0; i < size; i++) {
        free(cop[i]);
    }
    free(cop);

    return det;
}
