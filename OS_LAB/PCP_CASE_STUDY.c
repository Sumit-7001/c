#include <stdio.h> 
#include <pthread.h> 
#include <semaphore.h> 
#include <unistd.h> 
 
int balance = 1000;   // Shared bank account balance 
sem_t semaphore;      // Semaphore for synchronization 
 
void* transaction(void* arg) 
{ 
    int id = *(int*)arg; 
 
    sem_wait(&semaphore);   // Enter critical section 
 
    printf("Customer %d accessing account\n", id); 
    printf("Current Balance: %d\n", balance); 
 
    int amount = 100; 
 
    if(balance >= amount) 
    { 
        printf("Customer %d withdrawing %d\n", id, amount); 
        balance -= amount; 
        sleep(1); 
        printf("Customer %d new balance: %d\n", id, balance); 
    } 
    else 
    { 
        printf("Customer %d insufficient balance\n", id); 
    } 
 
    printf("Customer %d leaving account\n\n", id); 
 
    sem_post(&semaphore);   // Exit critical section 
} 
 
int main() 
{ 
    pthread_t customers[5]; 
    int id[5]; 
 
    sem_init(&semaphore, 0, 1);   // Binary semaphore (mutex) 
 
    for(int i=0;i<5;i++) 
    { 
        id[i] = i+1; 
        pthread_create(&customers[i], NULL, transaction, &id[i]); 
    } 
 
    for(int i=0;i<5;i++) 
    { 
        pthread_join(customers[i], NULL); 
    } 
 
    sem_destroy(&semaphore); 
 
    printf("Final Balance: %d\n", balance); 
 
    return 0; 
}