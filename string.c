#include <stdio.h>

#define MAX 100

/* ── Check if a number is a palindrome ── */
int isPalindrome(int num) {
    int original = num, reversed = 0, digit;
    while (num > 0) {
        digit    = num % 10;
        reversed = reversed * 10 + digit;
        num     /= 10;
    }
    return original == reversed;
}

/* ── Find the Dth palindrome in [start, end] ── */
int findDthPalindrome(int D, int start, int end) {
    int count = 0;
    for (int i = start; i <= end; i++) {
        if (isPalindrome(i)) {
            count++;
            if (count == D)
                return i;
        }
    }
    return -1;   /* not found */
}

int main() {
    int arr[MAX];
    int n, i, j;

    /* ── Input ─────────────────────────────────────────────── */
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        printf("  Element [%d]: ", i);
        scanf("%d", &arr[i]);
    }

    /* ── Display Array ─────────────────────────────────────── */
    printf("\n==========================================\n");
    printf("Array elements: [ ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("]\n");

    /* ── Frequency Count ───────────────────────────────────── */
    int visited[MAX];
    for (i = 0; i < n; i++)
        visited[i] = 0;

    int unique[MAX], freq[MAX];
    int uCount = 0;

    for (i = 0; i < n; i++) {
        if (!visited[i]) {
            int count = 1;
            visited[i] = 1;
            for (j = i + 1; j < n; j++) {
                if (!visited[j] && arr[j] == arr[i]) {
                    count++;
                    visited[j] = 1;
                }
            }
            unique[uCount] = arr[i];
            freq[uCount]   = count;
            uCount++;
        }
    }

    printf("\nFrequency of each unique element:\n");
    printf("  %-12s %-12s\n", "Element", "Frequency");
    printf("  ------------------------\n");
    for (i = 0; i < uCount; i++)
        printf("  %-12d %-12d\n", unique[i], freq[i]);

    /* ── H and L ───────────────────────────────────────────── */
    int H = freq[0], L = freq[0];
    for (i = 1; i < uCount; i++) {
        if (freq[i] > H) H = freq[i];
        if (freq[i] < L) L = freq[i];
    }

    printf("\n  H (highest frequency) = %d", H);
    printf("\n  L (lowest  frequency) = %d\n", L);

    /* ── i. D = H + L ──────────────────────────────────────── */
    int D = H + L;
    printf("\n  i.  D = H + L = %d + %d = %d\n", H, L, D);

    /* ── ii. Dth Palindrome in [10, 1001] ──────────────────── */
    /* Count total palindromes first */
    int total = 0;
    for (i = 10; i <= 1001; i++)
        if (isPalindrome(i)) total++;

    printf("\n  ii. Palindrome numbers in range [10, 1001]:\n");
    printf("      Total palindromes found: %d\n", total);

    if (D < 1 || D > total) {
        printf("\n  ✗  D = %d is out of range (valid: 1 to %d)\n", D, total);
    } else {
        int dthPalin = findDthPalindrome(D, 10, 1001);
        printf("\n  The %dth palindrome number = %d\n", D, dthPalin);
    }

    printf("==========================================\n");
    return 0;
}
