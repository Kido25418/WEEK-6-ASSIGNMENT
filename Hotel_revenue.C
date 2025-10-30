/*Name      : Winnie Wanjiku
Reg No      : CT101/G/26512/25
Description :  Calculates total and average revenue for 7 days 
               using a 1D array.
Date        :  30/10/2025      

*/

#include <stdio.h>

int main() {
    float revenue[7];         // Array to store revenue for 7 days
    float total = 0, average; // Variables for total and average revenue
    int i;

    printf("=== Weekly Revenue Tracker ===\n");

    // Input daily revenues
    for (i = 0; i < 7; i++) {
        printf("Enter revenue for day %d: ", i + 1);
        scanf("%f", &revenue[i]);
        total += revenue[i]; // Add to total as you go
    }

    // Calculate average
    average = total / 7;

    // Display results
    printf("\nTotal weekly revenue: %.2f\n", total);
    printf("Average daily revenue: %.2f\n", average);

    return 0;
}
