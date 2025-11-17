#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    int left = 0;
    int right = strlen(s) - 1;
    int isPalindrome = 1;

    while(left < right){
        if(s[left] != s[right]){
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if(isPalindrome == 1){
        printf("La palindrome");
    } else {
        printf("Khong phai palindrome");
    }

    return 0;
}

