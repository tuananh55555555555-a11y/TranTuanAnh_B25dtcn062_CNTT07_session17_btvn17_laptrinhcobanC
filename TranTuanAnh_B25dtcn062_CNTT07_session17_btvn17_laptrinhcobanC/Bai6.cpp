#include <stdio.h>
#include <string.h>

int main() {
    char s[300];
    char longest[100];
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;

    int i = 0;
    int start = 0;

    while(1){
        if(s[i] == ' ' || s[i] == '\0'){
            int len = i - start;
            if(len > maxLen){
                maxLen = len;
                strncpy(longest, s + start, len);
                longest[len] = '\0';
            }
            if(s[i] == '\0') break;
            start = i + 1;
        }
        i++;
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d", maxLen);

    return 0;
}

