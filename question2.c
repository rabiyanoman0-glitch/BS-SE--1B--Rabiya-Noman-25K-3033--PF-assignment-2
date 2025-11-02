#include <stdio.h>
#include <string.h>

int main() {
    int code[4] = {1, 2, 3, 4};
    int stock[4] = {50, 10, 20, 8};
    int price[4] = {100, 200, 300, 150};
    int choice, i, j, quantity, total = 0, discount = 0, finalTotal = 0;
    int cartCode[10], cartQty[10], cartCount = 0;
    char name[50], cnic[20], promo[20];

    do {
        printf("\nSUPERMARKET MENU\n");
        printf("1. Enter Customer Info\n");
        printf("2. Show Inventory\n");
        printf("3. Add Item to Cart\n");
        printf("4. Show Total Bill\n");
        printf("5. Show Invoice\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter Customer Name: ");
            getchar();
            gets(name);
            printf("Enter Customer CNIC: ");
            gets(cnic);
        }

        else if (choice == 2) {
            printf("\nProduct Code\tQuantity\tPrice\n");
            for (i = 0; i < 4; i++) {
                printf("%d\t\t%d\t\t%d\n", code[i], stock[i], price[i]);
            }
        }

        else if (choice == 3) {
            int itemCode, found = 0;
            printf("Enter Product Code to Add: ");
            scanf("%d", &itemCode);

            for (i = 0; i < 4; i++) {
                if (code[i] == itemCode) {
                    found = 1;
                    printf("Enter Quantity: ");
                    scanf("%d", &quantity);

                    if (quantity <= stock[i]) {
                        stock[i] -= quantity;
                        cartCode[cartCount] = itemCode;
                        cartQty[cartCount] = quantity;
                        cartCount++;
                        printf("Item added to cart.\n");
                    } 
                    else {
                        printf("Not enough stock available.\n");
                    }
                    break;
                }
            }

            if (found == 0) {
                printf("Invalid Product Code.\n");
            }
        }

        else if (choice == 4) {
            total = 0;
            for (i = 0; i < cartCount; i++) {
                for (j = 0; j < 4; j++) {
                    if (cartCode[i] == code[j]) {
                        total += price[j] * cartQty[i];
                    }
                }
            }

            printf("Total Bill: %d\n", total);
            printf("Do you have a promo code? (Enter code or 'no'): ");
            getchar();
            gets(promo);

            if (strcmp(promo, "Eid2025") == 0) {
                discount = total * 0.25;
                finalTotal = total - discount;
                printf("Promo applied. 25 percent discount.\n");
            } 
            else {
                finalTotal = total;
            }

            printf("Final Bill: %d\n", finalTotal);
        }

        else if (choice == 5) {
            printf("\nINVOICE\n");
            printf("Customer: %s\n", name);
            printf("CNIC: %s\n", cnic);
            printf("Code\tQty\tPrice\tTotal\n");

            total = 0;
            for (i = 0; i < cartCount; i++) {
                for (j = 0; j < 4; j++) {
                    if (cartCode[i] == code[j]) {
                        int itemTotal = price[j] * cartQty[i];
                        printf("%d\t%d\t%d\t%d\n", code[j], cartQty[i], price[j], itemTotal);
                        total += itemTotal;
                    }
                }
            }

            printf("Total Bill: %d\n", total);
            if (strcmp(promo, "Eid2025") == 0) {
                discount = total * 0.25;
                printf("Discount: %d\n", discount);
                printf("Final Bill: %d\n", total - discount);
            } 
            else {
                printf("No discount applied.\n");
            }
        }

        else if (choice == 6) {
            printf("Exiting system... Goodbye!\n");
        }

        else {
            printf("Invalid choice. Try again.\n");
        }

    } while (choice != 6);

    return 0;
}

