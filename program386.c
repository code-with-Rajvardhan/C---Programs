#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
 
int MaxMinDiff(int Arr[],int iLen)
{
    int iMin = 0, iMax = 0, icnt = 0;

     for(icnt = 0, iMax = Arr[0], iMin = Arr[0]; icnt < iLen; icnt++)
    {
        if(Arr[icnt] > iMax)
        {
            iMax = Arr[icnt];
        }

        if(Arr[icnt] < iMin)
        {
             iMin = Arr[icnt];
        }
        
    }

     return (iMax - iMin);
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


     iRet = MaxMinDiff(ptr,iSize);    

     printf("Difference is %d\n",iRet);

     free(ptr);
    

    return EXIT_SUCCESS;
}