#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
int main()
{
    pid_t pid;
    pid = fork();
    if (pid > 0)
    {
        printf("Parent process running\n");
        wait(NULL);
        printf("Child finished, parent exiting\n");
    }
    else
    {
        printf("Child process running\n");
        sleep(5);
        printf("Child finished after sleep\n");
    }
    return 0;
}
