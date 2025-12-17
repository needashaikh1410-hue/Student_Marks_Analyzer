#include<stdio.h>
int main(){
    int students,subjects,i,j,choice,passfail[50];
    float marks[50][50],total[50],highest[50],lowest[50],avg[50];
    char grade[50];
    do{
        printf("\n===== STUDENT MARKS ANALYZER =====\n");

        // Input number of students
        printf("Enter number of students (max 50): ");
        scanf("%d", &students);

        // Input number of subjects
        printf("Enter number of subjects (max 50): ");
        scanf("%d", &subjects);
        for(i=0;i<students;i++){
            printf("\n--- Enter marks for Student %d ---\n", i + 1);
            for(j=0;j<subjects;j++){
                do{
                    printf("subject: %d ",j+1);
                    scanf("%f",&marks[i][j]);
                    if(marks[i][j]<0||marks[i][j]>100)
                    printf("Invalid marks enter again !\n");

                }while(marks[i][j]<0||marks[i][j]>100);
            }
        }
    
    for(i=0;i<students;i++){
        total[i]=0;
        highest[i]=marks[i][0];
        lowest[i]=marks[i][0];
        passfail[i]=1;
        for(j=0;j<subjects;j++){
            total[i]+=marks[i][j];
            if (marks[i][j]>highest[i])
            highest[i]=marks[i][j];
            if (marks[i][j]<lowest[i] )
            lowest[i]=marks[i][j];
            if (marks[i][j]<40)
            passfail[i]=0;
        }
        avg[i]=total[i]/subjects;
        if(avg[i] >= 90)
                grade[i] = 'A';
            else if(avg[i] >= 75)
                grade[i] = 'B';
            else if(avg[i] >= 60)
                grade[i] = 'C';
            else if(avg[i] >= 40)
                grade[i] = 'D';
            else
                grade[i] = 'F';

    }
    int topper=0;
    for(i=1;i<students;i++){
        if(avg[i]>avg[topper])
            topper=i;
    }
    float classtotal=0;
    for(i = 0; i < students; i++)
            classtotal += avg[i];
    float classavg=classtotal/students;
    printf("\n\n===== RESULT SUMMARY =====\n");
        printf("\n%-10s %-10s %-10s %-10s %-10s %-10s\n",
               "Student", "Total", "Average", "Highest", "Lowest", "Grade");

        for(i = 0; i < students; i++) {
            printf("%-10d %-10.2f %-10.2f %-10.2f %-10.2f %-10c",
                   i + 1, total[i], avg[i], highest[i], lowest[i], grade[i]);

            if(passfail[i] == 1)
                printf(" PASS\n");
            else
                printf(" FAIL\n");
        }

        printf("\nClass Average: %.2f\n", classavg);
        printf("Topper: Student %d (Avg = %.2f)\n", topper + 1, avg[topper]);

        // Menu
        printf("\nDo you want to analyze again?\n");
        printf("1. Yes\n2. No\nEnter choice: ");
        scanf("%d", &choice);
    }while(choice==1);

    printf("\nThank you for using Student Marks Analyzer!\n");


    return 0;
}