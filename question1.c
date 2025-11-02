#include <stdio.h>
#include <string.h>
#define SIZE 100

int main() {
    int isbn[SIZE], qty[SIZE], count = 0, choice, id, num;
    char title[SIZE][50];
    float price[SIZE];

    do {
        printf("\nLIBERTY BOOKS!\n");
        printf("1. Add New Book\n");
        printf("2. Process Sale\n");
        printf("3. Low Stock Report\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count >= SIZE) {
                printf("Inventory full!\n");
                continue;
            }

            printf("Enter ISBN: ");
            scanf("%d", &id);

            int exists = 0;
            for (int i = 0; i < count; i++) {
                if (isbn[i] == id) {
                    exists = 1;
                    break;
                }
            }
            if (exists) {
                printf("ISBN already exists!\n");
                continue;
            }

            isbn[count] = id;
            printf("Enter Title: ");
            getchar();
            fgets(title[count], 50, stdin);
            title[count][strcspn(title[count], "\n")] = '\0';

            printf("Enter Price: ");
            scanf("%f", &price[count]);
            printf("Enter Quantity: ");
            scanf("%d", &qty[count]);

            count++;
            printf("Book Added!\n");
        }

        else if (choice == 2) {
            if (count == 0) {
                printf("No books added yet.\n");
                continue;
            }

            printf("Enter ISBN: ");
            scanf("%d", &id);
            int found = 0;
            for (int i = 0; i < count; i++) {
                if (isbn[i] == id) {
                    found = 1;
                    printf("Enter copies sold: ");
                    scanf("%d", &num);
                    if (num > qty[i])
                        printf("Not enough stock!\n");
                    else {
                        qty[i] -= num;
                        printf("Sale done. Remaining: %d\n", qty[i]);
                    }
                    break;
                }
            }
            if (!found)
                printf("Book not found.\n");
        }

        else if (choice == 3) {
            int low = 0;
            printf("\n LOW STOCK (less than 5) \n");
            for (int i = 0; i < count; i++) {
                if (qty[i] < 5) {
                    printf("ISBN: %d | %s | Rs. %.2f | Qty: %d\n", isbn[i], title[i], price[i], qty[i]);
                    low = 1;
                }
            }
            if (!low)
                printf("No low stock books.\n");
        }

        else if (choice == 4)
            printf("Exiting\n");

        else
            printf("Invalid choice!\n");

    } while (choice != 4);

    return 0;
}

