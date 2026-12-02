#include <stdio.h>

int main(void){
    int num,ans=0;
    int fo(int xa);
    scanf("%d",&num);
    if(num<1||num>10)
    {printf("NG");return 0;}
else
    {for(int is=1;is<=num;is++)
    {ans=fo(is*2);}
    printf("%d",ans);return 0;}
}
int fo(int xa)
{
    static int un=0;un+=xa;return un;
}
