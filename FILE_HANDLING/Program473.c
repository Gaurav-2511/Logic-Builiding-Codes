#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<stdlib.h>

int main()
{
    int fd = 0;

    fd = creat("Marvellous.txt",0777);//

    if(fd == -1)
    {
        printf("Unabe to creat file\n");
    }
    else
    {
        printf("File get succesfully creat whith fd %d\n",fd);
    }
    return 0;
}