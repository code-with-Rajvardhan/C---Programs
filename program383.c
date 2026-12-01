#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
int Max(int Arr[], int iLen)
{
    int icnt = 0, iMax = 0;


    for(icnt = 0, iMax = Arr[0]; icnt < iLen; icnt++)
    {
        if(Arr[icnt] > iMax)
        {
            iMax = Arr[icnt];
        }
    }
    return iMax;
} 

int Min(int Arr[], int iLen)
{
    int icnt = 0, iSmall = 0;

    for(icnt = 0, iSmall = Arr[0]; icnt < iLen; icnt++)
    {
        if(Arr[icnt] < iSmall)
        {
            iSmall = Arr[icnt];
        }
    }
    return iSmall;
} 

void MaxMin(int Arr[],int iLen)
{
    int iMin = 0, iMax = 0;

    iMax = Max(Arr,iLen);
    iMin = Min(Arr,iLen);

      printf("MAX element is : %d\n",iMax);
      printf("Min element is : %d\n",iMin);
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


    MaxMin(ptr,iSize);    

    free(ptr);
    

    return EXIT_SUCCESS;
}