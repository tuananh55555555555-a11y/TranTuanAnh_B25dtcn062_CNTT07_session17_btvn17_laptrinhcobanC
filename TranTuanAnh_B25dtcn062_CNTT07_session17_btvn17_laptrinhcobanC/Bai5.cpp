#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s1[200];
    char s2[200];
    int i, same = 1;

    printf("Nhap chuoi thu nhat: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = 0;

    printf("Nhap chuoi thu hai: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = 0;

    if(strlen(s1) != strlen(s2)) same = 0;
    else {
        for(i = 0; s1[i] != '\0'; i++){
            if(tolower(s1[i]) != tolower(s2[i])){
                same = 0;
                break;
            }
        }
    }

    if(same == 1) printf("Giong nhau");
    else printf("Khac nhau");

    return 0;
}

