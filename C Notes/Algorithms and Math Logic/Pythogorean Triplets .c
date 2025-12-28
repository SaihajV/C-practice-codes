# include<stdio.h>

int main(){



int a,b,c;


for ( int i = 1; i < 30; i++)
{
for (int j = 1; j < 30; j++)
{
for (int k = 1; k < 30; k++)
{

if (i*i + j*j == k*k || j*j + k*k == i*i || i*i + k*k == j*j)
				printf("\n%d %d and %d", i, j, k);


}

}

}



return 0;




}