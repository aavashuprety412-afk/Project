#include <stdio.h>

int main() {
    char str[100];
    int i, length, isPalindrome;

    printf("Enter a string: ");
    scanf("%s", str);

    // Find length of string
    length = 0;
    while(str[length] != '\0') {
        length++;
    }

    // Check palindrome
    isPalindrome = 1;  // Assume it's palindrome

    for(i = 0; i < length/2; i++) {
        if(str[i] != str[length - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if(isPalindrome) {
        printf("%s is a palindrome.\n", str);
    } else {
        printf("%s is not a palindrome.\n", str);
    }

    return 0;
}
