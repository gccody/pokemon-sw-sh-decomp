// Scope: common
//
// nlib's threads: what runs at a quick exit, and the list that nobody has joined. Built with clang 6.0.1
// (docs/compiler.md, "nlib"). Placeholder names.
#include <stdlib.h>

#include "nlib/Unk_174fd80.h"

namespace nn {
namespace time {
u64 Finalize();
}
}  // namespace nn

extern pthread_mutex_t Unk_24610e8 __attribute__((visibility("hidden")));
extern u8 Unk_27fc2f8 __attribute__((visibility("hidden")));
// The threads that nobody has joined.
extern Unk_174fdd0_Thread* Unk_27fc300 __attribute__((visibility("hidden")));

// 0x710174fd80
void Unk_174fd80() {
    at_quick_exit(Unk_174fd90_call);
}

// 0x710174fd90
void Unk_174fd90_call() {
    Unk_174fdd0();
    if (Unk_27fc2f8 == 1) {
        nn::time::Finalize();
        Unk_27fc2f8 = 0;
    }
}

// 0x710174fdd0
// Joins and frees the threads in the list.
void Unk_174fdd0() noexcept {
    if (Unk_27fc300 == nullptr)
        return;
    pthread_mutex_lock(&Unk_24610e8);
    Unk_174fdd0_Thread* thread = Unk_27fc300;
    if (thread == nullptr) {
        pthread_mutex_unlock(&Unk_24610e8);
        return;
    }
    Unk_27fc300 = nullptr;
    pthread_mutex_unlock(&Unk_24610e8);
    do {
        void* result;
        pthread_join(thread->field_18, &result);
        Unk_174fdd0_Thread* next = thread->field_28;
        Unk_174fe60(thread);
        thread = next;
    } while (thread != nullptr);
}
