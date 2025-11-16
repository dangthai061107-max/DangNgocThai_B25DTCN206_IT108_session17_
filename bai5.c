#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str1[100], str2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);

    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    if (strcasecmp(str1, str2) == 0) {
        printf("Giong nhau");
    } else {
        printf("Khac nhau");
    }

    return 0;
}

