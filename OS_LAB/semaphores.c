#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/sem.h>
#include <sys/ipc.h>
#include <sys/types.h>
#define SEM_KEY 1234 // Key for semaphore set
int main()
{
    int sem_id;
    struct semid_ds sem_info;
    // Create a semaphore set with one semaphore
    sem_id = semget(SEM_KEY, 1, IPC_CREAT | 0666);
    if (sem_id == -1)
    {
        perror("semget");
        exit(1);
    }
    // Get semaphore information
    if (semctl(sem_id, 0, IPC_STAT, &sem_info) == -1)
    {
        perror("semctl IPC_STAT");
        exit(1);
    }
    printf("Semaphore Information:\n");
    printf("Semaphore ID: %d\n", sem_id);
    printf("Owner's UID: %d\n", sem_info.sem_perm.uid);
    printf("Owner's GID: %d\n", sem_info.sem_perm.gid);
    printf("Mode: %#o\n", sem_info.sem_perm.mode);
    printf("Semaphore Value: %d\n", semctl(sem_id, 0, GETVAL));
    // Set semaphore value
    if (semctl(sem_id, 0, SETVAL, 5) == -1)
    {
        perror("semctl SETVAL");
        exit(1);
    }
    printf("Semaphore Value set to 5\n");
    printf("New Semaphore Value: %d\n", semctl(sem_id, 0, GETVAL));
    // Remove the semaphore set
    if (semctl(sem_id, 0, IPC_RMID, 0) == -1)
    {
        perror("semctl IPC_RMID");
        exit(1);
    }
    return 0;
}