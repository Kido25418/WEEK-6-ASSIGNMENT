/* Name        : Winnie Wanjiku
Reg No      : CT101/G/26512/25
Description : Calculates total occupied rooms across all 
              branches using a 3D array.
Date        : 30th October 2025
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int chain[3][5][10]; // 3D array: 3 branches × 5 floors × 10 rooms
    int i, j, k;
    int totalOccupied = 0;

    srand(time(0)); // Initialize random number generator

    printf("=== Hotel Chain Occupancy Tracker ===\n");

    // Assign random occupancy and count total occupied rooms
    for (i = 0; i < 3; i++) { // Branches
        printf("\nBranch %d:\n", i + 1);
        for (j = 0; j < 5; j++) { // Floors
            for (k = 0; k < 10; k++) { // Rooms
                chain[i][j][k] = rand() % 2; // Randomly assign 0 or 1
                if (chain[i][j][k] == 1)
                    totalOccupied++;
            }
        }
    }

    // Display total number of occupied rooms
    printf("\nTotal occupied rooms across all branches: %d\n", totalOccupied);

    return 0;
}
