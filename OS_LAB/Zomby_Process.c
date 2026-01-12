#include <stdio.h>
#include <stdlib.h> 
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
int main()
{
    pid_t pid;
    pid = fork();
    if (pid ==0)
    {
        sleep(10);
    }else
    {  
        printf("parent is present ");

    exit(0);
    }
    return 0;
}
