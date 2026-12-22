// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d38410_Self_58;
struct Unk_23e98c0_0 {
    virtual ~Unk_23e98c0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    u8 _8[0x40];
};
struct Unk_23e98c0_48 {
    virtual ~Unk_23e98c0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e98c0 : Unk_23e98c0_0, Unk_23e98c0_48 {
    ~Unk_23e98c0();
    u8 _50[0x8];
    Unk_d38410_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23e98c0, field_58, 0x58);
struct Unk_d38410_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d38410_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d38410_Self_58, field_48, 0x48);

// 0x7100d38410
Unk_23e98c0::~Unk_23e98c0() {
    Unk_d38410_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d38410_Self_58_48*>(&p0->field_48)->vf3();
        field_58 = nullptr;
    }
}
