#include<stdio.h>
   int main()
{
    char name [30];
    float cp,cf,os,total,per;
    printf ("Enter Student Details--\n");
    printf ("Enter Student Name--");
    scanf ("%[^\n]s",&name);
    printf ("Enter Student Marks--\n");
    printf ("C Progamming(0-100)--");
    scanf("%f",&cp);
    printf ("Computer Fundamentals(0-100)--");
    scanf("%f",&cf);
    printf ("Operating System(0-100)--");
    scanf("%f",&os);
    total=cp+cf+os;
    per=(total*100)/300;
    printf("\n students Details are--\n");
    printf("Student Name --%\n",name);
    printf("C Programming--%.2f\n",cp);
    printf("Computer Fundamentals--%.2f\n",cf);
    printf("Operating System--%.2f\n",os);
    printf("Total Marks--%.2f/300\n ",total);
    printf("Percentage--%%.2f\n ",per);
    printf("Division--");
    if (per>=60)
        printf("First Division\n");
    else if (per>=48)
        printf("Second Division\n");
    else if (per>=36)
        printf("Third Division\n");
    else
        printf("Fail\n");


}
