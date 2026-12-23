// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12e7a50_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x58];
    u32* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_68_60, field_60, 0x60);
struct Unk_12e7a50_Self_88_640;
struct Unk_12e7a50_Self_88 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x315];
    u8 field_5cd;
    u8 _5ce[0x72];
    Unk_12e7a50_Self_88_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_88, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_88, field_5cd, 0x5cd);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_88, field_640, 0x640);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12e7a50_Self_88_640 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_88_640, field_58, 0x58);
struct Unk_12e7a50_Self_68;
struct Unk_12e7a50_Self_80;
struct Unk_12e7a50_Self {
    u64 _0[0xd];
    Unk_12e7a50_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_12e7a50_Self_80* field_80;
    Unk_12e7a50_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self, field_88, 0x88);
struct Unk_12e7a50_Self_80_5e8;
struct Unk_12e7a50_Self_80 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x18];
    Unk_12e7a50_Self_80_5e8* field_5e8;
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
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80, field_650, 0x650);
struct Unk_12e7a50_Self_68 {
    u64 _0[0xc];
    Unk_12e7a50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_68, field_60, 0x60);
struct Unk_12e7a50_Self_80_5e8 {
    u8 _0[0x15];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e7a50_Self_80_5e8, field_15, 0x15);
struct Unk_242ea28 {
    static void* Unk_GetType();
};
void Unk_12ef560(void*);
bool Unk_12ef540(void*);
void Unk_12d2030(void*, u32);
void Unk_12d1f00(void*, u32, bool);
void Unk_12ea3b0(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_12e9700(void*, bool);
void Unk_12e99a0(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_14e1a00(void*, bool);
void Unk_12d3d90(void*);
u32 Unk_12e85c0(void*);
void Unk_12d1880(void*, bool);
void Unk_12d4600(void*);
void Unk_12ef650(void*);
void Unk_12e8160(void*, u64);

// 0x71012e7a50
void Unk_12e7a50(void* a0) {
    Unk_12e7a50_Self* self = static_cast<Unk_12e7a50_Self*>(a0);
    if (self->field_80->field_5cc == 0) {
        return;
    }
    Unk_12e7a50_Self_68* p0 = self->field_68;
    Unk_12e7a50_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_12e7a50_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242ea28::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12e7a50_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    u64 v0;
    switch (self->field_80->field_5cc) {
        case 1:
        case 2:
            Unk_12ef560(p2);
            if (Unk_12ef540(p2)) {
                Unk_12d2030(self->field_80, 2);
                Unk_12d1f00(self->field_80, 2, 0);
                v0 = 6;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
                break;
            }
            Unk_12ea3b0(self->field_88);
            break;
        case 3: {
            v0 = 0x400000006;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
            break;
        }
        case 4: {
            v0 = 0x100000006;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
            break;
        }
        case 7: {
            self->field_88->field_5cd = 1;
            Unk_12e7a50_Self_88* p3 = self->field_88;
            u64 l0;
            l0 = 0x2a40fa61db851249;
            Unk_14aad40_Result* r2 =
                Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p3->field_2b0), *&l0);
            r2->field_58 |= 1;
            Unk_12e9700(self->field_88, 1);
            Unk_12e99a0(self->field_88, 1);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
            Unk_12e7a50_Self_80* p4 = self->field_80;
            Unk_14e1a00(p4->field_610, 0);
            Unk_14e1a00(p4->field_618, 0);
            Unk_14e1a00(p4->field_648, 0);
            Unk_14e1a00(p4->field_640, 0);
            Unk_14e1a00(p4->field_638, 0);
            Unk_14e1a00(p4->field_620, 0);
            Unk_14e1a00(p4->field_628, 0);
            Unk_12e7a50_Self_80* p5 = self->field_80;
            if (p5->field_650 == 3) {
                Unk_12e7a50_Self_80_5e8* p6 = p5->field_5e8;
                if (p6->field_15 != 0) {
                    Unk_12d3d90(p6);
                }
            }
            Unk_14e1a00(p5->field_630, 0);
            if (Unk_12e85c0(p2->field_60) >= 2) {
                Unk_12d1880(self->field_80, 0);
            }
            Unk_12d4600(self->field_80);
            Unk_12e7a50_Self_88_640* p7 = self->field_88->field_640;
            p7->field_58 &= 0xfe;
            self->field_78 = 2;
            break;
        }
        case 8:
            Unk_12ef650(p2);
            break;
        case 9: {
            if (*p2->field_60 == 7) {
                self->field_78 = 3;
                Unk_12e8160(self, 0x1c610abe15c6794b);
                break;
            }
            v0 = 0x500000006;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78) = v0;
            break;
        }
    }
    self->field_80->field_5cc = 0;
}
