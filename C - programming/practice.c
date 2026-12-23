#include<stdio.h>
#include<string.h>
struct student
{
    int rollno;
    char name[20];
    char clas[10];
}a = {101,"yukta","BCA"};
struct student b;
void main ()
{
    b. rollno = 102;
    strcy (b.name,"Pooja");
    strcy (b.clas,"BCA");
    struct student c;
    scanf("%d",&c.rollno);
    scanf("%d",&c.name);
    scanf("%d",&c.clas);
    printf("\n\n%d--%s \n\n",a.rollno,a.name,a.clas);
    printf("\n\n%d--%s \n\n",b.rollno,b.name,b.clas);
}
