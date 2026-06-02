#include <stdio.h>

int main() {
    int s1,s2,s3,s4,s5,sum,avg;
    float percentage;
    int pan = 0;

    printf("Enter marks of s1: ");
    scanf("%d", &s1);
    
    printf("Enter marks s2: ");
    scanf("%d", &s2);

    printf("Enter marks s3: ");
    scanf("%d", &s3);

    printf("Enter marks s4: ");
    scanf("%d", &s4);

    printf("Enter marks s5: ");
    scanf("%d", &s5);

    sum = s1 + s2 + s3 + s4 + s5;
    
    percentage = (sum / 500.0) * 100;
    
    printf("Total Sum of Marks %d \n", sum);
    printf("Percentage =  %.2f%%\n", percentage);

    if (s1,s2,s3,s4,s5 <= 18){
        printf("Fail \n");
    }
    else{
        if (percentage >= 90 && percentage < 100){
            printf("Grade A\n");
        }else if( percentage > 60 && percentage < 80){
            printf("Grade B\n");
        }else if (percentage > 50 && percentage < 60){
            printf("Grade C\n");
        }else
            printf("Fail\n");
    }


    if(s1 < 18){
        printf("Subject s1 makrs is else then 18\n");
        printf("you have to pay 500 for s1\n");
        pan = pan + 500;
    }
    if(s2 < 18){
        printf("Subject s2 makrs is else then 18 \n");
        printf("you have to pay 500 for s2 \n");
        pan = pan + 500;
    }
    if(s3 < 18){
        printf("Subject s3 makrs is else then 18 \n");
        printf("you have to pay 500 for s3 \n");
        pan = pan + 500;
    }
    if(s4 < 18){
        printf("Subject s4 makrs is else then 18 \n");
        printf("you have to pay 500 for s4 \n");
        pan = pan + 500;
    }
    if(s5 < 18){
        printf("Subject s5 makrs is else then 18 \n");
        printf("you have to pay 500 for s5 \n");
        pan = pan + 500;
    }
    
    printf("Total you have to pay : %d \n", pan);
    return 0;
}