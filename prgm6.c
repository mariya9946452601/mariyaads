#include <stdio.h>
#include <stdlib.h>
struct bit { unsigned x:1; };
int uset[]={0,1,2,3,4,5,6,7,8,9}, SIZE=10;
void readset(struct bit a[],int n);
void printset(struct bit a[]);
void unionset(struct bit a[],struct bit b[],struct bit c[]);
void intersect(struct bit a[],struct bit b[],struct bit c[]);
void difference(struct bit a[],struct bit b[],struct bit c[]);
int main(void)
{
struct bit a[10]={0},b[10]={0},c[10]={0};
int n;
printf("No. of elements in set A: ");
scanf("%d",&n);
readset(a,n);
printf("No. of elements in set B: ");
scanf("%d",&n);
readset(b,n);
printf("Set A: ");
printset(a);
printf("Set B: ");
printset(b);
unionset(a,b,c);
printf("A U B = ");
printset(c);
intersect(a,b,c);
printf("A intersection B = ");
printset(c);
difference(a,b,c);
printf("A - B = ");
printset(c);
return 0;
}
void readset(struct bit a[],int n)
{
int i,x;
printf("Enter %d elements:\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&x);
if(x>=0&&x<SIZE)
a[x].x=1;
else
{
printf("Invalid element. Enter again: ");
i--;
}
}
}
void printset(struct bit a[])
{
int i;
printf("{ ");
for(i=0;i<SIZE;i++)
if(a[i].x)
printf("%d ",uset[i]);
printf("}\n");
}
void unionset(struct bit a[],struct bit b[],struct bit c[])
{
int i;
for(i=0;i<SIZE;i++)
c[i].x=a[i].x|b[i].x;
}
void intersect(struct bit a[],struct bit b[],struct bit c[])
{
int i;
for(i=0;i<SIZE;i++)
c[i].x=a[i].x&b[i].x;
}
void difference(struct bit a[],struct bit b[],struct bit c[])
{
int i;
for(i=0;i<SIZE;i++)
c[i].x=a[i].x&!b[i].x;
}
