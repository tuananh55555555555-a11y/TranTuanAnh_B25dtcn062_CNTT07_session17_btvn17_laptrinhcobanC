#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s[1000];
    int choice;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    printf("\n=============MENU=================\n");
    printf("1. Chuyen chuoi thanh CHU HOA\n");
    printf("2. Chuyen chuoi thanh chu thuong\n");
    printf("==================================\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    if(choice == 1){
        for(int i = 0; s[i] != '\0'; i++){
            s[i] = toupper(s[i]);
        }
        printf("Chuoi sau khi chuyen: %s", s);
    } else if(choice == 2){
        for(int i = 0; s[i] != '\0'; i++){
            s[i] = tolower(s[i]);
        }
        printf("Chuoi sau khi chuyen: %s", s);
    } else {
        printf("Lua chon khong hop le");
    }

    return 0;
}

