// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { enum EventClearMode : s32; } }
namespace nn { namespace os { struct EventType; } }
struct Unk_3463b0_Local68 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x13];
    u8 field_1b;
    u8 _1c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_3463b0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3463b0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3463b0_Local68, field_1b, 0x1b);
struct Unk_3463b0_Self {
    u64 _0[0x1b];
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3463b0_Self, field_d8, 0xd8);
namespace nn { namespace os { void InitializeEvent(nn::os::EventType*, bool, nn::os::EventClearMode); }}
u32 Unk_349ab0(void*, void*, u64, u64);
void* Unk_34d0c0(void*, void*);
void Unk_3316c0(void*, u64, u32, u32, void*);
namespace nn { namespace os { void WaitEvent(nn::os::EventType*); }}
namespace nn { namespace os { void FinalizeEvent(nn::os::EventType*); }}

// 0x71003463b0
u32 Unk_3463b0(void* a0, u64 a1) {
    Unk_3463b0_Self* self = static_cast<Unk_3463b0_Self*>(a0);
    Unk_3463b0_Local68 l0;
    nn::os::InitializeEvent(reinterpret_cast<nn::os::EventType*>(l0.field_8), false, static_cast<nn::os::EventClearMode>(1));
    u32 r0 = Unk_349ab0(Unk_34d0c0(self->field_d8, &l0), reinterpret_cast<void*>(a1), reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_3316c0)), reinterpret_cast<u64>(&l0));
    if (r0 == 1) {
        nn::os::WaitEvent(reinterpret_cast<nn::os::EventType*>(l0.field_8));
        if (l0.field_1b == 1) {
            nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(l0.field_8));
        }
        return l0.field_0;
    }
    if (l0.field_1b == 1) {
        nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(l0.field_8));
        return r0;
    }
    return r0;
}
