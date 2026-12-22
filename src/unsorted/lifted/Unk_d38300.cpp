// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d38300_Self_58;
struct Unk_d38300_Self {
    u8 _0[0x58];
    Unk_d38300_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d38300_Self, field_58, 0x58);
struct Unk_d38300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d38300_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d38300_Self_58, field_48, 0x48);
struct Unk_23e98c0_0 {
    virtual ~Unk_23e98c0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23e98c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e98c0 : Unk_23e98c0_0, Unk_23e98c0_48 {
    ~Unk_23e98c0();
    Unk_23e98c0() {}
};

// 0x7100d38300
Unk_d38300_Self_58* Unk_d38300(void* a0) {
    Unk_d38300_Self* self = static_cast<Unk_d38300_Self*>(a0);
    new (self) Unk_23e98c0;
    Unk_d38300_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d38300_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_d38300_Self_58*>(r0);
    }
    return p0;
}
