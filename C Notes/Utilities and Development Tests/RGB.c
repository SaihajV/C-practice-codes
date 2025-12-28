#include<stdio.h>
#include<math.h>

int main(){


float r,g,b,c,m,y,k,w;

printf("Enter the value of RED BLUE GREEN \n");
scanf("%f %f %f", &r,&b,&g);



if ((r>=0 && r<=255) && (g>=0 && g<=255) && (b>=0 && b<=255)) // interval
{
r=r;
g=g;
b=b;

if (r==0 && g==0 && b==0)              //// special case
{

c=m=y=0.0;
k=1.0;

printf("The value of cyan is %f\n value of magenta is %f\n value of yellow is %f\n value of black is %f\n",c,m,y,k);

}


else
{ if(w<r)
        w=r/255;
      
if(w<g)
        w=g/255;
    
 if(w<b)
        w=b/255;                   // every calculation

c= (w-r/255)/w;

m= (w-g/255)/w;

y= (w-b/255)/w;

k=1-w;


printf("The value of cyan is %f\n value of magenta is %f\n value of yellow is %f\n value of black is %f\n",c,m,y,k);
}
}


else
printf("ENTER RIGHT VALUE!!!!");


return 0;



}