#include<stdio.h>
int main()
{
    int n;
    int i;
    char name[100][50];
    int admission[100];
    float math[100],english[100], kiswahili[100],science[100] ,computer[100],Social_studies[100],History[100],Geography[100],CRE[100];
    float total[100],average[100];
    char grade [100];
    printf("======MY STUDENT  GRADE  TRACKING  SYSTEM=====\n");

    printf("\nHow many students do you want to Register");
    scanf("%d", &n);

    if(n<1||n>100)
{
    printf("Invalid number of students!\n");
    return 0;
}

 //REGISTER STUDENTS
for (i=0;i<n;i++)
{
    printf(" ====== REGISTER  STUDENT %d ===== \n", i + 1);

      printf("Enter  Student  Name:");
      scanf("%[^\n]", name[i]);

    printf("\n Enter Student Name:");
    scanf("%[^\n]", name[i]);

    printf("Enter Admmission Number of the Student:");
    scanf("%d", &admission[i]);

    printf("\n Enter Mathematics marks:");
    scanf("%f",&math[i]);

    printf("Enter English marks:");
    scanf("%f", &english[i]);

    printf("Enter kiswahili marks:");
    scanf("%f",&kiswahili[i]);

    printf("Enter science marks: ");
    scanf("%f" ,&science[i]);

    printf("Enter computer marks:");
    scanf("%f", &computer[i]);

    printf("Enter Social studies marks:");
    scanf("%f", &Social_studies[i]);

    printf("Enter  History Marks:");
    scanf("%f", &History[i]);

    printf("Enter  Geography marks");
    scanf("%f", &Geography[i]);

    printf("Enter CRE Marks");
    scanf("%f", &CRE[i]);


    // CALCULATE TOTAL AND AVERAGE
    total[i]=math[i]+english[i]+kiswahili[i]+science[i]+computer[i]+Social_studies[i]+CRE[i]+History[i]+Geography[i];

    average[i]=total[i]/9;

    // DETERMINING THE ACQUIRED GRADE
    if (average>=80)
    grade[i]='A';
    else if (average[i]>=70)
    grade[i]='B';
    else if(average[i]>=60)
    grade[i]='C';
    else if (average[i]>=50)
    grade[i] ='D';
    else if(average[i]>=40)
    grade[i]='E';
    else 
    grade[i]='F';
}
    
    // DISPLAY STUDENT REPORT
    printf("\n\n=====STUDENT  REPORT=====\n");

    for (i=0;i<n;i++)
    {
        printf("\n Student%d\n", i+ 1);


    printf("Student  Name:%s\n", name[i]);
    printf("Admission Number:%d\n",admission[i]);

    printf("\nMathematics :%.2f\n", math[i]);
    printf("English:%.2f\n",english[i]);
    printf("Kiswahili:%.2f\n",kiswahili[i]);
    printf("Science:%.2f\n", science[i]);
    printf("Computer:%.2f\n",computer[i]);
    printf("Social studies:%.2f\n",Social_studies[i]);
     printf("History:%.2f\n",History[i]);
     printf("Geography:%.2f\n",Geography[i]);
     printf("CRE:%.2f\n",CRE[i]);
    
     
         
    printf("\nTotal  Marks:%.2f\n", total[i]);
    printf("Average Marks :%.2f\n", average[i]);
    printf("Final Grade:%c\n", grade[i]);

    if (average[i]>=40)
printf("Status :PASS\n");
else 
printf("Status :FAIL\n");
    }
    printf("\n=====REGISTRATION  COMPLETE=====\n");

return 0;

}