#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int choice;
    int i;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    printf("\n===== MENU =====\n");
    printf("1. In ra chuoi voi toan bo ki tu duoc chuyen thanh CHU HOA.\n");
    printf("2. In ra chuoi voi toan bo ki tu duoc chuyen thanh chu thuong.\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    if(choice == 1) {
        for(i = 0; str[i] != '\0'; i++) {
            str[i] = toupper(str[i]);
        }
        printf("Chuoi CHU HOA: %s", str);

    } else if(choice == 2) {
        for(i = 0; str[i] != '\0'; i++) {
            str[i] = tolower(str[i]);
        }
        printf("Chuoi chu thuong: %s", str);

    } else {
        printf("Lua chon khong hop le!");
    }

    return 0;
}

