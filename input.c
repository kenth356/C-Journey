#include <stdio.h>
#include <string.h>

int main() {
    char name[50];
    int age;
    char address[50];

    printf("\nEnter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("\nEnter your age: ");
    scanf("%d", &age);
    getchar();

    printf("\nEnter your address: ");
    fgets(address, sizeof(address), stdin);
    address[strcspn(address, "\n")] = '\0';

    printf("\nHello %s, you are %d years old and lives in %s", name, age, address);

    return 0;
}