#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b;

    printf("Birinci sayiyi giriniz: ");
    scanf("%d", &a);

    printf("Ikinci sayiyi giriniz: ");
    scanf("%d", &b);

    int *aptr = &a, *bptr = &b;

    int sum, sub, pro;
    sum = *aptr + *bptr;
    sub = *aptr - *bptr;
    pro = *aptr * *bptr;

    printf("Toplam: %d\n",sum);
    printf("Fark: %d\n",sub);
    printf("Carpim: %d\n",pro);

    int temp = *aptr;
    *aptr = *bptr;
    *bptr = temp;

    printf("a'nin yeni degeri: %d\nBellek adresi: %p\n", *aptr, (void *)aptr);
    printf("b'nin yeni degeri: %d\nBellek adresi: %p\n", *bptr, (void *)bptr);
}
