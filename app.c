#include <stdio.h>

#include "app.h"

int main() {
    int intValue = 1958;
    int numOfSteps = ZERO;
    int processValue = intValue;
    int lowerBound, upperBound;
    char* strValue;

    printf("Initial Value: %d\n", processValue);
    
    while (processValue != KC) {     
        
        numOfSteps++;

        strValue = intToString(processValue);

        lowerBound = getBound(strValue,MAX_DIGITS,ASCENDING);
      
        upperBound = getBound(strValue,MAX_DIGITS,DESCENDING);

        processValue = upperBound - lowerBound;
        printf("Step %d: Value: %04d UB: %04d LB: %04d\n", numOfSteps, processValue, upperBound, lowerBound);

        releaseMemory(strValue);  

    }

    printf("Number of steps: %d\n", numOfSteps);
    return ZERO;
}
