#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
int main()
{
    pid_t pid;
    pid_t child_pid = fork();
    pid = fork();
    if (child_pid > 0)
    {
        sleep(10);
    }
    else
    {
        printf("child is present \n");
        exit(0);
    }
    return 0;
}
