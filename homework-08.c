#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define N 6

int main()
{
    int data[N];

    printf("Lutfen 6 adet sayi giriniz: \n");

    for(int i = 0; i < N; i++){
        printf("%d. sayiyi giriniz: ",i+1);
        scanf("%d", &data[i]);
    }

    printf("Siralanmamis dizi: ");
    for(int i = 0; i < N; i++){
        printf("%d ", data[i]);
    }
    int temp, step = 0;
    //bubble sort
    for(int i = 0; i < N - 1; i++){
        bool flag = true;
        for(int j = 0; j < N - i - 1; j++){
            if(data[j]>data[j+1]){
                flag = false;
                temp = data[j];
                data[j] = data[j+1];
                data[j+1] = temp;
                step++;
            }
        }
        if(flag){break;}
    }

    printf("\nSiralanmis dizi: ");
    for(int i = 0; i < N; i++){
        printf("%d ", data[i]);
    }
    printf("\nYer degistirme sayisi: %d", step);
}
