#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
 
bool ChkPallindrome(int Arr[], int iLen)
 {
    int iTemp = 0;
    bool bFlag = true;

    int istart = 0, iend = 0;

    istart = 0;
    iend = iLen - 1;

    while(istart < iend)
    {
        if(Arr[istart] != Arr[iend] )
        {
            bFlag = false;
            break;
        }

       
       istart++;
       iend--; 
    }
    return bFlag;
 }
    
int main()
{
    int *ptr = NULL;
    int iSize = 0 , icnt = 0;
    bool bRet = false;
    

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

    bRet = ChkPallindrome(ptr,iSize);

    if(bRet) // also same as previous code    
    {
        printf("its pallindrome\n");
    }
    else
    {
        printf("its not pallindrome");
    }

     free(ptr);
    

    return EXIT_SUCCESS;
}