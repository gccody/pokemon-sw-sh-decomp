// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_146cb90_Self_60;
struct Unk_243d8b8_0 {
    virtual ~Unk_243d8b8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_243d8b8_48 {
    virtual ~Unk_243d8b8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_243d8b8 : Unk_243d8b8_0, Unk_243d8b8_48 {
    ~Unk_243d8b8();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    Unk_146cb90_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_243d8b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_243d8b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243d8b8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243d8b8, field_70, 0x70);
struct Unk_146cb90_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};

// 0x710146cb90
Unk_243d8b8::~Unk_243d8b8() {
    u64 v0 = field_58;
    field_58 = 0;
    if (v0 == 0) {
        return;
    }
    field_60->vf3(v0, field_68, field_70);
}
