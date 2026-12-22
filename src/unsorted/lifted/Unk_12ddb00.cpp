// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_12ddb00_Result;
struct Unk_12ddb00_Self_68_60_10;
struct Unk_12ddb00_Self_68_60 {
    virtual Unk_12ddb00_Result* vf0();
    u8 _8[0x8];
    Unk_12ddb00_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_68_60, field_10, 0x10);
struct Unk_12ddb00_Self_68;
struct Unk_12ddb00_Self_88;
struct Unk_12ddb00_Self_90;
struct Unk_12ddb00_Self {
    u8 _0[0x68];
    Unk_12ddb00_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    Unk_12ddb00_Self_88* field_88;
    Unk_12ddb00_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self, field_90, 0x90);
struct Unk_12ddb00_Self_68_60_10 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_68_60_10, field_c, 0xc);
struct Unk_12ddb00_Self_68 {
    u8 _0[0x60];
    Unk_12ddb00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_68, field_60, 0x60);
struct Unk_12ddb00_Self_90 {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_90, field_2b0, 0x2b0);
struct Unk_12ddb00_Self_88 {
    u8 _0[0x5e8];
    u32* field_5e8;
    u8 _5f0[0x20];
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    u8 _630[0x8];
    void* field_638;
    void* field_640;
    void* field_648;
};
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12ddb00_Self_88, field_648, 0x648);
struct Unk_12ddb00_Result {
    Unk_12ddb00_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12ddb00_Result, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_12ddb00_Result* Unk_GetType();
};
bool Unk_14ab2b0(u64, u64);
void Unk_14e1a00(void*, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12d9670(void*, bool);
void Unk_12d3f80(void*);
void Unk_12d8f90(void*, void*);
void* Unk_12d2130(void*);

// 0x71012ddb00
void Unk_12ddb00(void* a0) {
    Unk_12ddb00_Self* self = static_cast<Unk_12ddb00_Self*>(a0);
    Unk_12ddb00_Self_68_60* p0 = self->field_68->field_60;
    Unk_12ddb00_Result* r0 = p0->vf0();
    Unk_12ddb00_Result* r1 = Unk_242ea28::Unk_GetType();
    Unk_12ddb00_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_12ddb00_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_12ddb00_Self_68_60_10* p3 = p0->field_10;
    if (p3->field_c != 0) {
        return;
    }
    Unk_12ddb00_Self_90* p4 = self->field_90;
    u64 l0;
    l0 = 0x19c8341b593ef28c;
    u64 v0 = p4->field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return;
    }
    self->field_7c = 1;
    p3->field_c = 6;
    Unk_12ddb00_Self_88* p5 = self->field_88;
    Unk_14e1a00(p5->field_610, *p5->field_5e8 != 3);
    Unk_14e1a00(p5->field_618, *p5->field_5e8 != 3);
    Unk_14e1a00(p5->field_648, 1);
    Unk_14e1a00(p5->field_640, 1);
    Unk_14e1a00(p5->field_638, 1);
    Unk_14e1a00(p5->field_628, 1);
    Unk_14e1a00(p5->field_620, 0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_12d9670(self->field_90, 0);
    Unk_12d3f80(self->field_88);
    Unk_12d8f90(p3, Unk_12d2130(p3));
}
