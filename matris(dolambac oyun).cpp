#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int n1 = 5, n2 = 5;
    int matris[n1][n2];
    int yurunen[n1][n2];  
    int gezildi[n1][n2]; 
    int kazandik = 0;

    while (kazandik==0)
    {
        for (int i = 0; i < n1; i++)
            for (int j = 0; j < n2; j++)
            {
                matris[i][j] = 0+rand()%2;  
                yurunen[i][j] = 0; 
                gezildi[i][j] = 0; 
            }
        matris[0][0] = 1;   
        matris[n1-1][n2-1] = 1;

        printf("\n\n\n oyun baslamadan onceki board:");
        for (int i = 0; i < n1; i++)
        {
            printf("\n\n");
            for (int j = 0; j < n2; j++)
                printf("\t [%d]", matris[i][j]);
        }

        
        int adim = 1;
        int cop_i[n1*n2], cop_j[n1*n2]; 
        int top = 0; 
        int satirno_i = 0, sutunno_j = 0; 

        yurunen[0][0] = adim;
        gezildi[0][0] = 1;
        cop_i[top] = satirno_i; cop_j[top] = sutunno_j; top++;

        while (!(satirno_i == n1-1 && sutunno_j == n2-1))
        {
            int yenisatir_i = satirno_i, yenisutun_j = sutunno_j;
            int bulundu = 1;

            if (satirno_i > 0 && matris[satirno_i-1][sutunno_j] == 1 && !gezildi[satirno_i-1][sutunno_j])            
                yenisatir_i = satirno_i - 1;
            else if (satirno_i < n1-1 && matris[satirno_i+1][sutunno_j] == 1 && !gezildi[satirno_i+1][sutunno_j])    
                yenisatir_i = satirno_i + 1;
            else if (sutunno_j > 0 && matris[satirno_i][sutunno_j-1] == 1 && !gezildi[satirno_i][sutunno_j-1])      
                yenisutun_j = sutunno_j - 1;
            else if (sutunno_j < n2-1 && matris[satirno_i][sutunno_j+1] == 1 && !gezildi[satirno_i][sutunno_j+1])   
                yenisutun_j = sutunno_j + 1;
            else
                bulundu = 0;

            if (bulundu)
            {
                satirno_i = yenisatir_i; sutunno_j = yenisutun_j;
                adim++;
                yurunen[satirno_i][sutunno_j] = adim;
                gezildi[satirno_i][sutunno_j] = 1;
                cop_i[top] = satirno_i; cop_j[top] = sutunno_j; top++;
            }
            else                          
            {
                if (top == 1) break;      
                top--;  
                satirno_i = cop_i[top-1];
                sutunno_j = cop_j[top-1];
                adim++;
                yurunen[satirno_i][sutunno_j] = adim;
            }
        }

        kazandik = (satirno_i == n1-1 && sutunno_j == n2-1);

        if (kazandik==1) printf("\n\n\n CIKIS BULUNDU, oyun bittikten sonra board (%d adim):", adim);
        else        printf("\n\n\n CIKILAMADI! boardin son hali:");

        for (int i = 0; i < n1; i++)
        {
            printf("\n\n");
            for (int j = 0; j < n2; j++)
            {
                if (yurunen[i][j] > 0) printf("\t [%d]", yurunen[i][j]);
                else              printf("\t [%d]", matris[i][j]);
            }
        }
        if (kazandik!=1) printf("\n\n yeni board uretiliyor...");
    }
    printf("\n");
    return 0;
}
