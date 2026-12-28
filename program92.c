//factorial 

#include<stdio.h>
#include<stdlib.h>
 

int Factorial(int iNo)
{ 
    int iCnt = 0 , iFact = 0;   //local variables
  
    
        //-------1---------  //2          //3
    for(iCnt = 1, iFact = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;      //4
        
    }
    return iFact;                

}    
int main()
{   int iValue = 0 , iRet = 0;
   

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);   

    printf("Fcatorial is : %d\n",iRet);
    
    return EXIT_SUCCESS;
}
     

