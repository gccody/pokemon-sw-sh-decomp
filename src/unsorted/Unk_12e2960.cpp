// Scope: common
#include <types.h>
struct Unk_12e3f20;
struct Unk_14aaec0_Parts;
struct Unk_e807f0;
struct Unk_12e2960_Self_88_6710;
struct Unk_12e2960_Self_88 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x340];
    void* field_5f8;
    void* field_600;
    u8 _608[0x188];
    u32 field_790;
    u8 _794[0x5f7c];
    Unk_12e2960_Self_88_6710* field_6710;
};
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_88, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_88, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_88, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_88, field_6710, 0x6710);
struct Unk_12e2960_Self_68;
struct Unk_12e2960_Self_80;
struct Unk_12e2960_Self {
    u64 _0[0xd];
    Unk_12e2960_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_12e2960_Self_80* field_80;
    Unk_12e2960_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_12e2960_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self, field_88, 0x88);
struct Unk_12e2960_Self_80_5e8;
struct Unk_12e2960_Self_80 {
    u64 _0[0xbd];
    Unk_12e2960_Self_80_5e8* field_5e8;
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
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80, field_650, 0x650);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_239a418_Type;
struct Unk_12e2960_Self_68_60_10;
struct Unk_12e2960_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_12e2960_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_68_60, field_10, 0x10);
struct Unk_12e2960_Self_88_6710 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_88_6710, field_58, 0x58);
struct Unk_12e2960_Self_80_5e8 {
    u32 field_0;
    u8 _4[0x11];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80_5e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_80_5e8, field_15, 0x15);
struct Unk_12e2960_Self_68 {
    u64 _0[0xc];
    Unk_12e2960_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_68, field_60, 0x60);
struct Unk_12e2960_Self_68_60_10 {
    u8 _0[0x15];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e2960_Self_68_60_10, field_15, 0x15);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_14e1a00(void*, bool);
bool Unk_12d3d90(void*);
void Unk_12e3f20_set(const Unk_12e3f20*, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_12d4890(void*, u32);
void Unk_12d4a20(void*, bool);

// Shows or hides the part with that name.
inline void Unk_12e2960_Show(Unk_12e2960_Self_88* view, u64 key, bool on) {
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(view->field_2b0), key)->field_58_0 = on;
}

// 0x71012e2960
void Unk_12e2960(void* a0) {
    Unk_12e2960_Self* self = static_cast<Unk_12e2960_Self*>(a0);
    Unk_12e2960_Self_88* p0 = self->field_88;
    u32 v0 = p0->field_790;
    switch (v0) {
        case 0: {
            self->field_78 = 1;
            p0->field_790 = 3;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
            Unk_12e2960_Self_80* p1 = self->field_80;
            Unk_14e1a00(p1->field_610, p1->field_5e8->field_0 != 3);
            Unk_14e1a00(p1->field_618, p1->field_5e8->field_0 != 3);
            Unk_14e1a00(p1->field_648, true);
            Unk_14e1a00(p1->field_640, true);
            Unk_14e1a00(p1->field_638, true);
            Unk_14e1a00(p1->field_620, true);
            Unk_14e1a00(p1->field_628, false);
            Unk_12e2960_Self_80* p2 = self->field_80;
            u32 v1 = p2->field_650;
            bool v2;
            switch (v1) {
                case 2: {
                    v2 = true;
                    break;
                }
                case 3: {
                    Unk_12e2960_Self_80_5e8* p3 = p2->field_5e8;
                    if (p3->field_15 != 0 && !Unk_12d3d90(p3)) {
                        v2 = p2->field_5e8->field_0 != 1;
                        break;
                    }
                }
                default: {
                    v2 = false;
                    break;
                }
            }
            Unk_14e1a00(p2->field_630, v2);
            Unk_12e3f20_set(reinterpret_cast<const Unk_12e3f20*>(self->field_88), false);
            Unk_12e2960_Show(self->field_88, 0x4b05a5fff917c398, false);
            Unk_12e2960_Self_88* p4 = self->field_88;
            Unk_14e1a00(p4->field_5f8, false);
            Unk_14e1a00(p4->field_600, false);
            Unk_12d4890(self->field_80, 1);
            Unk_12e2960_Self_68_60* p5 = self->field_68->field_60;
            Unk_239a418_Type* r0 = p5->vf0();
            Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
            Unk_239a418_Type* p6 = r0;
            for (;;) {
                if (p6 == r1) {
                    break;
                }
                Unk_239a418_Type* p7 = p6->field_0;
                p6 = p7;
            }
            Unk_12e2960_Self_68_60_10* p8 = p5->field_10;
            bool v3;
            if (p8->field_15 != 0) {
                bool r2 = Unk_12d3d90(p8);
                v3 = !r2;
            } else {
                v3 = false;
            }
            Unk_12e2960_Self_88_6710* p9 = self->field_88->field_6710;
            p9->field_58 = p9->field_58 & 0xfe | v3;
            return;
        }
        default:
            return;
        case 2:
            p0->field_790 = 3;
            Unk_12d4a20(self->field_80, true);
            return;
        case 1:
            p0->field_790 = 3;
            Unk_12d4a20(self->field_80, false);
            return;
    }
}
