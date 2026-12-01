#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay(char *str)
{
    int iLen = 0, icnt = 0;

    iLen = strlen(str);

    for(icnt = iLen - 1; icnt >= 0; icnt--)
    {
        printf("%c\n",str[icnt]);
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