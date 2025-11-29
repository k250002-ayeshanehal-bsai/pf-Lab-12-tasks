#include <stdio.h>
#include <stdlib.h>

int main() {

    int bookcategory;
    int *stock;

    printf("Enter the number of book categories:\n");
    scanf("%d", &bookcategory);

    // dynamically allocate memory
    stock = (int *)malloc(bookcategory * sizeof(int));
    if (stock == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // input stock for each category
    for (int i = 0; i < bookcategory; i++) {
        printf("Enter stock for category %d:\n", i + 1);
        scanf("%d", &stock[i]);
    }

    // calculate total stock
    float total = 0;
    for (int i = 0; i < bookcategory; i++) {
        total += stock[i];
    }

    // calculate average stock
    float avg = total / bookcategory;

    // find category with lowest stock
    int minindex = 0;
    for (int i = 1; i < bookcategory; i++) {
        if (stock[i] < stock[minindex]) {
            minindex = i;
        }
    }

    // print report
    printf("\n-----Stock Report-----\n");
    printf("Total Stock: %.2f\n", total);
    printf("Average Stock: %.2f\n", avg);
    printf("Category with lowest stock: %d (Stock: %d)\n",
           minindex, stock[minindex]);

    // free memory
    free(stock);

    return 0;
}

