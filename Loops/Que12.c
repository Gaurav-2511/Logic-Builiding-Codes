//1.Enter number : 10
// output : 100 97 94 91 88 85 82 79 76 73

//2. output : 100 97 94 91 88 85 82 79 76 73 70 67 64 
//            61 58 55 52 49 46 43 40 37 34 31 28 25 22
//            19 16 13 10 7 4 1
 
#include<stdio.h>

int main()
{
     int i = 0; 
    // int n = 0;

    // printf("Enter number : ");
    // scanf("%d",&n);

      int a = 100;
    // for(i = 1; i <= n; i++)
    // {
    //     printf("%d ",a);
    //     a = a - 3;
    // }

    for(i = 1; a > 0; i++)
    {
        printf("%d ",a);
        a = a - 3;
    }
    return 0;
}