/**
 * @file functions.h
 * @authors Guilherme B. Barcelos, Bernardo ..., Alexandre ..., Simão ... .
 * @brief Declarations of functions used to manipulate vectors and matrices in the program.
 */

#ifndef T_LAB_PROG_FUNCTIONS_H
#define T_LAB_PROG_FUNCTIONS_H

/**
 * @brief Reads the main vector of the program.
 *
 * @return Pointer to the main vector read or allocated.
 *
 * @pre Have a pointer or array available to store the read values.
 * @post The read values are stored and available in the main vector pointer in main.
 */
int *lervet();

/**
 * @brief Prints the main vector of the program to the screen.
 *
 * @pre Main vector populated in the main code.
 * @post The values of the main vector are printed to the user for verification.
 */
void mostrar_vet();

/**
 * @brief Filters and prints only the elements of the main vector divisible by 3.
 *
 * @pre Main vector populated in the main code.
 * @post Elements of the main vector divisible by 3 are printed to the screen.
 */
void div_3();

/**
 * @brief Builds a 2x16 matrix with the main vector as the first row and random 1x16 values as the second row.
 *
 * @return Double pointer to the created 2x16 matrix.
 *
 * @pre Main vector populated and a double pointer available in main to store the matrix.
 * @post The 2x16 matrix is printed to the screen and stored in the double pointer in main.
 */
int **mat1_2();

/**
 * @brief Sums the first row and the second row of the 2x16 matrix.
 *
 * @pre 2x16 matrix created and stored in the double pointer.
 * @post The result of the row-wise sum is printed to the screen.
 */
void calchalf();

/**
 * @brief Finds and prints the maximum value of the main vector.
 *
 * @pre Main vector populated and stored in the corresponding pointer or array.
 * @post The maximum value is printed to the screen without modifying the vector values.
 */
void maxv();

/**
 * @brief Sorts and prints the elements of the main vector except the first and the last.
 *
 * @pre Main vector populated and stored in the corresponding pointer or array.
 * @post The sorted interior elements are printed without storing the result in a variable in main.
 */
void ord();

/**
 * @brief Computes and prints the sine (sin(x)) of the values in the main vector.
 *
 * @pre Main vector populated and stored in the corresponding pointer or array.
 * @post Values converted to sin(x) are printed to the user.
 */
void senvet();

/**
 * @brief Prompts for a new 1x16 vector and operates with the main vector.
 *
 * @param vetor Vector of 16 integers used in the operation.
 * @return Integer result computed by the function.
 *
 * @pre Main vector populated and a valid 16-element vector provided.
 * @post The result of the multiplication between the vectors is printed and returned.
 */
int prodVet(int vetor[16]);

/**
 * @brief Groups elements into pairs and computes the LCM (least common multiple).
 *
 * @pre Main vector populated and stored in the corresponding pointer or array.
 * @post The LCM results for the pairs are printed to the screen.
 */
void mmcvet();

/**
 * @brief Generates and prints a 16x16 matrix from a 16-element vector.
 *
 * @param vetor Vector of 16 integers used as the basis for the matrix.
 * @return Double pointer to the created 16x16 matrix.
 *
 * @pre Main vector populated and prior matrix/operation executed as required by the program logic.
 * @post A new 16x16 matrix is created, stored in main, and printed to the screen.
 */
int **Nmatr(int vetor[16]);

/**
 * @brief Computes the determinant of a dynamically allocated matrix.
 *
 * @param mat Double pointer to the input matrix.
 * @return Integer value of the computed determinant.
 *
 * @pre Valid allocated and initialized matrix (and prior matrix generation executed if required).
 * @post The determinant is computed, printed to the screen, and returned.
 */
int calcDet1(int **mats, int size);
// OU

/**
 * @file det_fast.c
 * @brief Fast exact determinant calculation for square integer matrices using Bareiss elimination.
 *
 * Allocates an independent 64-bit copy of the input matrix so the original matrix
 * remains unmodified, performs exact integer row operations, and releases all
 * temporary heap memory before returning.
 */
long long calcDet2(int **mats, int size);

#endif //T_LAB_PROG_FUNCTIONS_H