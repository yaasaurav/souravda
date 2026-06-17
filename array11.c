#include <stdio.h>

// Function to store tables in 2D array
void storeTable(int table[2][10]) {

    // Table of 2
    for(int i = 0; i < 10; i++) {
        table[0][i] = 2 * (i + 1);
    }

    // Table of 3
    for(int i = 0; i < 10; i++) {
        table[1][i] = 3 * (i + 1);
    }
}

// Function to print tables
void printTable(int table[2][10]) {

    printf("Table of 2:\n");
    for(int i = 0; i < 10; i++) {
        printf("2 x %d = %d\n", i+1, table[0][i]);
    }

    printf("\nTable of 3:\n");
    for(int i = 0; i < 10; i++) {
        printf("3 x %d = %d\n", i+1, table[1][i]);
    }
}

int main() {

    int table[2][10];

    // Call function to store values
    storeTable(table);

    // Call function to print values
    printTable(table);

    return 0;
}
