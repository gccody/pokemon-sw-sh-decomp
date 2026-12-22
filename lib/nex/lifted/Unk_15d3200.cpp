// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_15d3200_Self_8;
struct Unk_244fdd0_0 {
    virtual ~Unk_244fdd0_0() {}
};
struct Unk_244fdd0 : Unk_244fdd0_0 {
    ~Unk_244fdd0();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_15d3200_Self_8* field_8;
    u8 _10[0x8];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_244fdd0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244fdd0, field_18, 0x18);
struct Unk_15d3200_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32);
    u8 _8[0x30];
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_15d3200_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15d3200_Self_8, field_3c, 0x3c);

// 0x71015d3200
Unk_244fdd0::~Unk_244fdd0() {
    if (field_18 == 0) {
        return;
    }
    Unk_15d3200_Self_8* p0 = field_8;
    u32 v0 = p0->field_3c - 1;
    p0->field_3c = v0;
    if (v0 != 0) {
        return;
    }
    u32 v1;
    if (p0->field_38 == 8) {
        if (!p0->vf12(4)) {
            return;
        }
        p0->vf5(4);
        v1 = 4;
        p0->field_38 = v1;
        return;
    }
    if (!p0->vf12(0x10)) {
        return;
    }
    p0->vf5(0x10);
    v1 = 0x10;
    p0->field_38 = v1;
}
