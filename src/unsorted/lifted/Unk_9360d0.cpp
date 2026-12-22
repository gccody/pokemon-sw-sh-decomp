// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9360d0_Self_50;
struct Unk_9360d0_Self_58;
struct Unk_23bfec8_0 {
    virtual ~Unk_23bfec8_0() {}
    virtual void vf2();
};
struct Unk_23bfec8 : Unk_23bfec8_0 {
    ~Unk_23bfec8();
    u8 _8[0x48];
    Unk_9360d0_Self_50* field_50;
    Unk_9360d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23bfec8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23bfec8, field_58, 0x58);
struct Unk_9360d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9360d0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9360d0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9360d0_Self_58, field_48, 0x48);
struct Unk_9360d0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9360d0_Self_50, field_48, 0x48);

// 0x71009360d0
Unk_23bfec8::~Unk_23bfec8() {
    Unk_9360d0_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9360d0_Self_58_48*>(&p0->field_48)->vf3();
        field_58 = nullptr;
    }
    Unk_9360d0_Self_50* p1 = field_50;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9360d0_Self_50_48*>(&p1->field_48)->vf3();
        field_50 = nullptr;
    }
}
