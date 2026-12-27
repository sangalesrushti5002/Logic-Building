//input is n -> displaiy 1 to n
#include<stdio.h>
#include<stdlib.h>
 

void Display(int iNo)
{ 
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iValue; iCnt++)
    {
        printf("%d\n",iCnt);
    }


}    
int main()
{   int iValue = 0;
   

    printf("Enter number : \n");
    scanf("%d",&iValue);

    Display(iValue);
    
    return EXIT_SUCCESS;
}
     

