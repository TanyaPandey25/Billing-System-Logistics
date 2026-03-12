#include <stdio.h>

int main()
{
    char items[100][100];
    int qty[50];
    float price[50], amount[50];
    int n;
    float total = 0;

    printf("\n\n====== BILLING SYSTEM ======\n\n");
    printf("\nEnter number of items purchased: ");
    scanf("%d", &n);

    getchar();   

    for (int i = 0; i < n; i++)
    {
        // Input item name
        printf("\nEnter name of item %d: ", i + 1);
        gets(items[i]);

        // Check empty name
        if (items[i][0] == '\0')
        {
            printf("Invalid Input! Item name cannot be empty.\n");
            return 0;
        }

        // Quantity purchased
        printf("Enter quantity: ");
        if (scanf("%d", &qty[i]) != 1)      // if not an integer
        {
            printf("Invalid Input! Quantity must be a number.\n");
            return 0;
        }
        if (qty[i] <= 0)                    // if negative number inputted
        {
            printf("Invalid Input! Quantity must be greater than 0.\n");
            return 0;
        }

        // Price per unit
        printf("Enter price per unit: ");
        if (scanf("%f", &price[i]) != 1)     // if not a number
        {
            printf("Invalid Input! Price must be a number.\n");
            return 0;
        }
        if (price[i] < 0)                   // if negative number inputted
        {
            printf("Invalid Input! Price cannot be negative.\n");
            return 0;
        }

        amount[i] = qty[i] * price[i];  // Amount of each item
        total += amount[i];             // Total Amount

        getchar();   
    }

    // RECEIPT GENERATION

    int totalWidth1 = (15 + 35 + 25 + 25)/2-7;
    for (int i = 0; i < totalWidth1; i++)
        printf("=");
    printf(" RECEIPT ");
    for (int i = 0; i < totalWidth1; i++)
        printf("=");
    printf("\n\n");
    printf("%-15s %35s %25s %25s\n", "Item", "Qty", "Price", "Amount");

    int totalWidth = 15 + 35 + 25 + 25;
    for (int i = 0; i < totalWidth; i++)
        printf("-");
    printf("\n");

    for (int i = 0; i < n; i++)
    {
        printf("%-15s %35d %25.2f %25.2f\n",
               items[i], qty[i], price[i], amount[i]);
    }


    int Width = 15 + 35 + 25 + 25;
    for (int i = 0; i < Width; i++)
        printf("-");
    printf("\n");

    printf("Total Amount Payable: %.2f\n", total);
    
    int total_Width = 15 + 35 + 25 + 25;
    for (int i = 0; i < total_Width; i++)
        printf("=");
    printf("\n");


    return 0;
}


