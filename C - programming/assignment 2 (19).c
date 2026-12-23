#include<stdio.h>
void main()
{
    int n;
    char c;
    system("cls");
    printf("Enter a Number--");
    scanf("%d ,&n");
    if(n>=0 && n<=9)
        printf("Number %d is One Digit Number\n",n);
    else if (n>=10 && n<=99)
        printf("Number %d is Two Digit Number\n",n);
    else if (n>=100 && n<=999)
        printf("Number %d is Three Digit Number\n",n);
    else
        printf("Wrong Input.. PLease Input again..");
      printf("\n\nDo you want to contain this code.Press 1 else any key..");
        c= getch();
        if ( c==  '1')
         main();

}
