// prime number

#include <stdio.h>
int main()
{
    int n, i,count=0;

    printf("enter number: ");
    scanf("%d", &n);

    // for (i = 2; i <= n-1; i++)
    // {
    //     if(n%i==0){
    //          printf("%d is not prime...",n);
    //     }
    //     else{
    //         printf("%d is prime...",n);
    //     }
    // }

    for (i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }
    if (count != 0)
    {
        printf("%d is not prime...", n);
    }
    else
    {
        printf("%d is prime...", n);
    }

    return 0;
}