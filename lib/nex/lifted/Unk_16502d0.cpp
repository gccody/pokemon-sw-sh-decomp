// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_16502d0_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16502d0_Self, field_20, 0x20);
struct Unk_2456868 {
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
    Unk_2456868() {}
};
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_163a360(void*);

// 0x71016502d0
void Unk_16502d0(void* a0) {
    Unk_16502d0_Self* self = static_cast<Unk_16502d0_Self*>(a0);
    new (self) Unk_2456868;
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20));
    Unk_163a360(self);
}
