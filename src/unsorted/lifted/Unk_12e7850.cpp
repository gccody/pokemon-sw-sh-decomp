// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type;
struct Unk_12e7850_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_68_60, field_20, 0x20);
struct Unk_12e7850_Self_68;
struct Unk_12e7850_Self_80;
struct Unk_12e7850_Self_88;
struct Unk_12e7850_Self {
    u64 _0[0xd];
    Unk_12e7850_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_12e7850_Self_80* field_80;
    Unk_12e7850_Self_88* field_88;
    u8 _90[0x8];
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12e7850_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self, field_a0, 0xa0);
struct Unk_12e7850_Self_80_5e8;
struct Unk_12e7850_Self_80 {
    u64 _0[0xbd];
    Unk_12e7850_Self_80_5e8* field_5e8;
    u8 _5f0[0x20];
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    void* field_630;
    void* field_638;
    void* field_640;
    void* field_648;
    u32 field_650;
};
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80, field_650, 0x650);
struct Unk_12e7850_Self_68 {
    u64 _0[0xc];
    Unk_12e7850_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_68, field_60, 0x60);
struct Unk_12e7850_Self_88_5d8;
struct Unk_12e7850_Self_88 {
    u64 _0[0xbb];
    Unk_12e7850_Self_88_5d8* field_5d8;
    void* field_5e0;
    u8 _5e8[0x40];
    void* field_628;
    void* field_630;
    void* field_638;
};
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_88, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_88, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_88, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_88, field_638, 0x638);
struct Unk_12e7850_Self_88_5d8 {
    u32 _0[0x5];
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_88_5d8, field_14, 0x14);
struct Unk_12e7850_Self_80_5e8 {
    u32 field_0;
    u8 _4[0x11];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80_5e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12e7850_Self_80_5e8, field_15, 0x15);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb6530(void*);
void Unk_14e1a00(void*, bool);
bool Unk_12d3d90(void*);
void Unk_e80580(u64, bool, bool);

// 0x71012e7850
bool Unk_12e7850(void* a0) {
    Unk_12e7850_Self* self = static_cast<Unk_12e7850_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_80);
    Unk_12e7850_Self_68_60* p0 = self->field_68->field_60;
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
    } else {
        s32 v0 = r0 | Unk_eb6530(self->field_88);
        bool r3 = Unk_eb6530(self->field_98);
        bool r4 = Unk_eb6530(self->field_a0);
        if (v0 != 0) {
            return false;
        }
        if (r3) {
            return false;
        }
        if (r4) {
            return false;
        }
    }
    Unk_12e7850_Self_88* p3 = self->field_88;
    Unk_14e1a00(p3->field_628, true);
    Unk_14e1a00(p3->field_630, true);
    Unk_14e1a00(p3->field_5e0, true);
    u8 v1 = p3->field_5d8->field_14;
    void* p4 = p3->field_638;
    if (v1 != 0) {
        Unk_14e1a00(p4, false);
    } else {
        Unk_14e1a00(p4, true);
    }
    Unk_12e7850_Self_80* p5 = self->field_80;
    self->field_78 = 1;
    Unk_14e1a00(p5->field_610, p5->field_5e8->field_0 != 3);
    Unk_14e1a00(p5->field_618, p5->field_5e8->field_0 != 3);
    Unk_14e1a00(p5->field_648, true);
    Unk_14e1a00(p5->field_640, true);
    Unk_14e1a00(p5->field_638, true);
    Unk_14e1a00(p5->field_620, true);
    Unk_14e1a00(p5->field_628, true);
    Unk_12e7850_Self_80* p6 = self->field_80;
    u32 v3 = p6->field_650;
    bool v4;
    switch (v3) {
        case 2: {
            v4 = true;
            break;
        }
        case 3: {
            Unk_12e7850_Self_80_5e8* p7 = p6->field_5e8;
            if (p7->field_15 != 0 && !Unk_12d3d90(p7)) {
                v4 = p6->field_5e8->field_0 != 1;
                break;
            }
        }
        default: {
            v4 = false;
            break;
        }
    }
    Unk_14e1a00(p6->field_630, v4);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, true);
    Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
    return true;
}
