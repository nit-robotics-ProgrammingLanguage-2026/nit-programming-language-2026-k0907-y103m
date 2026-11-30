#include <ctype.h>
#include <stdio.h>
#include <string.h>
 
int is_palindrome(char str[]);
 
int main(void)
{
    char str[128];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        str[strcspn(str, "\r\n")] = '\0';
        if (is_palindrome(str))
        {
            printf("OK\n");
        }
        else
        {
            printf("NG\n");
        }
    }
    return 0;
}
 
int is_palindrome(char str[])
{
    int left = 0;
    int right = 0;
 
    while (str[right] != '\0')
    {
        right++;
    }
    right--;
 
    while (left < right)
    {
        while (left < right && !isalnum((unsigned char)str[left]))
        {
            left++;
        }
        while (left < right && !isalnum((unsigned char)str[right]))
        {
            right--;
        }
 
        if (left < right)
        {
            unsigned char c1 = (unsigned char)str[left];
            unsigned char c2 = (unsigned char)str[right];
            if (c1 >= 'A' && c1 <= 'Z')
            {
                c1 = (unsigned char)(c1 - 'A' + 'a');
            }
            if (c2 >= 'A' && c2 <= 'Z')
            {
                c2 = (unsigned char)(c2 - 'A' + 'a');
            }
            if (c1 != c2)
            {
                return 0;
            }
            left++;
            right--;
        }
    }
 
    return 1;
}
