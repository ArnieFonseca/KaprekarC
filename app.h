#ifndef APP_H
#define APP_H

//
// Definitions
//

#define ZERO 0
#define ONE 1
#define BUFFER_SIZE 5
#define MAX_DIGITS 4 
#define KC  6174

/**
 * The SORT_ORDER enum defines two possible values for sorting: ASCENDING and DESCENDING. 
 * This allows for clear specification of the order in which data should be sorted in a program.
 */
enum SORT_ORDER {
    /**
     * ASCENDING is an enumerator of the SORT_ORDER enumeration, representing a sorting order where 
     * elements are arranged from the lowest to the highest value. It is assigned a value of 0, 
     * indicating its position within the enumeration.
     */
    ASCENDING,
    /**
     * DESCENDING is an enumerator of the SORT_ORDER enumeration, representing a sorting order where 
     * elements are arranged from highest to lowest. It is assigned a value of 1, 
     * indicating its position within the enumeration.
     */
    DESCENDING
};

// ********************
// Functions Prototypes
// ********************

char* intToString(const int value);
void releaseMemory(char* str);
int getBound(char* str, const int length, const enum SORT_ORDER order);

#endif
