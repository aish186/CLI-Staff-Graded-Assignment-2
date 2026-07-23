#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <signal.h>
#include <stdlib.h>

int main()
{
    pid_t pid;

    pid = fork();

    if(pid == 0)
    {
        printf("Child Process Started\n");
        printf("Child PID = %d\n", getpid());

        sleep(10);

        printf("Child Process Finished\n");
    }
    else
    {
        printf("Parent Process\n");
        printf("Parent PID = %d\n", getpid());

        sleep(3);

        printf("Parent terminates unresponsive child using SIGTERM\n");

        kill(pid, SIGTERM);

        wait(NULL);

        printf("Zombie Process Prevented\n");
    }

    return 0;
}
