#include <stdio.h>

int main() {
    char str[200];
    char longest[200];
    int maxLen = 0;
    
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    int currentLen = 0;
    int start = 0;  
    int longestStart = 0;  

    for (int i = 0; ; i++) {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            currentLen++; 
        } else {
            if (currentLen > maxLen) {
                maxLen = currentLen;
                longestStart = start;
            }
            currentLen = 0;    
            start = i + 1;      
        }

        if (str[i] == '\0') break;
    }

    for (int i = 0; i < maxLen; i++) {
        longest[i] = str[longestStart + i];
    }
    longest[maxLen] = '\0';  

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

