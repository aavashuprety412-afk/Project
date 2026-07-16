#include <stdio.h>

int isPalindrome(int num)
{
    int original = num, reverse = 0, remainder;

    while(num > 0)
    {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    if(original == reverse)
        return 1;
    else
        return 0;
}

int main()
{
    int arr[100], freq[100];
    int n, i, j;
    int H = 0, L = 1000, D;
    int count;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        freq[i] = -1;
    }

    // Count frequency
    for(i = 0; i < n; i++)
    {
        if(freq[i] == -1)
        {
            count = 1;
            for(j = i + 1; j < n; j++)
            {
                if(arr[i] == arr[j])
                {
                    count++;
                    freq[j] = 0;
                }
            }
            freq[i] = count;
        }
    }

    // Find Highest and Lowest frequency
    for(i = 0; i < n; i++)
    {
        if(freq[i] != 0)
        {
            if(freq[i] > H)
                H = freq[i];

            if(freq[i] < L)
                L = freq[i];
        }
    }

    D = H + L;

    printf("Highest Frequency (H) = %d\n", H);
    printf("Lowest Frequency (L) = %d\n", L);
    printf("D = H + L = %d\n", D);

    // Find Dth palindrome between 10 and 1001
    int countPal = 0;

    for(i = 10; i <= 1001; i++)
    {
        if(isPalindrome(i))
        {
            countPal++;
            if(countPal == D)
            {
                printf("Dth Palindrome Number = %d\n", i);
                break;
            }
        }
    }

    return 0;
}
