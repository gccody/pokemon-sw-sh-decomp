// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ef5d0;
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
struct Unk_12dd890_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x40];
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    u8 _630[0x8];
    void* field_638;
    void* field_640;
    void* field_648;
};
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_88, field_648, 0x648);
struct Unk_12dd890_Self_68;
struct Unk_12dd890_Self {
    u64 _0[0xd];
    Unk_12dd890_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_12dd890_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12dd890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12dd890_Self, field_90, 0x90);
struct Unk_12dd890_S1 {
    u32 field_0;
    u8 _4[0x8];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_12dd890_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12dd890_S1, field_c, 0xc);
struct Unk_12dd890_Self_68_60;
struct Unk_12dd890_Self_68 {
    u64 _0[0xc];
    Unk_12dd890_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_68, field_60, 0x60);
struct Unk_12dd890_S0 {
    u64 _0[0xc];
    Unk_12dd890_S1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dd890_S0, field_60, 0x60);
struct Unk_12dd890_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12dd890_Self_68_60, field_10, 0x10);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12ef5d0_call(const Unk_12ef5d0*);
void Unk_12d2030(void*, u32);
void Unk_12d9e90(void*);
void Unk_12ef560(void*);
void Unk_12d4e90(void*);
void Unk_12d3f80(void*);
bool Unk_12ef540(void*);
void Unk_14e1a00(void*, bool);
void Unk_12db1e0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12ef650(void*);
void Unk_12dde40(void*, u64);

// 0x71012dd890
void Unk_12dd890(void* a0) {
    Unk_12dd890_Self* self = static_cast<Unk_12dd890_Self*>(a0);
    Unk_12dd890_Self_68* p0;
    Unk_12dd890_Self_68_60* p1;
    Unk_12dd890_S0* p2;
    Unk_12dd890_Self_88* p3;
    u32 v0;
    Unk_12dd890_Self_68_60* p4;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p5;
    Unk_239a418_Type* p6;
    Unk_12dd890_Self_68_60* p7;
    u32 v1;
    Unk_12dd890_Self_88* p8;
    Unk_12dd890_Self_68_60* p9;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p10;
    Unk_239a418_Type* p11;
    u32 v2;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* r5;
    bool v3;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            p2 = nullptr;
        label0:;
            Unk_12ef5d0_call(reinterpret_cast<const Unk_12ef5d0*>(p2));
            p3 = self->field_88;
            v0 = p3->field_5cc;
            switch (v0) {
                case 1: {
                    Unk_12d2030(p3, 5);
                    Unk_12d9e90(self->field_90);
                    Unk_12ef560(p2);
                    p4 = self->field_68->field_60;
                    r0 = p4->vf0();
                    r1 = Unk_242ea28::Unk_GetType();
                    p5 = r0;
                    for (;;) {
                        if (p5 == r1) {
                            break;
                        }
                        p6 = p5->field_0;
                        p5 = p6;
                    }
                    p7 = p4;
                label1:;
                    v1 = *p7->field_10;
                    p8 = self->field_88;
                    if (v1 == 1) {
                        Unk_12d4e90(p8);
                        break;
                    }
                    Unk_12d3f80(p8);
                    break;
                }
                case 2: {
                    Unk_12d2030(p3, 5);
                    Unk_12d9e90(self->field_90);
                    Unk_12ef560(p2);
                    p9 = self->field_68->field_60;
                    r2 = p9->vf0();
                    r3 = Unk_242ea28::Unk_GetType();
                    p10 = r2;
                    for (;;) {
                        if (p10 == r3) {
                            break;
                        }
                        p11 = p10->field_0;
                        p10 = p11;
                    }
                    p7 = p9;
                    goto label1;
                }
                case 3: {
                    v2 = Unk_12ef540(p2) ? 4 : 1;
                    self->field_7c = 6;
                    self->field_80 = v2;
                    break;
                }
                case 4: {
                    v2 = Unk_12ef540(p2) ? 4 : 3;
                    self->field_7c = 6;
                    self->field_80 = v2;
                    break;
                }
                case 5:
                    Unk_14e1a00(p3->field_610, 0);
                    Unk_14e1a00(p3->field_618, 0);
                    Unk_14e1a00(p3->field_648, 0);
                    Unk_14e1a00(p3->field_640, 0);
                    Unk_14e1a00(p3->field_638, 0);
                    Unk_14e1a00(p3->field_628, 0);
                    Unk_14e1a00(p3->field_620, 0);
                    Unk_12db1e0(self->field_90);
                    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
                    self->field_7c = 3;
                    break;
                case 7:
                    p2->field_60->field_c = 1;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x500000006;
                    break;
                case 8:
                    Unk_12ef650(p2);
                    break;
                case 9:
                    if (p2->field_60->field_0 == 7) {
                        self->field_7c = 4;
                        Unk_12dde40(self, 0x1c610abe15c6794b);
                        break;
                    }
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0x500000006;
                    break;
                case 0:
                    return;
            }
            self->field_88->field_5cc = 0;
            return;
        }
        r4 = p1->vf0();
        r5 = Unk_242ea28::Unk_GetType();
        v3 = Unk_IsKind(r4, r5);
    } else {
        v3 = false;
    }
    if (!v3) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<Unk_12dd890_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
    }
    goto label0;
}
