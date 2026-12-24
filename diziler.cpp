#include<stdio.h>
int main()
{
	int n,i;
	printf("\n diziye eklemek istediginiz eleman sayisini giriniz:");
	scanf("%d",&n);
	int dizi[n];
	while(n<5)
	{
		printf("\n 5 ten az eleman alamazsiniz. tekrar giriniz!");
		printf("\n diziye eklemek istediginiz eleman sayisini giriniz:");
		scanf("%d",&n);
	}
	for(int i=0;i<n;i++)
	{
		printf("\n %d. elemani diziye aliniz",i+1);
		scanf("%d",&dizi[i]);
	}
	int tekSayac=0;
	for(int i=0;i<n;i++)
	{
		if(dizi[i]%2!=0)
		{
		  tekSayac++;
		}
	}
	int tekDizi[tekSayac];
	int tekindex=0;
	for(int i=0;i<n;i++)
	{
		if(dizi[i]%2!=0)
		{
			tekDizi[tekindex]=dizi[i];
		     tekindex++;
		}
	}
	for(int i=0;i<tekindex-1;i++)
	{
	   for(int j=0;j<tekindex-1-i;j++)
	   {
	   	  if(tekDizi[j]>tekDizi[j+1])
	   	  {
	   	  	  int siralamaDizisi=tekDizi[j];
	   	  	  tekDizi[j]=tekDizi[j+1];
	   	  	  tekDizi[j+1]=siralamaDizisi;
		   }
	   }
	}
	printf("\n tek elemanlari kucukten buguge siralama---->");
	for(int i=0;i<tekindex;i++)
	{
		printf("\t %d",tekDizi[i]);
	}
	   for(int i=0;i<tekindex-1;i++)
	{
	   for(int j=0;j<tekindex-1-i;j++)
	   {
	   	  if(tekDizi[j]<tekDizi[j+1])
	   	  {
	   	  	  int siralamaDizisi=tekDizi[j];
	   	  	  tekDizi[j]=tekDizi[j+1];
	   	  	  tekDizi[j+1]=siralamaDizisi;
		   }
	   }
	}
	printf("\n tek elemanlari bugukten kucuge siralama---->");
	for(int i=0;i<tekindex;i++)
	{
		printf("\t %d",tekDizi[i]);
    }
	  for(int i=0;i<n-1;i++)
	{
	   for(int j=0;j<n-1-i;j++)
	   {
	   	  if(dizi[j]>dizi[j+1])
	   	  {
	   	  	  int siralamaDizisi=dizi[j];
	   	  	  dizi[j]=dizi[j+1];
	   	  	  dizi[j+1]=siralamaDizisi;
		   }
	   }
	}
	printf("\n elemanlari kucukten buguge siralama---->");
	for(int i=0;i<n;i++)
	{
		printf("\t %d",dizi[i]);
	}
		  for(int i=0;i<n-1;i++)
	{
	   for(int j=0;j<n-1-i;j++)
	   {
	   	  if(dizi[j]<dizi[j+1])
	   	  {
	   	  	  int siralamaDizisi=dizi[j];
	   	  	  dizi[j]=dizi[j+1];
	   	  	  dizi[j+1]=siralamaDizisi;
		   }
	   }
	}
	printf("\n elemanlari buyukten kucuge siralama---->");
	for(int i=0;i<n;i++)
	{
		printf("\t %d",dizi[i]);
	}
return 0;
}
