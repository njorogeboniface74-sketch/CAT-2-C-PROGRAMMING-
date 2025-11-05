/*
Name: BONIFACE NJOROGE 
Reg. No: CT100/G/26205/25
Description: Simple C program to print elements of a 2D array
*/
// Simple C program to print elements of a 2D array
#include <stdio.h>

int main(){
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };
    for (int i = 0; i < 2; i++){
        for (int z = 0; z < 4; z++){
            printf("%d ", scores[i][z]);
        }
        printf("\n");
    }
    return 0;
}
