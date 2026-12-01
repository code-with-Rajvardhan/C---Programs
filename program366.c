#include<stdio.h>
#include<stdlib.h>

int  CountFrequency(int Arr[], int iLen, int iNo)
{
    int icnt = 0 , icount = 0;
    
    for(icnt = 0; icnt < iLen; icnt++)
    {
       if(Arr[icnt] == iNo)
       {
            icount++;
       } 
    }

    return icount;
}
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0, iRet = 0, iValue = 0;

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

    printf("enter the no that you want to search :\n");
    scanf("%d",& iValue);

     iRet = CountFrequency(ptr,iSize,iValue);

     printf("Frequency is : %d",iRet);

    free(ptr);
    

    return EXIT_SUCCESS;
}