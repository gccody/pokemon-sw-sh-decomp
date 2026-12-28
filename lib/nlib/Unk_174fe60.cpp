// Scope: common
//
// nlib's threads: a thread's memory, and what wakes the ones that wait at a quick exit. Built with clang 6.0.1
// (docs/compiler.md, "nlib"). Placeholder names.
#include <stdlib.h>

#include "nlib/Unk_174fd80.h"

extern pthread_mutex_t Unk_2461110 __attribute__((visibility("hidden")));
extern pthread_cond_t Unk_2461130 __attribute__((visibility("hidden")));
extern pthread_cond_t Unk_2461150 __attribute__((visibility("hidden")));
extern bool Unk_27fc308 __attribute__((visibility("hidden")));

// 0x710174fe60
void Unk_174fe60(void* thread) {
    free(thread);
}

// 0x710174fe70
// The threads that wait are woken up, with the flag that says so set.
void Unk_174fe70() {
    Unk_174fef0(1, 1);
    pthread_mutex_lock(&Unk_2461110);
    Unk_174fef0(1, 0);
    Unk_27fc308 = true;
    pthread_mutex_unlock(&Unk_2461110);
    pthread_cond_broadcast(&Unk_2461130);
    pthread_cond_broadcast(&Unk_2461150);
}

// 0x710174fee0
void Unk_174fee0() {
    at_quick_exit(Unk_174fe70);
}
