// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10d2fa0_Self_18;
struct Unk_10d2fa0_Self {
    u8 _0[0x18];
    Unk_10d2fa0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_10d2fa0_Self, field_18, 0x18);
struct Unk_10d2fa0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10d2fa0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10d2fa0_Self_18, field_48, 0x48);
struct Unk_240ce88 {
    virtual ~Unk_240ce88();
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
    Unk_240ce88() {}
};

// 0x71010d2fa0
void Unk_10d2fa0(void* a0) {
    Unk_10d2fa0_Self* self = static_cast<Unk_10d2fa0_Self*>(a0);
    new (self) Unk_240ce88;
    Unk_10d2fa0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10d2fa0_Self_18_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
