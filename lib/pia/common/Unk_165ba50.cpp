// Scope: common
// common::StepSequenceJob's constructor, destructor and vf2, and the vtable of
// its Step (RTTI N2nn3pia6common15StepSequenceJob4StepE), whose key function
// is its vf2. Step's destructor is inline and empty: StepSequenceJob's D2 only
// tail-calls Job's (common::Job, RTTI N2nn3pia6common3JobE, under the
// placeholder name Unk_1655760 its members have), and Step's own D2 and D0
// are emitted with its vtable. Member names are placeholders (vf<slot>,
// lib/pia/README.md).
// RTTI: N2nn3pia6common15StepSequenceJobE
#include <nn/os.h>
#include "pia/common/Unk_1654a80.h"

bool Unk_1655a20(void* job);        // whether it waits or runs its steps
void Unk_1721d90(nn::os::Tick);     // sleeps
extern s64 Unk_27fc088;             // the ticks in a second

namespace nn {
namespace pia {
namespace common {

// 0x710165ba50
StepSequenceJob::StepSequenceJob()
    : m_Step(), field_48(false), field_4c(0), field_50(0), field_54(0) {}

// 0x710165baa0 (D2), 0x710165bac0 (D0)
StepSequenceJob::~StepSequenceJob() {}

// 0x710165baf0
void StepSequenceJob::vf2(bool arg) {
    Unk_1655760::vf2(arg);
    field_48 = false;
}

// 0x710165bba0
// NON_MATCHING: field_48's address is computed along with the load of the vptr
// for vf4 (`ldr x8, [x20], #0x48`), where the original stores to [x19, #0x48].
void StepSequenceJob::Unk_165bba0(u32 interval) {
    if (!Unk_1655a20(this)) {
        nn::os::Tick tick = {interval * Unk_27fc088 / 1000};
        do {
            if (!Unk_1655a80()) {
                if (Unk_1655950() != 2) {
                    return;
                }
                break;
            }
            Unk_1721d90(tick);
        } while (!Unk_1655a20(this));
    }
    vf4();
    field_48 = false;
    vf2(false);
}

// 0x710165bc80; Step's D2 (0x710165bab0) and D0 (0x710165bc70) come with its
// vtable
void StepSequenceJob::Step::vf2() {}

}  // namespace common
}  // namespace pia
}  // namespace nn
