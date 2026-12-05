#include<stdio.h>
#include<stdlib.h>

void strrevx(char *str)
{
    int iLen = 0, icnt = 0;
    char *start = str;
    char *end = NULL;
    char temp = '\0';

    while(*str != '\0')    
    {
        iLen++;
        str++;
    } 
    str--;  // ('\0' thast why this --)

    end = str;

    while(start < end)
    {
        temp = *start;

        *start = *end;

        *end = temp;


        start++;
        end--;
    } 
    
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);

    strrevx(Arr);

    printf("Rev string is : %s\n",Arr);
    
    return EXIT_SUCCESS;
}