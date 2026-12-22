// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345d10;
struct Unk_14cc6e0;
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
struct Unk_147be20_Self_68;
struct Unk_243dd28;
struct Unk_147be20_Self {
    u64 _0[0xd];
    Unk_147be20_Self_68* field_68;
    u8 _70[0x8];
    Unk_243dd28* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_147be20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147be20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147be20_Self, field_80, 0x80);
struct Unk_147be20_Self_68_60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_147be20_Self_68_60_20;
struct Unk_147be20_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    Unk_147be20_Self_68_60_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_147be20_Self_68_60, field_20, 0x20);
struct Unk_243dd28 {
    void Unk_1471dd0(bool);
    u32 _0[0x187];
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_243dd28, field_61c, 0x61c);
struct Unk_147be20_Self_68 {
    u64 _0[0xc];
    Unk_147be20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147be20_Self_68, field_60, 0x60);
struct Unk_147be20_Self_68_60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147be20_Self_68_60_20, field_48, 0x48);
struct Unk_243d5a8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_147e500_Self_68_60_20;
struct Unk_147e500_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    Unk_147e500_Self_68_60_20* field_20;
    u8 _28[0x3ca];
    u16 field_3f2;
};
PKMN_OFFSET_ASSERT(Unk_147e500_Self_68_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_147e500_Self_68_60, field_3f2, 0x3f2);
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_147e500_Self_68_60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_147e500_Self_78 {
    u32 _0[0x187];
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_147e500_Self_78, field_61c, 0x61c);
struct Unk_147e500_Self_68;
struct Unk_147e500_Self {
    u64 _0[0xd];
    Unk_147e500_Self_68* field_68;
    u8 _70[0x8];
    Unk_147e500_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_147e500_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147e500_Self, field_78, 0x78);
struct Unk_147e500_Self_68 {
    u64 _0[0xc];
    Unk_147e500_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147e500_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_147e500_Self_68_60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147e500_Self_68_60_20, field_48, 0x48);
struct Unk_147e500_S0 {
    u8 _0[0x1c9];
    u8 field_1c9;
    u8 _1ca[0x6];
};
PKMN_OFFSET_ASSERT(Unk_147e500_S0, field_1c9, 0x1c9);
struct Unk_147e500_S1 {
    u8 _0[0x1c9];
    u8 field_1c9;
    u8 _1ca[0x6];
};
PKMN_OFFSET_ASSERT(Unk_147e500_S1, field_1c9, 0x1c9);
void Unk_1471e00(void*);
void Unk_14cc6e0_call(const Unk_14cc6e0*);
bool Unk_147bfa0(void*);
void* Unk_1345d10_getField230Ptr(Unk_1345d10*);
void Unk_1345e00(u64, u16, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710147be20
bool Unk_147be20(void* a0) {
    Unk_147be20_Self* self = static_cast<Unk_147be20_Self*>(a0);
    Unk_243dd28* p0 = self->field_78;
    u32 v0 = p0->field_61c;
    self->field_80 = v0;
    switch (v0) {
        case 1:
        case 3:
            Unk_1471e00(p0);
            return true;
        default:
            return false;
        case 2: {
            Unk_147be20_Self_68_60* p1 = self->field_68->field_60;
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_243d5a8::Unk_GetType();
            Unk_239a418_Type* p2 = r0;
            for (;;) {
                if (p2 == r1) {
                    break;
                }
                Unk_239a418_Type* p3 = p2->field_0;
                p2 = p3;
            }
            Unk_147be20_Self_68_60_20* p4 = p1->field_20;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_147be20_Self_68_60_20_48*>(&p4->field_48)->vf2();
            }
            Unk_14cc6e0_call(reinterpret_cast<const Unk_14cc6e0*>(p4));
            if (p4 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_147be20_Self_68_60_20_48*>(&p4->field_48)->vf3();
            break;
        }
        case 4: {
            Unk_147be20_Self_68* p5 = self->field_68;
            Unk_147be20_Self_68_60* p6;
            bool v1;
            if (p5 != nullptr) {
                p6 = p5->field_60;
                if (p6 != nullptr) {
                    Unk_239a418_Type* r2 = p6->vf0();
                    Unk_239a418_Type* r3 = Unk_243d5a8::Unk_GetType();
                    v1 = Unk_IsKind(r2, r3);
                } else {
                    v1 = false;
                }
            } else {
                v1 = false;
            }
            bool v2;
            if (!v1) {
                v2 = Unk_147bfa0(nullptr);
            } else {
                v2 = Unk_147bfa0(reinterpret_cast<u8*>(p6) - 0x50);
            }
            Unk_243dd28* p7 = self->field_78;
            if (!v2) {
                p7->Unk_1471dd0(true);
                break;
            }
            p7->Unk_1471dd0(false);
            break;
        }
    }
    self->field_78->field_61c = 0;
    return false;
}

// 0x710147e500
bool Unk_147e500(void* a0) {
    Unk_147e500_Self* self = static_cast<Unk_147e500_Self*>(a0);
    Unk_147e500_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_61c;
    if (v0 != 4) {
        if (v0 == 1) {
            Unk_1471e00(p0);
            return true;
        }
        if (v0 != 2) {
            return false;
        }
        Unk_147e500_Self_68* p1 = self->field_68;
        Unk_147e500_Self_68_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* r1 = Unk_243d5a8::Unk_GetType();
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == r1) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            p3 = p4;
        }
        Unk_147e500_Self_68_60_20* p5 = p2->field_20;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_147e500_Self_68_60_20_48*>(&p5->field_48)->vf2();
            Unk_14cc6e0_call(reinterpret_cast<const Unk_14cc6e0*>(p5));
            reinterpret_cast<Unk_147e500_Self_68_60_20_48*>(&p5->field_48)->vf3();
        } else {
            Unk_14cc6e0_call(nullptr);
        }
    } else {
        Unk_147e500_Self_68* p6 = self->field_68;
        if (p6 != nullptr) {
            Unk_147e500_Self_68_60* p7 = p6->field_60;
            if (p7 != nullptr) {
                Unk_239a418_Type* r2 = p7->vf0();
                Unk_239a418_Type* r3 = Unk_243d5a8::Unk_GetType();
                if (Unk_IsKind(r2, r3)) {
                    Unk_24ba4e0_Data_0_288* p8 = Unk_24ba4e0->field_288;
                    if (p8 == nullptr) {
                        void* r4 = Unk_1345d10_getField230Ptr(nullptr);
                        u16 v1 = p7->field_3f2;
                        Unk_1345e00(
                            0, v1,
                            static_cast<Unk_147e500_S0*>(r4)[static_cast<u16>(static_cast<u64>(v1))]
                                    .field_1c9 == 0);
                    } else {
                        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p8->field_48)->vf2();
                        void* r5 = Unk_1345d10_getField230Ptr(reinterpret_cast<Unk_1345d10*>(p8));
                        u16 v2 = p7->field_3f2;
                        Unk_1345e00(
                            reinterpret_cast<u64>(p8), v2,
                            static_cast<Unk_147e500_S1*>(r5)[static_cast<u16>(static_cast<u64>(v2))]
                                    .field_1c9 == 0);
                        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p8->field_48)->vf3();
                    }
                }
            }
        }
    }
    self->field_78->field_61c = 0;
    return false;
}
