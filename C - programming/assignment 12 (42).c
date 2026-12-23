#include<stdio.h>
//Modular Programming
void main()
{
    int arr [10], N = 10, i, j, k;
    printf("Enter Unique Array Elements -- \n");
    for (i = 0; i < N ; i++){
        printf("Enter Elements [%d] -- ", i);
        scanf("%d",&arr[i]);
        for(j = 0 ; j < i ; j++){
            if(arr[i] == arr[j]){
                system("cls");
                printf("Enter Unique Array Elements -- \n");
                for(k = 0 ;k < i ; k++){
                    printf("Enter Elements [%d] -- %d\n",k,arr[k]);
                }
                i++;
            }
        }
    }
    printf("\nUnique Array Elements are-- \n\n");
    for(i = 0 ; i < N ; i++){
        printf("%d" ,arr[i]);
    }
    printf("\n\n Prime Array Elements are-- \n\n");
    for(i = 0 ; i < N ; i++){
            for(j = 2, k = 0; j <= arr[i] ; j++){
                if(arr[i] % j == 0){
                    k++;
                }
            }
            if(k == 1)
                printf("%d ",arr[i]);
    }
}
