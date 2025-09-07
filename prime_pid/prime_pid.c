#include "user.h"

int main()
  {
    int pid1 = getpid();
    int pid2 = fork();

    if(pid2 < 0)
      {
        printf("Error\n");
        exit(1);
      }
    else if(pid2 > 0)
      {
        printf("PID of parent process: %d\n", pid1);
        printf("PID of child process: %d\n", pid2);
      }

    return 0;
  }