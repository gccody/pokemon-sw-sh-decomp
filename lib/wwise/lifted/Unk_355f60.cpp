// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

namespace nn { namespace os { struct MutexType; } }
struct Unk_355f60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(void*, u32, f32);
    u8 _8[0x15c];
    u8 field_164;
};
PKMN_OFFSET_ASSERT(Unk_355f60_Self, field_164, 0x164);
struct Unk_355f60_Local50 {
    Unk_355f60_Local50() : field_8(1) {}
    Unk_355f60_Self* field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_355f60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_355f60_Local50, field_8, 0x8);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u8 Unk_24bcac0;
extern u8 Unk_24bca98;
extern u8 Unk_24bcab8;

// 0x7100355f60
void Unk_355f60(void* a0) {
    Unk_355f60_Self* self = static_cast<Unk_355f60_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bcac0));
    if (!(self->field_164 & 0x40)) {
        Unk_355f60_Self** r0 = reinterpret_cast<Unk_GrowArray<Unk_355f60_Self*, Unk_PoolDefault, 1>*>(&Unk_24bca98)->AddLast();
        if (r0 != nullptr) {
            *r0 = self;
            self->field_164 |= 0x40;
            if (Unk_24bcab8 != 0) {
                Unk_355f60_Local50 l0;
                l0.field_0 = self;
                self->vf25(&l0, 1, 0.0f);
            }
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bcac0));
}
