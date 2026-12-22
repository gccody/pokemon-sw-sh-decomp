// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_3fb0f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5(void*, void*, void*, u32);
    virtual bool vf6(u64, u32, u32);
};
struct Unk_3fb0f0_Self {
    u64 _0[0x3c];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3fb0f0_Self, field_1e0, 0x1e0);
struct Unk_3fb0f0_S0 {
    u64 _0[0x1];
};
struct Unk_3fb0f0_S1 {
    u64 _0[0x1];
};
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x71003fb0f0
bool Unk_3fb0f0(void* a0, void* a1) {
    Unk_3fb0f0_Self* self = static_cast<Unk_3fb0f0_Self*>(a0);
    Unk_3fb0f0_Arg1* p1_ = static_cast<Unk_3fb0f0_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
    Unk_3fb0f0_S0 l0;
    Unk_3fb0f0_S1 l1;
    u32 l2;
    u64 r0 = p1_->vf5(&l0, &l1, &l2, 1);
    bool r1 = p1_->vf6(r0, 1, 0);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
    return r1;
}
