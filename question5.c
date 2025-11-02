#include <stdio.h>
#include <string.h>
int encode(char text[]) {
    int i, length;
    char ch;
    length = strlen(text);
    for (i = 0; i < length / 2; i++) {
        ch = text[i];
        text[i] = text[length - i - 1];
        text[length - i - 1] = ch;
    }
    for (i = 0; i < length; i++) {
        text[i] = text[i] ^ (1 << 1);
        text[i] = text[i] ^ (1 << 4);
    }
    printf("Encoded message: %s\n", text);
    return 0;
}
int decode(char text[]) {
    int i, length;
    char ch;
    length = strlen(text);
    for (i = 0; i < length; i++) {
        text[i] = text[i] ^ (1 << 1);
        text[i] = text[i] ^ (1 << 4);
    }
    for (i = 0; i < length / 2; i++) {
        ch = text[i];
        text[i] = text[length - i - 1];
        text[length - i - 1] = ch;
    }
    printf("Decoded message: %s\n", text);
    return 0;
}
int main() {
    char msg[200];
    int choice;
    do {
        printf("\n1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar();
        if (choice == 1) {
            printf("Enter message to encode: ");
            gets(msg);
            encode(msg);
        }
        else if (choice == 2) {
            printf("Enter message to decode: ");
            gets(msg);
            decode(msg);
        }
        else if (choice == 3) {
            printf("Program ended.\n");
        }
        else {
            printf("Invalid choice.\n");
        }

    } while (choice != 3);

    return 0;
}

