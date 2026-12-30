// user: power & base using loop

#include<stdio.h>
int main()
{
    int power, base, i,ans=1;

    printf("enter power: ");
    scanf("%d", &power);
    printf("enter base: ");
    scanf("%d", &base);

    for (i = 1; i <= power; i++)
    {
        ans=base*ans;
    }
    printf("%d raise to %d is %d ",base,power,ans);
    return 0;
}