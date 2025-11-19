#include <stdio.h>

#define CATEGORIES 3
#define ITEMS 3

int main() {
    char categories[CATEGORIES][20] = {"Appetizers", "Main Course", "Desserts"};

    char items[CATEGORIES][ITEMS][30] = {
        {"Spring Rolls", "Garlic Bread", "Soup"},
        {"Grilled Chicken", "Pasta", "Burger"},
        {"Ice Cream", "Cake", "Pudding"}
    };

    float prices[CATEGORIES][ITEMS] = {
        {5.99, 7.50, 4.25},
        {12.99, 10.50, 8.75},
        {6.00, 4.99, 5.50}
    };

    int i, j;

    // Display full menu
    printf("=========== RESTAURANT MENU ===========\n\n");

    for (i = 0; i < CATEGORIES; i++) {
        printf("---- %s ----\n", categories[i]);
        for (j = 0; j < ITEMS; j++) {
            printf("%-20s $%.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    // Display budget items under $10
    printf("=========== BUDGET-FRIENDLY ITEMS (< $10) ===========\n");

    for (i = 0; i < CATEGORIES; i++) {
        for (j = 0; j < ITEMS; j++) {
            if (prices[i][j] < 10.0) {
                printf("%-20s $%.2f  (%s)\n", items[i][j], prices[i][j], categories[i]);
            }
        }
    }

    return 0;
}

