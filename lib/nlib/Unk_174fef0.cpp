// Scope: common
//
// nlib's threads: the option that says whether a thread may be ended. Built with clang 6.0.1
// (docs/compiler.md, "nlib"). Placeholder names.
#include <errno.h>

#include "nlib/Unk_174fd80.h"

extern pthread_key_t Unk_2461170 __attribute__((visibility("hidden")));  // -1: there's none

// 0x710174fef0
s32 Unk_174fef0(s32 option, s32 value) {
    if (option != 1)
        return EINVAL;
    if (Unk_2461170 != static_cast<pthread_key_t>(-1)) {
        auto* thread = static_cast<Unk_174fdd0_Thread*>(pthread_getspecific(Unk_2461170));
        if (thread != nullptr)
            thread->field_24 = value != 0;
    }
    return 0;
}
