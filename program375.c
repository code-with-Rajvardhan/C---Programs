#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// Bidirectional search

bool SearchElement(int Arr[], int iLen, int iNo)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;
    
    iStart = 0;
    iEnd = iLen - 1;

    while(iStart <= iEnd)
    {
       if(Arr[iStart] == iNo || Arr[iEnd] == iNo)
       {
           
           bFlag = true;  
           break;           // early exit
       } 
       iStart++;
       iEnd--;
       
    }
    return bFlag;

}
    // time complexcity : O(N/2) -> worst 
    
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0,  iValue = 0;
    bool bret =  false;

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

     bret = SearchElement(ptr,iSize,iValue);

     if(bret == true)
     {
        printf("value is Available \n ");
     }
     else
     {
        printf("Value isnt Available \n");
     }

    

    free(ptr);
    

    return EXIT_SUCCESS;
}