/*
Define a structure named Product containing product code, product name, quantity, and price. 
Write a C program using an array of structure pointers to store and display the details of several products. 
*/

#include <stdio.h>
#include <stdlib.h>

struct Product {
    int productCode;
    char productName[50];
    int quantity;
    float price;
};

int main() {
    int n, i;
    struct Product **products;

    printf("Enter the number of products: ");
    scanf("%d", &n);

    products = (struct Product **)malloc(n * sizeof(struct Product *));
    
    for (i = 0; i < n; i++) {
        products[i] = (struct Product *)malloc(sizeof(struct Product));
        printf("Enter details for product %d:\n", i + 1);
        printf("Product Code: ");
        scanf("%d", &products[i]->productCode);
        printf("Product Name: ");
        scanf("%s", products[i]->productName);
        printf("Quantity: ");
        scanf("%d", &products[i]->quantity);
        printf("Price: ");
        scanf("%f", &products[i]->price);
    }

    printf("\nProduct Details:\n");
    for (i = 0; i < n; i++) {
        printf("Product %d:\n", i + 1);
        printf("Code: %d\n", products[i]->productCode);
        printf("Name: %s\n", products[i]->productName);
        printf("Quantity: %d\n", products[i]->quantity);
        printf("Price: %.2f\n", products[i]->price);
    }

    for (i = 0; i < n; i++) {
        free(products[i]);
    }
    free(products);

    return 0;
}