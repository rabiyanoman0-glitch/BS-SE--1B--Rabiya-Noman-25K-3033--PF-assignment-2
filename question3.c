#include <stdio.h>

int updateSector(int area[10][10], int rows, int cols);
int checkSector(int area[10][10], int rows, int cols);
int systemCheck(int area[10][10], int rows, int cols);

int main() {
    int area[10][10] = {0};
    int choice;
    int rows = 10;
    int cols = 10;

    do {
        printf("\nIESCO Power Grid Menu\n");
        printf("1. Update Sector Status\n");
        printf("2. Check Sector Status\n");
        printf("3. Run System Check\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
            updateSector(area, rows, cols);
        else if (choice == 2)
            checkSector(area, rows, cols);
        else if (choice == 3)
            systemCheck(area, rows, cols);
        else if (choice == 4)
            printf("Exiting program...\n");
        else
            printf("Invalid choice, try again.\n");

    } while (choice != 4);

    return 0;
}

int updateSector(int area[10][10], int rows, int cols) {
    int row, col, option, setOrClear;

    printf("Enter row (0-9): ");
    scanf("%d", &row);
    printf("Enter column (0-9): ");
    scanf("%d", &col);

    if (row < 0 || row >= rows || col < 0 || col >= cols) {
        printf("Invalid place on grid.\n");
        return 0;
    }

    printf("Pick what to update:\n");
    printf("1. Power Status\n");
    printf("2. Overload Warning\n");
    printf("3. Maintenance Needed\n");
    printf("Enter your choice: ");
    scanf("%d", &option);

    printf("Enter 1 to turn ON or 0 to turn OFF: ");
    scanf("%d", &setOrClear);

    int bitNum = option - 1;

    if (setOrClear == 1)
        area[row][col] = area[row][col] | (1 << bitNum);
    else
        area[row][col] = area[row][col] & (~(1 << bitNum));

    printf("Sector updated.\n");
    return 0;
}

int checkSector(int area[10][10], int rows, int cols) {
    int row, col;
    printf("Enter row (0-9): ");
    scanf("%d", &row);
    printf("Enter column (0-9): ");
    scanf("%d", &col);

    if (row < 0 || row >= rows || col < 0 || col >= cols) {
        printf("Invalid place on grid.\n");
        return 0;
    }

    int value = area[row][col];

    printf("Sector Report\n");

    if (value & 1)
        printf("Power: ON\n");
    else
        printf("Power: OFF\n");

    if (value & 2)
        printf("Overload: YES\n");
    else
        printf("Overload: NO\n");

    if (value & 4)
        printf("Maintenance: YES\n");
    else
        printf("Maintenance: NO\n");

    return 0;
}

int systemCheck(int area[10][10], int rows, int cols) {
    int countOverload = 0;
    int countMaintenance = 0;
    int row, col;

    for (row = 0; row < rows; row++) {
        for (col = 0; col < cols; col++) {
            if (area[row][col] & 2)
                countOverload++;
            if (area[row][col] & 4)
                countMaintenance++;
        }
    }

    printf("System Check Report\n");
    printf("Overloaded Sectors: %d\n", countOverload);
    printf("Maintenance Needed: %d\n", countMaintenance);

    return 0;
}

