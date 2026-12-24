#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
	srand(time(NULL));
     int n1=5,n2=4;
     int dizi1[n1],dizi2[n2];
     int yer=0,x,elenen; 
     int oyunda1[n1],oyunda2[n2];
     int i;
     int yon, adimSayisi;
     for(i=0;i<n1;i++)
     {
     	dizi1[i]=-10+rand()%21;
     	oyunda1[i]=1; 
	 }
	  for(int i=0;i<n2;i++)
     {
     	dizi2[i]=-10+rand()%21;
     	oyunda2[i]=1; 
	 }
	 printf("\ndizi1: ");
	for (i=0;i<n1;i++){
		printf(" %d ",dizi1[i]);
	}

	 printf("\ndizi2: ");
	for (i=0;i<n2;i++){
		printf(" %d ",dizi2[i]);
	}
	
	int elenmeyen;
	int kalan=n1+n2;
	while(kalan>1) 
	{
		if (yer<n1)
       {
    	x=dizi1[yer]; 
	   }
	   else
	   {
		x=dizi2[yer-n1]; 
	   }
	  if(x>0)
	   {
		yon=1;
		adimSayisi=yon*x;
	   }
	   else
	   {
		yon=-1;
		adimSayisi=yon*x;
	   }
	  	for(int i=0;i<adimSayisi;i++)
	  	{	
			do
			{
				yer=yer+yon;  
				if(yer>=n1+n2) 
				 {
					yer=0; 
				 }
				if(yer<0)  
				 {
					yer=n1+n2-1;
				 }
				if(yer<n1)
				 { 
					elenmeyen=oyunda1[yer];
				 }
				else
				 {
					elenmeyen=oyunda2[yer-n1];
				 }
			} while(elenmeyen==0); 
	  }
		if(yer<n1)
	   {
	   	elenen=dizi1[yer];
		oyunda1[yer]=0;
	   }
	    else
	  {
	  	elenen=dizi2[yer-n1];
		oyunda2[yer-n1]=0;
	  }
	  printf("\n elenen %d.siradaki %d sayisi",yer+1,elenen);
	kalan--; 
	 	 do
		{
			yer=yer+yon; 
			if(yer>=n1+n2)
			  { 
				yer=0;
			  }
			if(yer<0)
			  {
				yer=n1+n2-1;
			  }
			if(yer<n1)
			  {
				elenmeyen=oyunda1[yer];
			  }
			else
			  {
				elenmeyen=oyunda2[yer-n1];
			  }
		} while(elenmeyen==0);
	} 
	if(yer<n1)
	{
		x=dizi1[yer];
	}
	else
	{
		x=dizi2[yer-n1];
	}
	printf(" \n\n%d. siradaki %d oyuncusu kazandi",yer+1,x);
}
