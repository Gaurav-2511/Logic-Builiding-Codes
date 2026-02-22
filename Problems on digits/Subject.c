#include<stdio.h>

int main()
{
    int phy, che, math, eng, hindi, total;
    double avg;

    printf("Ernter marks of 5 subject : \n");
    scanf("%d%d%d%d%d",&phy, &che, &math, &eng, &hindi);

    total = phy + che + math + eng + hindi;
    printf("Total Marks : %d\n",total);

    avg = total/5.0;
    printf("Average Marks :%lf",avg);

    return 0;
}