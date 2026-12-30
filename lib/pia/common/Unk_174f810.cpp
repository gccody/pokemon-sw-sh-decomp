// Scope: common
// Starts a transport thread stream: its thread, asleep since it was made
// (state 1), is told to run, and the caller waits until it does. Placeholder
// names (lib/pia/README.md).
// RTTI: N2nn3pia9transport21TransportThreadStreamE
#include "pia/common/Unk_17214f0.h"
#include "pia/common/Unk_174aea0.h"

nn::pia::Unk_165e060 Unk_173ba80(void* queue);  // empties it
void Unk_1721d90(nn::os::Tick);                 // sleeps
extern const s64 Unk_27fc088;                   // the ticks in a second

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

// The background scheduler (Unk_1657da0) calls the same slot on exit.
struct Unk_174efa0_Thread {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
};
PKMN_SIZE_ASSERT(Unk_174efa0_Thread, 8);

// 0x710174efa0 (Shield 0x710174f040)
void Unk_174efa0(void* a0, void* a1) {
    using nn::pia::Unk_165e060;
    using nn::pia::Unk_165e060Value;
    auto* self = static_cast<nn::pia::transport::TransportThreadStream*>(a0);
    auto* thread = static_cast<Unk_174efa0_Thread*>(a1);
    auto* event = reinterpret_cast<pead::Event*>(self->field_78);
    for (;;) {
        switch (self->field_c0) {
        case 1:
        case 3:
            event->Unk_17216e0();
            break;
        case 2: {
            Unk_165e060 result = self->vf1();
            if (self->field_d8 != nullptr) {
                Unk_165e060 pending = self->field_d8->Unk_174c230();
                if (pending.m_Value != 0) {
                    result = pending;
                }
            }
            if (result.m_Value == 0 || result == Unk_165e060Value<0x2c03>()) {
                break;
            }
            if (result == Unk_165e060Value<0x4c0d>()) {
                const s32 delay = self->field_c4;
                event->Unk_17216f0(nn::os::Tick{Unk_27fc088 * delay / 1000});
            } else if (result == Unk_165e060Value<0x2c09>()) {
                if (self->field_c4 != 0) {
                    const s32 delay = self->field_c4;
                    event->Unk_17216f0(nn::os::Tick{Unk_27fc088 * delay / 1000});
                }
            } else {
                self->field_c8 = result;
                self->field_c0 = 3;
            }
            break;
        }
        case 0x11:
            self->field_c0 = 1;
            break;
        case 0x12:
            self->field_c0 = 2;
            break;
        case 0x14:
            thread->vf7(0);
            self->field_c0 = 4;
            return;
        }
    }
}
