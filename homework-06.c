#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define N 7

void dayanimSirala(size_t n, int a[]){
    int temp;
    for(size_t i = 0; i < n-1; i++){
        bool flag = true;
        for(size_t j = 0; j < n - i - 1; j++){
            if(a[j] > a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                flag = false;
            }
        }if(flag){break;}
    }
}

int main()
{
    int dayanimlar[N] = {412, 385, 450, 398, 367, 425, 401};

    printf("Olcumler (MPa): ");
    for(int i = 0; i < N; i++){
        printf("%d ", dayanimlar[i]);
    }

    dayanimSirala(N,dayanimlar);

    printf("\nSirali Olcumler(MPa): ");
    for(int i = 0; i<N; i++){
        printf("%d ", dayanimlar[i]);
    }

    printf("\nEn dusuk dayanim: %d MPa", dayanimlar[0]);
    printf("\nEn yuksek dayanim: %d MPa\n", dayanimlar[N-1]);
    if(N%2 != 0){
        printf("Medyan: %d MPa", dayanimlar[(N-1)/2]);
    }else{
        printf("Medyan: %.2f MPa", (dayanimlar[N/2]+dayanimlar[N/2 - 1])/2.0);
    }

    int red = 0;
    while(red < N && dayanimlar[red]<380){
        red++;
    }
    printf("\nReddedilen numune sayisi: %d", red);
}
