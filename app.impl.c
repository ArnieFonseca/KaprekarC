#include <stdio.h>
#include <stdlib.h>

#include "app.h"

//********************
// Forward References Declaration
//********************

static int strintToInt(const char* str);
static void sortString(char* str, const int length, const enum SORT_ORDER order);

/**
 * Release dynamic acquired memory
 * @param str Pointer to allocated memory
 */
void releaseMemory(char *str) {
    free(str);
}

/**
 * The intToString function converts an integer value into a dynamically allocated string representation. 
 * It takes an integer as input and returns a pointer to a character array containing the string form 
 * of the integer, formatted using snprintf
 * @param value Represents the Integer that will be converted to a string representation.
 */
char* intToString(const int value) {
    char *str = malloc(BUFFER_SIZE * sizeof(char));
    snprintf(str, BUFFER_SIZE, "%d", value);
    return str;
}

/**
 * The getBound function calculates the lower or upper bound of a sorted string 
 * based on the specified sorting order. It sorts the string using the sortString 
 * function and then converts the sorted result to an integer using strintToInt.
 * @param str  String representation of an integer number
 * @param length Maximum length of the string
 * @param order Set the direction of the sort either Ascending or Descending
 */
int getBound(char *str, const int length, const enum SORT_ORDER order) {
    sortString(str, length, order);
    return strintToInt(str);
}

/**
 * The sortString function sorts a character buffer in either ascending or descending 
 * order based on the specified SORT_ORDER enumeration. It uses a bubble sort algorithm 
 * to rearrange the characters within the given length of the buffer.
 * @param str  String representation of an integer number
 * @param length Maximum length of the string
 * @param order Set the direction of the sort either Ascending or Descending
 */
static void sortString(char* str, const int length, const enum SORT_ORDER order) {
    for (int i = 0; i < length - 1; i++) {
        for (int j = 0; j < length - i - 1; j++) {
            if (order == ASCENDING) {
                if (str[j] > str[j + 1]) {
                    char temp = str[j];
                    str[j] = str[j + 1];
                    str[j + 1] = temp;
                }
            } else {
                if (str[j] < str[j + 1]) {
                    char temp = str[j];
                    str[j] = str[j + 1];
                    str[j + 1] = temp;
                }
            }
        }
    }
}

/**
 * Convert a String to its integer number equivalent
 * @param str Represent the string that will be converted
 */
static int strintToInt(const char* str) {
    return atoi(str);
}



