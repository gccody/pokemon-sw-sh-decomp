// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_924230_Self_90;
struct Unk_924230_Self {
    u8 _0[0x90];
    Unk_924230_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_924230_Self, field_90, 0x90);
struct Unk_924230_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_924230_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_924230_Self_90, field_48, 0x48);
struct Unk_23bec00 {
    virtual ~Unk_23bec00();
    virtual void vf2();
    Unk_23bec00() {}
};

// 0x7100924230
void Unk_924230(void* a0) {
    Unk_924230_Self* self = static_cast<Unk_924230_Self*>(a0);
    new (self) Unk_23bec00;
    Unk_924230_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_924230_Self_90_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
