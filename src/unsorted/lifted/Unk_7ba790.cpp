// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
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
struct Unk_7ba790_Self_68;
struct Unk_7ba790_Self_88;
struct Unk_7ba790_Self_90;
struct Unk_7ba790_Self_98;
struct Unk_7ba790_Self {
    u64 _0[0xd];
    Unk_7ba790_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    Unk_7ba790_Self_88* field_88;
    Unk_7ba790_Self_90* field_90;
    Unk_7ba790_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7ba790_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ba790_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ba790_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ba790_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ba790_Self, field_98, 0x98);
struct Unk_7ba790_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7ba790_Local50;
struct Unk_5cfad0_Literal {
    Unk_7ba790_Local50 Unk_5cfad0() const;
};
struct Unk_7ba790_Local50_18;
struct Unk_7ba790_Local50 {
    u64 _0[0x3];
    Unk_7ba790_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7ba790_Local50, field_18, 0x18);
struct Unk_7ba790_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_7ba790_Self_88* vf3();
};
struct Unk_7ba790_Self_88 {
    u64 _0[0x102];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7ba790_Self_88, field_810, 0x810);
struct Unk_7ba790_Self_98 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ba790_Self_98, field_5d8, 0x5d8);
struct Unk_7ba790_Self_90 {
    u64 _0[0xc8];
    s32 field_640;
    u8 _644[0x4];
    u32 field_648;
};
PKMN_OFFSET_ASSERT(Unk_7ba790_Self_90, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7ba790_Self_90, field_648, 0x648);
struct Unk_7ba790_Self_68 {
    u64 _0[0xc];
    Unk_7ba790_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ba790_Self_68, field_60, 0x60);
struct Unk_7ba790_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ba790_Local50_18, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1315270(void*, u32, u32, u32);
u32 Unk_7a21c0(void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7a7ac0(void*, u64, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_eb8a30(void*, u32);
void Unk_7aab50(void*);
Unk_7ba790_Self_88* Unk_7bab20(void*, bool);
extern Unk_5cfad0_Literal Unk_23a9fe8 __attribute__((visibility("hidden")));

// 0x71007ba790
Unk_7ba790_Self_88* Unk_7ba790(void* a0) {
    Unk_7ba790_Self* self = static_cast<Unk_7ba790_Self*>(a0);
    Unk_7ba790_Self_88* p0 = self->field_88;
    u32 v0 = p0->field_810;
    if (v0 != static_cast<u32>(-1)) {
        Unk_7ba790_Self_88* p12;
        if (v0 == 0) {
            Unk_7ba790_Self_90* p1 = self->field_90;
            self->field_7c = 5;
            Unk_7ba790_Self_98* p2 = self->field_98;
            u64 v1 = p1->field_640 > 1 ? 0x32d16ee1b8a26a0a : 0x5da8de220eb28790;
            s32 v2 = p1->field_640;
            void* p3 = p2->field_5d8;
            Unk_1315270(p3, 0, Unk_7a21c0(p0), v2);
            Unk_7ba790_Self_90* p4 = self->field_90;
            Unk_7ba790_Self_98* p5 = self->field_98;
            void* p6 = p5->field_5d8;
            u32 v3 = p4->field_648;
            s32 v4 = p4->field_640;
            Unk_1315b90(p6, 1, v4 * v3, 8, 0, 1);
            Unk_7ba790_Self_98* p7 = self->field_98;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p7), false);
            Unk_7ba790_Self_68* p8 = self->field_68;
            void* p10;
            if (p8 != nullptr) {
                Unk_7ba790_Self_68_60* p9 = p8->field_60;
                if (p9 != nullptr) {
                    void* r0 = p9->vf0();
                    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                        p10 = nullptr;
                    } else {
                        p10 = reinterpret_cast<u8*>(p9) - 0x50;
                    }
                } else {
                    p10 = nullptr;
                }
            } else {
                p10 = nullptr;
            }
            Unk_7a7ac0(p10, v1, 0);
            Unk_7ba790_Local50 l0 = (&Unk_23a9fe8)->Unk_5cfad0();
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_7ba790_Local50_18* p11 = l0.field_18;
            if (p11 != nullptr) {
                Unk_7ba790_Self_88* r2 =
                    reinterpret_cast<Unk_7ba790_Local50_18_48*>(&p11->field_48)->vf3();
                l0.field_18 = nullptr;
                p12 = r2;
            } else {
                p12 = nullptr;
            }
        } else {
            if (v0 != 1) {
                p12 = p0;
            } else {
                Unk_7ba790_Self_98* p13 = self->field_98;
                Unk_eb8a30(p13, 1);
                Unk_7ba790_Self_90* p14 = self->field_90;
                Unk_7aab50(p14);
                Unk_7ba790_Self_88* r3 = Unk_7bab20(self, false);
                self->field_7c = 8;
                p12 = r3;
            }
        }
        Unk_7ba790_Self_88* p15 = self->field_88;
        p15->field_810 = static_cast<u32>(-1);
        return p12;
    }
    return p0;
}
