#include <stdio.h>

//Program that accepts n products' details and calculates and displays the total value of the
//inventory (i.e., quantity * price), Finds the product with the highest quantity and the product with the
//highest Price and displays their details.

struct Product
{
    int id;
    char name[50];
    int quantity;
    float price;
};

int main()
{
    struct Product p[100];
    int n, i;
    int maxQty, maxPrice;
    float total = 0;

    printf("Enter the number of products: ");
    while(scanf("%d", &n) != 1)
    {
        printf("Invalid input! Please enter an integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter details of product %d:\n", i + 1);
        printf("Product ID: ");
        while (scanf("%d", &p[i].id) != 1)
        {
            printf("Invalid input! Please enter an integer: ");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;
        }
        printf("Product Name: ");
        scanf(" %49[^\n]", p[i].name);
        printf("Quantity: ");
        while (scanf("%d", &p[i].quantity) != 1)
        {
            printf("Invalid input! Please enter an integer: ");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;
        }
        printf("Price: ");
        scanf("%f", &p[i].price);

        total = total + p[i].quantity * p[i].price;
    }

    maxQty = 0;
    maxPrice = 0;
    for (i = 1; i < n; i++)
    {
        if (p[i].quantity > p[maxQty].quantity)
            maxQty = i;
        if (p[i].price > p[maxPrice].price)
            maxPrice = i;
    }

    printf("Total inventory value: %0.2f\n", total);

    printf("Product with highest quantity:\n");
    printf("ID: %d\n", p[maxQty].id);
    printf("Name: %s\n", p[maxQty].name);
    printf("Quantity: %d\n", p[maxQty].quantity);
    printf("Price: %.2f\n", p[maxQty].price);

    printf("\nProduct with highest price:\n");
    printf("ID: %d\n", p[maxPrice].id);
    printf("Name: %s\n", p[maxPrice].name);
    printf("Quantity: %d\n", p[maxPrice].quantity);
    printf("Price: %.2f\n", p[maxPrice].price);

    return 0;
}
