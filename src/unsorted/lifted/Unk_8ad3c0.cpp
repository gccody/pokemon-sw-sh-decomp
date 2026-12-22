// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8ad3c0_Self_80;
struct Unk_8ad3c0_Self_88;
struct Unk_23b9ba8_0 {
    virtual ~Unk_23b9ba8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23b9ba8_48 {
    virtual ~Unk_23b9ba8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23b9ba8 : Unk_23b9ba8_0, Unk_23b9ba8_48 {
    ~Unk_23b9ba8();
    static void operator delete(void*) {}
    u8 _50[0x30];
    Unk_8ad3c0_Self_80* field_80;
    Unk_8ad3c0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_23b9ba8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23b9ba8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23b9ba8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23b9ba8, field_98, 0x98);
struct Unk_8ad3c0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_8ad3c0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x71008ad3c0
Unk_23b9ba8::~Unk_23b9ba8() {
    Unk_8ad3c0_Self_80* p0 = field_80;
    field_80 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->vf8();
    field_88->vf3(p0, field_90, field_98);
}
