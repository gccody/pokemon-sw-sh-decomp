// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d7d80_Self_220;
struct Unk_6d7d80_Self_230;
struct Unk_23a4be8 {
    void Unk_6d7d80();
    u64 _0[0x38];
    void* field_1c0;
    u8 _1c8[0x8];
    u64 field_1d0;
    u8 _1d8[0x48];
    Unk_6d7d80_Self_220* field_220;
    u8 _228[0x8];
    Unk_6d7d80_Self_230* field_230;
    u8 _238[0x38];
    u64 field_270;
};
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_270, 0x270);
struct Unk_6d7d80_Self_230 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6d7d80_Self_220 {
    Unk_6d7d80_Self_220* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6d7d80_Self_220, field_0, 0x0);

// 0x71006d7d80
void Unk_23a4be8::Unk_6d7d80() {
    if (field_270 == 0) {
        return;
    }
    Unk_6d7d80_Self_220* p0 = field_220;
    Unk_6d7d80_Self_220* p1 = p0;
    while (p1 != nullptr) {
        Unk_6d7d80_Self_230* p2 = field_230;
        Unk_6d7d80_Self_220* p3 = p1->field_0;
        p2->vf3(p1, 0x20, 8);
        p1 = p3;
    }
    u64 v0 = field_1d0;
    field_220 = nullptr;
    u64 v1 = 0;
    while (v0 != v1) {
        static_cast<u64*>(field_1c0)[v1] = 0;
        v1 = v1 + 1;
    }
    field_270 = 0;
}
