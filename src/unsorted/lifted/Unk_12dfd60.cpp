// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type;
struct Unk_12dfd60_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_68_60, field_20, 0x20);
struct Unk_12dfd60_Self_68;
struct Unk_12dfd60_Self_98;
struct Unk_12dfd60_Self {
    u64 _0[0xd];
    Unk_12dfd60_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    void* field_88;
    void* field_90;
    Unk_12dfd60_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self, field_98, 0x98);
struct Unk_12dfd60_Self_68 {
    u64 _0[0xc];
    Unk_12dfd60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_68, field_60, 0x60);
struct Unk_12dfd60_Self_98 {
    u64 _0[0xbc];
    void* field_5e0;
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
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12dfd60_Self_98, field_648, 0x648);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb6530(void*);
void Unk_14e1a00(void*, bool);
void Unk_e80580(u64, bool, bool);

// 0x71012dfd60
bool Unk_12dfd60(void* a0) {
    Unk_12dfd60_Self* self = static_cast<Unk_12dfd60_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_98);
    Unk_12dfd60_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r1 = p0->vf0();
    Unk_239a418_Type* r2 = Unk_242ea28::Unk_GetType();
    Unk_239a418_Type* p1 = r1;
    for (;;) {
        if (p1 == r2) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    if (p0->field_20 == 1) {
        if (r0) {
            return false;
        }
        self->field_78 = 1;
        Unk_14e1a00(self->field_98->field_5e0, true);
        Unk_12dfd60_Self_98* p3 = self->field_98;
        Unk_14e1a00(p3->field_610, *p3->field_5e8 != 3);
        Unk_14e1a00(p3->field_618, *p3->field_5e8 != 3);
        Unk_14e1a00(p3->field_648, true);
        Unk_14e1a00(p3->field_640, true);
        Unk_14e1a00(p3->field_638, true);
        Unk_14e1a00(p3->field_620, true);
        Unk_14e1a00(p3->field_628, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
        return true;
    }
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    bool r3 = Unk_eb6530(self->field_88);
    bool r4 = Unk_eb6530(self->field_90);
    if (v0 != 0) {
        return false;
    }
    if (r3) {
        return false;
    }
    if (r4) {
        return false;
    }
    self->field_78 = 1;
    Unk_14e1a00(self->field_98->field_5e0, true);
    Unk_12dfd60_Self_98* p4 = self->field_98;
    Unk_14e1a00(p4->field_610, *p4->field_5e8 != 3);
    Unk_14e1a00(p4->field_618, *p4->field_5e8 != 3);
    Unk_14e1a00(p4->field_648, true);
    Unk_14e1a00(p4->field_640, true);
    Unk_14e1a00(p4->field_638, true);
    Unk_14e1a00(p4->field_620, true);
    Unk_14e1a00(p4->field_628, true);
    Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
    return true;
}
