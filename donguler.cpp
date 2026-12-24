#include <stdio.h>

int main()
{
    int taban, hedef, okundu = 0;
    unsigned int deger = 0, kuvvet = 1;
    unsigned long long ikilik = 0;

    printf("\n taban giriniz (2, 8, 10, 16):...");
    scanf("%d", &taban);
    printf("\n donusum tabani giriniz (2, 8, 10, 16):...");
    scanf("%d", &hedef);

    if ((taban != 2 && taban != 8 && taban != 10 && taban != 16) ||
        (hedef != 2 && hedef != 8 && hedef != 10 && hedef != 16))
    {
        printf("Gecersiz taban.");
        return 1;
    }

    printf("\n sayi giriniz:...");

    /* 1. adim: sayiyi oku */
    if (taban == 16)
        okundu = scanf("%x", &deger);
    else if (taban == 8)
        okundu = scanf("%o", &deger);
    else if (taban == 10)
        okundu = scanf("%u", &deger);
    else
    {
        okundu = scanf("%llu", &ikilik);
        while (ikilik > 0)
        {
            if (ikilik % 10 > 1)
                okundu = 0;
            deger = deger + (ikilik % 10) * kuvvet;
            kuvvet = kuvvet * 2;
            ikilik = ikilik / 10;
        }
    }

    if (okundu != 1 || getchar() != '\n')
    {
        printf("Gecersiz sayi.");
        return 1;
    }

    /* 2. adim: en buyuk basamaktan baslayarak yazdir */
    kuvvet = 1;
    while (deger / kuvvet >= hedef)
        kuvvet = kuvvet * hedef;

    while (kuvvet > 0)
    {
        printf("%X", deger / kuvvet % hedef);
        kuvvet = kuvvet / hedef;
    }

    return 0;
}
