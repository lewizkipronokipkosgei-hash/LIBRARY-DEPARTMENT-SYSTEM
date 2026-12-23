#include<stdio.h>
int main()
{
    char name[50];
    int admission;
    float math,english, kiswahili,science ,computer;
    float total,average;
    char grade;
    printf("======MY STUDENT  GRADE  TRACKING  SYSTEM=====\n");

    printf("\n Enter Student Name:");
    scanf("%[^\n]", name);

    printf("Enter Admmission Number of the Student:");
    scanf("%d", &admission);

    printf("\n Enter Mathematics marks:");
    scanf("%f",&math);

    printf("Enter English marks:");
    scanf("%f", &english);

    printf("Enter kiswahili marks:");
    scanf("%f",&kiswahili);

    printf("Enter science marks: ");
    scanf("%f" ,&science);

    printf("Enter computer marks:");
    scanf("%f", &computer);

    // CALCULATE TOTAL AND AVERAGE
    total=math+english+kiswahili+science+computer;
    average=total/5;

    // DETERMINING THE ACQUIRED GRADE
    if (average>=80)
    grade='A';
    else if (average>=70)
    grade='B';
    else if(average>=60)
    grade='C';
    else if (average>=50)
    grade ='D';
    else if(average>=40)
    grade='E';
    else 
    grade='F';
    
    // DISPLAY STUDENT REPORT
    printf("\n\n=====STUDENT  REPORT=====\n");

    printf("Student  Name:%s\n", name);
    printf("Admission Number:%d\n",admission);

    printf("\nMathematics :%.2f\n", math);
    printf("English:%.2f\n",english);
    printf("Kiswahili:%.2f\n",kiswahili);
    printf("Science:%.2f\n", science);
    printf("Computer:%.2f\n",computer);

    printf("\nTotal  Marks:%.2f\n", total);
    printf("Average Marks :%.2f\n", average);
    printf("Final Grade:%c\n", grade);

    if (average>=40)
printf("Status :PASS\n");
else 
printf("Status :FAIL\n");
return 0;

}