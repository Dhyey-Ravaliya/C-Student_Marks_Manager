#include<stdio.h>
char subjects[][10] = {"Maths","Physics","B.E","English","CPF"};
int marks[5];
int menuOptions = 0;
int i,sumMarks;
float percent;
int check = 0;
void totalMarks(){
    sumMarks=marks[0]+marks[1]+marks[2]+marks[3]+marks[4];
}
void percentage(){
    percent=sumMarks/500.0*100;
    
}

int main() {
    
    while (menuOptions != 4){
        printf("1. Enter Marks\n2. Display Marks\n3. Show Result\n4. Exit\n");
        printf("Select Option: ");
        scanf("%d", &menuOptions);
        
        switch(menuOptions)
        {

            case 1:
                for (i=0;i<5;i++)
                {
                    again:
                    printf("%s:",subjects[i]);
                    scanf("%d", &marks[i]);
                    if (marks[i]>100 || marks[i]<1)
                    {
                        printf("Enter Marks Between 1 - 100\n");
                        goto again;
                    }

                }
                check +=1;
                break;
            
            case 2:
                if (check == 0)
                {
                    printf("Please Enter Marks First\n");
                    printf("\n");
                    break;
                }
                printf("-------------------Student Marks-------------------\n");
                for (i = 0; i < 5; i++)
                {
                    printf("%s  :  %d\n",subjects[i],marks[i]);
                }
                
                printf("\n");
                break;

            case 3:
                printf("-------------------Student Result-------------------\n");
                totalMarks();
                percentage();
                if (check == 0)
                {
                    printf("Please Enter Marks First\n");
                    printf("\n");
                    break;
                }
                
                printf("Total Marks: %d/500\n", sumMarks);
                printf("Percentage : %.2f%%\n", percent);
                if (sumMarks > 165 && percent > 33)
                {
                    printf("PASS!!!");
                }
                else{
                    printf("FAIL, Try Again Next Time");
                }
                printf("\n");
                break;

            case 4:
                break;
            
            default:
                printf("Invalid Choice Entered\n");
                printf("\n");
        }
    }
    return 0;
    
}