#include<stdio.h>
#include<stdlib.h>

int main()
{
    #ifdef _WIN32
        printf("Project is running on windows plateform\n");
    #else
        printf("Project is running on linux/ mac plateform\n");

    #endif

    return 0;
}