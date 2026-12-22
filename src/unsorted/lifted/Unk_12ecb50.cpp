// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ecb50_Self_68;
struct Unk_12ecb50_Self_98;
struct Unk_12ecb50_Self {
    u64 _0[0xd];
    Unk_12ecb50_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    bool field_7c;
    u8 _7d[0x1b];
    Unk_12ecb50_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self, field_98, 0x98);
struct Unk_12ecb50_Self_98_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ecb50_Self_98_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418_Type;
struct Unk_12ecb50_Self_68_60_10;
struct Unk_12ecb50_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12ecb50_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_68_60, field_10, 0x10);
struct Unk_12ecb50_Self_98_2b0;
struct Unk_12ecb50_Self_98 {
    u64 _0[0x56];
    Unk_12ecb50_Self_98_2b0* field_2b0;
    u8 _2b8[0x320];
    u8 field_5d8;
    u8 field_5d9;
    u8 _5da[0x26];
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_98, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_98, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_98, field_5d9, 0x5d9);
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_98, field_600, 0x600);
struct Unk_12ecb50_Self_98_2b0_2e0;
struct Unk_12ecb50_Self_98_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_12ecb50_Self_98_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_98_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_98_2b0, field_2e0, 0x2e0);
struct Unk_12ecb50_Self_68 {
    u64 _0[0xc];
    Unk_12ecb50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_68, field_60, 0x60);
struct Unk_12ecb50_Self_68_60_10 {
    u8 _0[0x42];
    u16 field_42;
};
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_68_60_10, field_42, 0x42);
struct Unk_12ecb50_Self_98_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ecb50_Self_98_2b0_2e0, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1315270(void*, u32, u32, u32);
Unk_12ecb50_Self_98* Unk_12edf50(void*);
Unk_12ecb50_Self_98* Unk_12eccc0(void*, u64);

// 0x71012ecb50
Unk_12ecb50_Self_98* Unk_12ecb50(void* a0) {
    Unk_12ecb50_Self* self = static_cast<Unk_12ecb50_Self*>(a0);
    Unk_12ecb50_Self_98* p0 = self->field_98;
    u32 v0 = p0->field_600;
    if (v0 != static_cast<u32>(-1)) {
        u64 v1;
        if (v0 == 1) {
            Unk_12ecb50_Self_98_2b0* p1 = p0->field_2b0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_12ecb50_Self_98_2b0_48*>(&p1->field_48)->vf2();
            }
            Unk_12ecb50_Self_98_2b0_2e0* p2 = p1->field_2e0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12ecb50_Self_98_2b0_2e0_48*>(&p2->field_48)->vf2();
            }
            reinterpret_cast<Unk_12ecb50_Self_98_2b0_48*>(&p1->field_48)->vf3();
            Unk_12ecb50_Self_68_60* p3 = self->field_68->field_60;
            Unk_239a418_Type* r0 = p3->vf0();
            Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
            Unk_239a418_Type* p4 = r0;
            for (;;) {
                if (p4 == r1) {
                    break;
                }
                Unk_239a418_Type* p5 = p4->field_0;
                p4 = p5;
            }
            Unk_1315270(p2, 0, p3->field_10->field_42, 1);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12ecb50_Self_98_2b0_2e0_48*>(&p2->field_48)->vf3();
                v1 = 0x5670b5f3f9b8314a;
            } else {
                v1 = 0x5670b5f3f9b8314a;
            }
        } else {
            if (v0 != 0) {
                return Unk_12edf50(p0);
            }
            v1 = 0x5670b4f3f9b82f97;
        }
        return Unk_12eccc0(self, v1);
    }
    if (p0->field_5d8 != 0) {
        self->field_7c = false;
        self->field_78 = 4;
        return p0;
    }
    if (p0->field_5d9 != 0) {
        self->field_7c = true;
        self->field_78 = 4;
        return p0;
    }
    return p0;
}
