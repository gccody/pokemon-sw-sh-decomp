// Scope: common
// Starts a transport thread stream: its thread, asleep since it was made
// (state 1), is told to run, and the caller waits until it does. Placeholder
// names (lib/pia/README.md).
// RTTI: N2nn3pia9transport21TransportThreadStreamE
#include "pia/common/Unk_17214f0.h"
#include "pia/common/Unk_174aea0.h"

nn::pia::Unk_165e060 Unk_173ba80(void* queue);  // empties it
void Unk_1721d90(nn::os::Tick);                 // sleeps
extern s64 Unk_27fc088;                         // the ticks in a second

namespace nn {
namespace pia {
namespace transport {

// 0x710174f810 (Shield 0x710174f8b0)
Unk_165e060 TransportThreadStream::Unk_174f810() {
    if (field_c0 != 1) {
        return Unk_165e060Value<0x10c08>();
    }
    if (field_d8 != nullptr) {
        field_d8->Unk_174be20();
    }
    Unk_173ba80(field_8);
    field_c8 = Unk_165e060Value<0>();
    vf0();
    if (field_c0 != 2) {
        field_c0 = 0x12;
        reinterpret_cast<pead::Event*>(field_78)->Unk_1721720();
        if (field_c0 != 2) {
            const s64 second = Unk_27fc088;
            do {
                Unk_1721d90(nn::os::Tick{second / 10000});
                if (field_c0 == 3) {
                    break;
                }
            } while (field_c0 != 2);
        }
    }
    return Unk_165e060Value<0>();
}

}  // namespace transport
}  // namespace pia
}  // namespace nn
