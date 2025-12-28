#include<stdio.h>


int main(){

for (int i = 0; ; i++)
{
int gr,fa;
               printf("TO CALCULATE GRACE OF STUDENTS");
               printf("Enter the grade of student\nfirst grade=1\nsecond grade=2\nthird grade=3\n");
               scanf("%d",&gr);            
               printf("Enter the number of subjects he or she has failed (1,2,3 or more)\n");
               scanf("%d",&fa);

                 



               switch (gr)
               {
               case 1:
                     {          switch (fa)
                               {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                printf("You've got grace of 5 marks per subject\n\n");
                                break;
                                default:
                                printf("You didn't got any grace\n\n");
                                }}
                break;
                            



                case 2:       
                    {           switch (fa)
                               {
                                case 0:
                                case 1:
                                case 2:
                                printf("You've got grace of 4 marks per subject\n\n");
                                break;
                               default:
                               printf("You didn't got any grace\n\n");
                                break;
                               }}
               break;
                            


                case 3:
                {             switch (fa)
                               {
                                case 0:
                                case 1:
                                printf("You've got grace of 3 marks per subject\n\n");
                                break;
                               default:
                               printf("You didn't got any grace\n\n");
                                break;
                               }

                            }
                break;
               default:
               printf("Wrong Choice. Please try again!!\n\n");
                break;
               }


}
    return 0;
}