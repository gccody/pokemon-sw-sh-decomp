// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
struct Unk_e807f0;
struct Unk_12e7cd0_Self_88_640 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_88_640, field_58, 0x58);
struct Unk_239a418_Type;
struct Unk_12e7cd0_Self_68_60_10;
struct Unk_12e7cd0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12e7cd0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_68_60, field_10, 0x10);
struct Unk_12e7cd0_Self_80_5e8;
struct Unk_12e7cd0_Self_80 {
    u64 _0[0xbd];
    Unk_12e7cd0_Self_80_5e8* field_5e8;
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
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80, field_650, 0x650);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_12e7cd0_Self_68;
struct Unk_12e7cd0_Self_88;
struct Unk_12e7cd0_Self {
    u64 _0[0xd];
    Unk_12e7cd0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_12e7cd0_Self_80* field_80;
    Unk_12e7cd0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self, field_88, 0x88);
struct Unk_12e7cd0_Self_88 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x315];
    u8 field_5cd;
    u8 _5ce[0x72];
    Unk_12e7cd0_Self_88_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_88, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_88, field_5cd, 0x5cd);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_88, field_640, 0x640);
struct Unk_12e7cd0_Self_68 {
    u64 _0[0xc];
    Unk_12e7cd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_68, field_60, 0x60);
struct Unk_12e7cd0_Self_80_5e8 {
    u32 field_0;
    u8 _4[0x11];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80_5e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_80_5e8, field_15, 0x15);
struct Unk_12e7cd0_Self_68_60_10 {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_12e7cd0_Self_68_60_10, field_c, 0xc);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_12e99a0(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12d4470(void*);
u32 Unk_12e85c0(void*);
void Unk_12d1880(void*, bool);
void Unk_14e1a00(void*, bool);
bool Unk_12d3d90(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_12e9700(void*, bool);

// Shows or hides the part with that name.
inline void Unk_12e7cd0_Show(Unk_12e7cd0_Self_88* view, u64 key, bool on) {
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(view->field_2b0), key)->field_58_0 = on;
}

// 0x71012e7cd0
void Unk_12e7cd0(void* a0) {
    Unk_12e7cd0_Self* self = static_cast<Unk_12e7cd0_Self*>(a0);
    if (self->field_88->field_5cd != 0) {
        Unk_12e7cd0_Self_68_60* p0 = self->field_68->field_60;
        Unk_239a418_Type* r0 = p0->vf0();
        Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
        Unk_239a418_Type* p1 = r0;
        for (;;) {
            if (p1 == r1) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        if (p0->field_10->field_c != 2) {
            return;
        }
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = 0x500000006;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 1);
        Unk_12e99a0(self->field_88, 0);
        return;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    Unk_12d4470(self->field_80);
    Unk_12e7cd0_Self_88_640* p3 = self->field_88->field_640;
    p3->field_58 |= 1;
    Unk_12e7cd0_Self_68_60* p4 = self->field_68->field_60;
    Unk_239a418_Type* r2 = p4->vf0();
    Unk_239a418_Type* r3 = Unk_242ea28::Unk_GetType();
    Unk_239a418_Type* p5 = r2;
    for (;;) {
        if (p5 == r3) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    if (Unk_12e85c0(p4->field_10) >= 2) {
        Unk_12d1880(self->field_80, true);
    }
    Unk_12e7cd0_Self_80* p7 = self->field_80;
    Unk_14e1a00(p7->field_610, p7->field_5e8->field_0 != 3);
    Unk_14e1a00(p7->field_618, p7->field_5e8->field_0 != 3);
    Unk_14e1a00(p7->field_648, true);
    Unk_14e1a00(p7->field_640, true);
    Unk_14e1a00(p7->field_638, true);
    Unk_14e1a00(p7->field_620, true);
    Unk_14e1a00(p7->field_628, true);
    Unk_12e7cd0_Self_80* p8 = self->field_80;
    u32 v0 = p8->field_650;
    bool v1;
    switch (v0) {
        case 3: {
            Unk_12e7cd0_Self_80_5e8* p9 = p8->field_5e8;
            if (p9->field_15 == 0 || Unk_12d3d90(p9)) {
                v1 = false;
                break;
            }
            v1 = p8->field_5e8->field_0 != 1;
            break;
        }
        case 2: {
            v1 = true;
            break;
        }
        default: {
            v1 = false;
            break;
        }
    }
    Unk_14e1a00(p8->field_630, v1);
    Unk_12e7cd0_Show(self->field_88, 0x2a40fa61db851249, false);
    Unk_12e99a0(self->field_88, 0);
    Unk_12e9700(self->field_88, false);
    self->field_78 = 1;
}
