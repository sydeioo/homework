#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    srand(time(NULL));
    int n = 0;
    while (n < 9)
    {
        printf("\n bir 'n' degeri giriniz (n>8): ");
        scanf("%d", &n);
    }

    int yerlestirme = 0;
    while (yerlestirme != 1 && yerlestirme != 2)
    {
        printf("\n yerlestirme turunu seciniz 1)capraz 2)normal : ");
        scanf("%d", &yerlestirme);
    }

    char matrix[n][n];
    char *kelimeler[4] = {"SOFTWARE", "COMPILER", "FLUTTER", "REACT"};
    int uzunluk[4] = {8, 8, 7, 5};
    int secilen[4];
    int tamam = 0;
    int satir,sutun, x, y, uygun, yerlesti;

    while (tamam==0)
    {
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                matrix[i][j] = '.';

        int kullanilan[5] = {0};
        int yon;
        for (int k = 0; k < 4; k++)
        {
            do {
                yon = rand() % 4 + 1;
            } while (kullanilan[yon] == 1);
            secilen[k] = yon;
            kullanilan[yon] = 1;
        }
        tamam = 1;
        for (int k = 0; k < 4 && tamam; k++)
        {
            yerlesti = 0;
            for (int deneme = 0; deneme < 1000 && yerlesti==0; deneme++)
            {
                satir = rand() % n;
                sutun = rand() % n;
                uygun = 1;
                for (int adim = 0; adim < 2 && uygun; adim++)
                {
                    for (int i = 0; i < uzunluk[k] && uygun; i++)
                    {
                        x = satir;
                        y = sutun;

                        if (yerlestirme == 1)  
                        {
                            if (secilen[k] == 1) 
							{ 
							   x = satir - i; y = sutun + i; 
							}  
                            if (secilen[k] == 2) 
							{ 
							   x = satir - i; y = sutun - i; 
							}  
                            if (secilen[k] == 3) 
							{ 
							  x = satir + i; y = sutun + i; 
							}  
                            if (secilen[k] == 4) 
							{ 
							  x = satir + i; y = sutun - i; 
							}  
                        }
                        else                    
                        {
                            if (secilen[k] == 1) 
							{
								y = sutun + i;
							}
							if (secilen[k] == 2) 
							{
								y = sutun - i;
							}
						   if (secilen[k] == 3) 
							{
								x = satir - i;
							}
						   if (secilen[k] == 4) 
							{
								x = satir + i;
							}
						}

                        if (adim == 0)
                        {
                            if (x < 0 || x >= n || y < 0 || y >= n)
                            {
                            	  uygun = 0;
							}
                            else if (matrix[x][y] != '.' && matrix[x][y] != kelimeler[k][i])
                            {
                            	uygun = 0;
							}
                        }
                        else
                        {
                            matrix[x][y] = kelimeler[k][i];
                        }
                    }
                }
                yerlesti = uygun;
            }
            if (yerlesti==0)
            {
            	tamam = 0; 
			}
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("\n");
        for (int j = 0; j < n; j++)
        {
            if (matrix[i][j] == '.')
            { 
			    matrix[i][j] = '1' + rand() % 3;
            }
		printf(" [%c]", matrix[i][j]);
        }
    }
    printf("\n");
    for (int k = 0; k < 4; k++)
    {
        printf("\n %s : ", kelimeler[k]);
        if (yerlestirme == 1)
        {
            if (secilen[k] == 1)
			{
			  printf("sag yukari");
			} 
            if (secilen[k] == 2) 
			{
			  printf("sol yukari");	
			}
            if (secilen[k] == 3) 
            {
              printf("sag asagi");
			}
			if (secilen[k] == 4) 
			{
			  printf("sol asagi");
			}
        }
        else
        {
            if (secilen[k] == 1)
			{
			 printf("sag");	
			} 
			if (secilen[k] == 2)
			{
			  printf("sol");
			}
            if (secilen[k] == 3)
			{
			  printf("yukari");
			} 
			if (secilen[k] == 4) 
			{
			  printf("asagi");
			}
		}
    }
    return 0;
}
