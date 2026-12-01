#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Max(int Arr[], int iLen)
{
    int icnt = 0, iMax = 0;

    iMax = Arr[0]; // industrial change

    for(icnt = 0; icnt < iLen; icnt++)
    {
        if(Arr[icnt] > iMax)
        {
            iMax = Arr[icnt];
        }
    }
    return iMax;
} 
    
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0,  iRet = 0;
    

    printf("enter no of elements :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)    
    {
        printf("Error : unable to alloacate memory\n");    // validation 
        return EXIT_FAILURE;
    }

    printf("enter the element:\n");
    for(icnt = 0; icnt< iSize; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    iRet = Max(ptr,iSize);

    printf("MAX element is : %d\n",iRet);

    

    free(ptr);
    

    return EXIT_SUCCESS;
}