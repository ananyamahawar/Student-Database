#include<stdio.h>
void main()
{
    int arr[10], n =10 , i, j, k;
    printf("enter unique Array elements --\n");
    for(i = 0; i < n; i++){
        printf("enter element [ %d ] --" ,i);
        scanf("%d",&arr[1]);
        for(j = 0; j < i; j++){
            if (arr [i]== arr[j]){
                system("cls");
                printf("enter unique array elements -- \n");
                for(k = 0; k < i; k++){
                    printf("enter element [%d] -- %d\n", k, arr[k]);
                }
                i--;
            }
        }
    }
    printf("\nUnique array elements are --\n\n");
    for(i =0; i < n; i++){
        printf("%d", arr[i]);
    }
    printf("\n\n Prime array elements are --\n\n");
    for(i = 0; i < n; i++){
        for(j = 2, k = 0; j <= arr[1]; j++){
            if(arr[i] % j == 0){
                k++;
            }
        }
        if(k == 1)
            printf("%d", arr[i]);

    }
}
