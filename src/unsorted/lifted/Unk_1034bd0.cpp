// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1034bd0_Self_58;
struct Unk_2409be8_0 {
    virtual ~Unk_2409be8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_2409be8_48 {
    virtual ~Unk_2409be8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
};
struct Unk_2409be8_50 {
    virtual void vf50_0();
    virtual ~Unk_2409be8_50() {}
};
struct Unk_2409be8 : Unk_2409be8_0, Unk_2409be8_48, Unk_2409be8_50 {
    ~Unk_2409be8();
    Unk_1034bd0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_2409be8, field_58, 0x58);
struct Unk_1034bd0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1034bd0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1034bd0_Self_58, field_48, 0x48);

// 0x7101034bd0
Unk_2409be8::~Unk_2409be8() {
    Unk_1034bd0_Self_58* p0 = field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1034bd0_Self_58_48*>(&p0->field_48)->vf3();
    field_58 = nullptr;
}
