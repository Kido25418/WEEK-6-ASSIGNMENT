/*Name      : Winnie Wanjiku
Reg No      : CT101/G/26512/25
Description : Displays occupied and vacant rooms per floor 
              using a 2D array.
Date        : 30/10/2025
*/


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int occupancy[5][10]; // 2D array: 5 floors × 10 rooms
    int i, j;
    int occupied, vacant;

    srand(time(0)); // Initialize random number generator

    printf("=== Room Occupancy (One Branch) ===\n");

    // Generate and display occupancy data for each floor
    for (i = 0; i < 5; i++) {
        occupied = vacant = 0;
        printf("\nFloor %d: ", i + 1);

        for (j = 0; j < 10; j++) {
            occupancy[i][j] = rand() % 2; // Randomly assign 0 or 1
            printf("%d ", occupancy[i][j]);

            if (occupancy[i][j] == 1)
                occupied++;
            else
                vacant++;
        }

        // Display count per floor
        printf("\nOccupied rooms: %d", occupied);
        printf("\nVacant rooms: %d\n", vacant);
    }

    return 0;
}
