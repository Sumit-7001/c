#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
int main()
{
    pid_t pid;
    pid = fork();
    if (pid == 0)
    {
        printf("\nit is a child process and Pid is %d",pid);
        // printf("%d", pid);
    }
    else if (pid < 0)
    {
        printf("\nan error generated");
    }
    else
    {
        printf("\nit is a parent proces pid is %d",pid);
        // printf("%d", pid);
    }
    return 0;
}
