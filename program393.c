#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
 
void Reverse(int Arr[], int iLen)
 {
    int iTemp = 0;

    int *start = NULL, *end = NULL;

    start = Arr;
    end = &(Arr[iLen - 1]);

    while(start < end)
    {
        iTemp = *start;

        *start = *end;                 // swapping logic

         *end  = iTemp;

       
       start++;
       end--; 
    }
    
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

    Reverse(ptr,iSize);

    printf("array after updation:\n");
    for(icnt= 0; icnt < iSize; icnt++)
    {
        printf("%d\n",ptr[icnt]);
    }

     free(ptr);
    

    return EXIT_SUCCESS;
}