#include<stdio.h>
#include<stdlib.h>

int main(){

    int marks[5];
    int i,ch;
    float per;
    
    while(1)
    {
        printf("\n1.Enter marks");
        printf("\n2.Display marks");
        printf("\n3.Calculate percentage");
        printf("\n4.Exit");
        printf("\nEnter your choice: ");
        if (scanf("%d", &ch) != 1) {
            while(getchar() != '\n'); // Clear buffer
            continue;
        }

        switch(ch){
            case 1:
                printf("Enter marks of 5 subjects: ");
                for(i=0;i<5;i++)
                {
                    scanf("%d",&marks[i]);
                }
                break;
            case 2:
                printf("Marks of 5 subjects: ");
                for(i=0;i<5;i++)
                {
                    printf("%d ",marks[i]);
                }
                printf("\n");
                break;
            case 3:
                per=0;
                for(i=0;i<5;i++)
                {
                    per+=marks[i];
                }
                per/=5;
                printf("Percentage: %.2f",per);

                if(per>=80)
                {
                    printf("\nGrade: A\n");
                }
                else if(per>=60)
                {
                    printf("\nGrade: B\n");
                }
                else if(per>=40)
                {
                    printf("\nGrade: C\n");
                }
                else
                {
                    printf("\nGrade: F\n");
                }
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}