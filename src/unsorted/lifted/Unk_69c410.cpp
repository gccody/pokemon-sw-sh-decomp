// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69c410_Self_50;
struct Unk_23a21c8_0 {
    virtual ~Unk_23a21c8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a21c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a21c8 : Unk_23a21c8_0, Unk_23a21c8_48 {
    ~Unk_23a21c8();
    static void operator delete(void*) {}
    Unk_69c410_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a21c8, field_50, 0x50);
struct Unk_69c410_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_69c410_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69c410_Self_50, field_48, 0x48);

// 0x710069c410
Unk_23a21c8::~Unk_23a21c8() {
    Unk_69c410_Self_50* p0 = field_50;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_69c410_Self_50_48*>(&p0->field_48)->vf3();
        field_50 = nullptr;
    }
}
