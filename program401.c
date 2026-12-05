#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay(char *str)
{
    int iLen = 0, icnt = 0;

    iLen = strlen(str);

    str = str + (iLen - 1);
    while(iLen != 0)
    {
         printf("%c\n",*str);

         str--;
         iLen--;
    }


}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);

    ReverseDisplay(Arr);

    return EXIT_SUCCESS;
}