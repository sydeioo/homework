#include<stdio.h>
int main()
{
	int sayi,m1,m2;
	printf("\n 4 basanakli bir sayi giriniz...");
	scanf("%d",&sayi);
	int b1= sayi%10;
	sayi=sayi/10;
	int b2=sayi%10;
	sayi=sayi/10;
	int b3=sayi%10;
	sayi=sayi/10;
	int b4=sayi;
	printf("\nbasamaklar:%d %d %d %d",b4,b3,b2,b1);
	int f1=(b4*b4+b3*b3)-(b2*b2+b1*b1);
	int m_1=(b4*b4)+(b3*b3);
	int m_2=(b2*b2)+(b1*b1);
	int fark1=f1;
	if(f1<0)
	{
		fark1=f1*(-1); 
		printf("\n\n |(%d*%d+%d*%d)-(%d*%d+%d*%d)|=|%d-%d|=%d",b1,b1,b2,b2,b3,b3,b4,b4,m_1,m_2,fark1);
		printf("\n\n (%d,%d) (%d,%d) = %d",b4,b3,b2,b1,fark1);
	}
	else
	{
		printf("\n\n |(%d*%d+%d*%d)-(%d*%d+%d*%d)|=|%d-%d|=%d",b4,b4,b3,b3,b2,b2,b1,b1,m_1,m_2,f1);
		printf("\n\n (%d,%d) (%d,%d) = %d",b4,b3,b2,b1,f1);
	}
	int f2=(b4*b4+b2*b2)-(b3*b3+b1*b1);
	int m3=b4*b4+b2*b2;
	int m4=b3*b3+b1*b1;
	int fark2=f2;
	if (f2<0)
	{
		fark2=f2*(-1);
		printf("\n\n |(%d*%d+%d*%d)-(%d*%d+%d*%d)|=|%d-%d|=%d",b4,b4,b2,b2,b3,b3,b1,b1,m3,m4,fark2);
		printf("\n\n (%d,%d) (%d,%d) = %d",b4,b2,b3,b1,fark2);
	}
	else
	{
		printf("\n\n |(%d*%d+%d*%d)-(%d*%d+%d*%d)|=|%d-%d|=%d",b4,b4,b2,b2,b3,b3,b1,b1,m3,m4,f2);
		printf("\n\n (%d,%d) (%d,%d) = %d",b4,b2,b3,b1,f2);
	}
	int f3=(b4*b4+b1*b1)-(b3*b3+b2*b2);
	int m5=b4*b4+b1*b1;
	int m6=b3*b3+b2*b2;
	int fark3=f3;
    if (f3<0)
    {
    	fark3=f3*(-1);
    	printf("\n\n |(%d*%d+%d*%d)-(%d*%d+%d*%d)|=|%d-%d|=%d",b4,b4,b1,b1,b3,b3,b2,b2,m5,m6,fark3);
    	printf("\n\n (%d,%d) (%d,%d) = %d",b4,b1,b3,b2,fark3);
	}
	else
	{
		printf("\n\n |(%d*%d+%d*%d)-(%d*%d+%d*%d)|=|%d-%d|=%d",b4,b4,b1,b1,b3,b3,b2,b2,m5,m6,f3);
		printf("\n\n (%d,%d) (%d,%d) = %d",b4,b1,b3,b2,f3);
    }
    if(fark1>=fark2 && fark1>=fark3)
    {
    	printf("\n\n maksimum: (%d,%d)(%d,%d)=%d",b4,b3,b2,b1,fark1);
    }
	else if(fark2>=fark3)
	{
		printf("\n\n maksimum: (%d,%d)(%d,%d)=%d",b4,b2,b3,b1,fark2);
	}
	else
	{
		printf("\n\n maksimum: (%d,%d)(%d,%d)=%d",b4,b1,b3,b2,fark3);	
	}
	if(fark1<=fark2 && fark1<=fark3)
	{
		printf("\n\n minimum: (%d,%d)(%d,%d)=%d",b4,b3,b2,b1,fark1);
	}
	else if(fark2<=fark3)
	{
		printf("\n\n minimum: (%d,%d)(%d,%d)=%d",b4,b2,b3,b1,fark2);
	}
	else
	{
		printf("\n\n minimum: (%d,%d)(%d,%d)=%d",b4,b1,b3,b2,fark3);
	}
    return 0;
}

