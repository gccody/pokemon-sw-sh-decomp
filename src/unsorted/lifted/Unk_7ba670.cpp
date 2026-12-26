// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_7ba670_Self_68;
struct Unk_7ba670_Self_90;
struct Unk_7ba670_Self_98;
struct Unk_7ba670_Self {
    u64 _0[0xd];
    Unk_7ba670_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x10];
    Unk_7ba670_Self_90* field_90;
    Unk_7ba670_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7ba670_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ba670_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ba670_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ba670_Self, field_98, 0x98);
struct Unk_7ba670_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7ba670_Self_90 {
    u64 _0[0xc6];
    u32 field_630;
    u8 _634[0xc];
    u32 field_640;
    u8 _644[0x4];
    u32 field_648;
};
PKMN_OFFSET_ASSERT(Unk_7ba670_Self_90, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_7ba670_Self_90, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7ba670_Self_90, field_648, 0x648);
struct Unk_7ba670_Self_98 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ba670_Self_98, field_5d8, 0x5d8);
struct Unk_7ba670_Self_68 {
    u64 _0[0xc];
    Unk_7ba670_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ba670_Self_68, field_60, 0x60);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_7a7ac0(void*, u64, bool);
Unk_7ba670_Self_90* Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7aab50(void*);
void Unk_7bab20(void*, bool);
Unk_7ba670_Self_90* Unk_eb8a30(void*, u32);

// 0x71007ba670
Unk_7ba670_Self_90* Unk_7ba670(void* a0) {
    Unk_7ba670_Self* self = static_cast<Unk_7ba670_Self*>(a0);
    Unk_7ba670_Self_90* p0 = self->field_90;
    u32 v0 = p0->field_630;
    if (v0 != 2) {
        Unk_7ba670_Self_90* p7;
        if (v0 == 0) {
            self->field_7c = 7;
            Unk_7ba670_Self_98* p1 = self->field_98;
            u32 v1 = p0->field_648;
            void* p2 = p1->field_5d8;
            Unk_1315b90(p2, 0, p0->field_640 * v1, 8, 0, 1);
            Unk_7ba670_Self_68* p3 = self->field_68;
            void* p5;
            if (p3 != nullptr) {
                Unk_7ba670_Self_68_60* p4 = p3->field_60;
                if (p4 != nullptr) {
                    void* r0 = p4->vf0();
                    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<u8*>(p4) - 0x50;
                    }
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
            Unk_7a7ac0(p5, 0x5da576220eafa101, 0);
            Unk_7ba670_Self_98* p6 = self->field_98;
            Unk_7ba670_Self_90* r2 = Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p6), false);
            p7 = r2;
        } else {
            if (v0 != 1) {
                p7 = p0;
            } else {
                Unk_7aab50(p0);
                self->field_7c = 8;
                Unk_7bab20(self, false);
                Unk_7ba670_Self_98* p8 = self->field_98;
                Unk_7ba670_Self_90* r3 = Unk_eb8a30(p8, 1);
                p7 = r3;
            }
        }
        Unk_7ba670_Self_90* p9 = self->field_90;
        p9->field_630 = 2;
        return p7;
    }
    return p0;
}
