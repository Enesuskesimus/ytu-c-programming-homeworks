#include <stdio.h>
#include <stdlib.h>

/* Soru olarak: MAK3071 sistem dinamigi ve simulasyon
dersindeki odevi C dilinde cozecegim. odev linki:
https://drive.google.com/file/d/12tYeuoDOCoHE9XmmwIC5cXnXlyhC69Up */

int main()
{
    // 0 ile 30 arasinda 0.01 saniye araliklarla zaman araliklarini dizi ile tanımliyoruz
    double dt = 0.01;
    int N = (30-0)/dt+1;
    double t[N];
    for(int i=0;i<3001;i++){
        t[i] = i*dt;
    }

    //keyfi olarak degerler veriyoruz
    double m1 = 1.0, m2 = 1.2, m3 = 1.4;
    double k1 = 18, k2 = 20, k3 = 22, k4 = 24;
    double c1 = 0.6, c2 = 0.8, c3 = 1.0, c4 = 1.2;
    //F3 step giris oldugu icin 1 olarak, belirlenir, diger kuvvetler kullanilmayacak
    double F1= 0, F2 = 0, F3 = 1.0;

    //yer degistirme dizilerini ve hız ivme degiskenlerini olusturuyoruz
    double x1[N], x2[N], x3[N];
    x1[0] = x2[0] = x3[0] = 0; //inital condition olarak 0 veriyoruz
    double v1 = 0, v2 = 0, v3 = 0;
    double a1, a2, a3;

    //Kutlelerin hareket denklemleri ve x hesaplamalari
     for(int i = 0; i < N - 1; i++){

        a1 = (-k1 * x1[i] - c1 * v1 + k2 * (x2[i] - x1[i]) + c2 * (v2 - v1)) / m1;
        a2 = (k3 * (x3[i] - x2[i]) + c3 * (v3 - v2) - k2 * (x2[i] - x1[i]) - c2 * (v2 - v1)) / m2;
        a3 = (F3 - k3 * (x3[i] - x2[i]) - c3 * (v3 - v2) - k4 * x3[i] - c4 * v3) / m3;

        v1 += a1 * dt;
        v2 += a2 * dt;
        v3 += a3 * dt;

        x1[i+1] = x1[i] + v1 * dt;
        x2[i+1] = x2[i] + v2 * dt;
        x3[i+1] = x3[i] + v3 * dt;
    }

    //kuvvet m3'e uygulandigi icin yalnizca m3
    //maksimum deger:
    int maxIndex = 0;
    for(int i = 1; i < N; i++){
        if(x3[i] > x3[maxIndex]){
            maxIndex = i;
        }
    }

    printf(" t (s)      x1 (m)      x2 (m)      x3 (m)\n"); //okunakli olmasi icin bosluk birakiyoruz
    for(int i = 0; i < N; i += 500){
        printf("%5.2f  %12.6f  %10.6f  %10.6f\n", t[i], x1[i], x2[i], x3[i]);//yukarıdaki bosluklara uymasini sagliyoruz
    }

    double settledX3 = x3[N-1];
    double overshoot = (x3[maxIndex] - settledX3) / settledX3 * 100;

    printf("\nMaksimum x3: %.6f m\n", x3[maxIndex]);
    printf("Zaman: %.2f s\n", t[maxIndex]);
    printf("\nSteady state x3: %.6f m", settledX3);
    printf("\nOvershoot: %.2f%%", overshoot);
}
