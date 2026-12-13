#ifndef HELP_H
#define HELP_H

/**
 * @file help-grupo2.h
 * @author Alexandre Ferreira.
 * @brief Interactive terminal help, reference manual, and menu display routines for VecLab 16.
 *
 * Declares command string macros and user-interface output functions that guide
 * users through vector and matrix operations on the 16-element main vector.
 */

/**
 * @def CMD_HELP
 * @brief Command string used to trigger the quick help summary.
 */
#define CMD_HELP "--help"

/**
 * @def CMD_MAN
 * @brief Command string used to open the full reference manual page.
 */
#define CMD_MAN "man"

/**
 * @def CMD_MENU
 * @brief Command string used to redisplay the main operations menu.
 */
#define CMD_MENU "menu"

/**
 * @def FLAG_H
 * @brief Flag used after an option number to request option-specific technical help.
 */
#define FLAG_H "-h"

/**
 * @brief Prints the quick help summary and command usage examples to standard output.
 *
 * Lists available vector and matrix operations (1 to 10), system and navigation
 * commands, and sample interactive prompts for @c veclab16.
 *
 * @post Quick usage instructions and command listings are written to @c stdout.
 */
void help();

/**
 * @brief Prints detailed technical help for a specific menu or system option.
 *
 * Displays synopsis, description, input requirements, and preconditions for the
 * requested option number, or an invalid-option notice if @p num_funcao is not recognized.
 *
 * @param[in] num_funcao Option identifier to describe (valid values: @c 0 through @c 11).
 * @post Option-specific help text is written to @c stdout.
 */
void help_funcao(int num_funcao);

/**
 * @brief Prints the complete reference manual page for the VecLab 16 environment.
 *
 * Presents program name, synopsis, general description, command reference,
 * usage examples, and domain constraints such as the @c [2, 26] range for the main vector.
 *
 * @post Full manual formatting is written to @c stdout.
 */
void man_page();

/**
 * @brief Displays the formatted main menu of vector and matrix operations.
 *
 * Groups available operations into vector operations and linear algebra/matrix
 * routines alongside quick-access shortcuts for help, option details, and exit.
 *
 * @post Main operations menu is written to @c stdout.
 */
void main_menu();

#endif
