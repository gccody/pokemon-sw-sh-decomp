// Scope: common
//
// What runs at a quick exit (Unk_174fee0 registers it): the threads that wait
// are woken up, with the flag that says so set.
#include <pthread.h>
#include <types.h>

extern pthread_mutex_t Unk_2461110 __attribute__((visibility("hidden")));
extern pthread_cond_t Unk_2461130 __attribute__((visibility("hidden")));
extern pthread_cond_t Unk_2461150 __attribute__((visibility("hidden")));
extern bool Unk_27fc308 __attribute__((visibility("hidden")));
int Unk_174fef0(int, int);

// 0x710174fe70
void Unk_174fe70() {
    Unk_174fef0(1, 1);
    pthread_mutex_lock(&Unk_2461110);
    Unk_174fef0(1, 0);
    Unk_27fc308 = true;
    pthread_mutex_unlock(&Unk_2461110);
    pthread_cond_broadcast(&Unk_2461130);
    pthread_cond_broadcast(&Unk_2461150);
}
