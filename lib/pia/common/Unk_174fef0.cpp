// Scope: common
//
// The option of Pia's threads (on nn::os threads, with POSIX's interface) that says
// whether they may be ended.
#include <errno.h>
#include <pthread.h>
#include <types.h>

// What a thread keeps under the key (placeholder).
struct Unk_174fef0_Thread {
    u8 _0[0x24];
    int field_24;
};
PKMN_OFFSET_ASSERT(Unk_174fef0_Thread, field_24, 0x24);
extern pthread_key_t Unk_2461170 __attribute__((visibility("hidden")));  // -1: there's none

// 0x710174fef0
// NON_MATCHING: the original keeps the value and the thread in other registers' copies
// (the value's before the first test, the thread's in x8).
int Unk_174fef0(int option, int value) {
    if (option != 1) {
        return EINVAL;
    }
    if (Unk_2461170 != static_cast<pthread_key_t>(-1)) {
        auto* thread = static_cast<Unk_174fef0_Thread*>(pthread_getspecific(Unk_2461170));
        if (thread != nullptr) {
            thread->field_24 = value != 0;
        }
    }
    return 0;
}
