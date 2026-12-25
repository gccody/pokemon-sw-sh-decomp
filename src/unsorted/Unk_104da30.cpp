// Scope: common
#include <types.h>
struct Unk_104d700_Error;
struct Unk_104e9d0;
struct Unk_e9fab0;
struct Unk_104da30_Error {
    s32 field_0;
};
struct Unk_104da30_Self {
    u64 _0[0xa];
    u32 field_50;
    u8 _54[0x4];
    Unk_104da30_Error field_58;
    u8 _5c[0xc4];
    void* field_120;
    u64 field_128;
    u8 _130[0x38];
    u8 field_168;
    u8 field_169;
    u8 field_16a;
    u8 field_16b;
    u8 field_16c;
    u8 field_16d;
};
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_169, 0x169);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_16a, 0x16a);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_16b, 0x16b);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_104da30_Self, field_16d, 0x16d);
struct Unk_104da30_Local98 {
    s32 field_0;
    u8 _4[0x44];
};
PKMN_OFFSET_ASSERT(Unk_104da30_Local98, field_0, 0x0);
struct Unk_104da30_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104da30_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_104da30_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_104da30_S0, field_54, 0x54);
struct Unk_104da30_S3 {
    virtual void vf0();
};
struct Unk_104da30_S1 {
    Unk_104da30_S0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104da30_S1, field_0, 0x0);
struct Unk_104da30_S4 {
    u64 _0[0x1];
    Unk_104da30_S3* field_8;
};
PKMN_OFFSET_ASSERT(Unk_104da30_S4, field_8, 0x8);
struct Unk_104da30_Arg1 {
    u32 _0[0x3];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104da30_Arg1, field_c, 0xc);
void Unk_104d700(void*);
void Unk_104d760(Unk_104d700_Error*, const Unk_104d700_Error*);
bool Unk_104e9d0_check(const Unk_104e9d0*);
bool Unk_e9fab0_check(const Unk_e9fab0*);
extern void* Unk_24ba5a8;

// 0x710104da30
void Unk_104da30(u64 a0, void* a1, bool a2) {
    Unk_104da30_Arg1* p1_ = static_cast<Unk_104da30_Arg1*>(a1);
    Unk_104da30_Local98 l0;
    s32 v0;
    void* p0;
    u64 v1;
    Unk_104da30_S0* p1;
    Unk_104da30_S3* p2;
    u8 v2;
    Unk_104d700(&l0);
    Unk_104d760(reinterpret_cast<Unk_104d700_Error*>(&l0),
                reinterpret_cast<const Unk_104d700_Error*>(p1_));
    if (reinterpret_cast<Unk_104da30_Self*>(a0)->field_16a != 0) {
        reinterpret_cast<Unk_104da30_Self*>(a0)->field_16c = 1;
        l0.field_0 = 4;
    }
    if (reinterpret_cast<Unk_104da30_Self*>(a0)->field_169 != 0 && l0.field_0 == 2) {
        return;
    }
    if (Unk_104e9d0_check(reinterpret_cast<const Unk_104e9d0*>(p1_->field_c))) {
        return;
    }
    if (reinterpret_cast<Unk_104da30_Self*>(a0)->field_50 != 0 &&
        reinterpret_cast<Unk_104da30_Self*>(a0)->field_58.field_0 >= l0.field_0) {
        return;
    }
    Unk_104d760(
        reinterpret_cast<Unk_104d700_Error*>(&reinterpret_cast<Unk_104da30_Self*>(a0)->field_58),
        reinterpret_cast<const Unk_104d700_Error*>(&l0));
    v0 = reinterpret_cast<Unk_104da30_Self*>(a0)->field_58.field_0;
    if (v0 != 0) {
        reinterpret_cast<Unk_104da30_Self*>(a0)->field_50 = 1;
        if (reinterpret_cast<Unk_104da30_Self*>(a0)->field_128 != 0 &&
            Unk_e9fab0_check(static_cast<const Unk_e9fab0*>(Unk_24ba5a8))) {
            p0 = reinterpret_cast<Unk_104da30_Self*>(a0)->field_120;
            v1 = reinterpret_cast<Unk_104da30_Self*>(a0)->field_128;
            p1 = static_cast<Unk_104da30_S1*>(p0)[v1 - 1].field_0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_104da30_S2*>(&p1->field_48)->vf2();
                p2 = static_cast<Unk_104da30_S4*>(p0)[v1 - 1].field_8;
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    __atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE);
                    p2->vf0();
                    reinterpret_cast<Unk_104da30_Self*>(a0)->field_50 = 2;
                }
                reinterpret_cast<Unk_104da30_S2*>(&p1->field_48)->vf3();
            }
        }
    label0:;
        if (a2) {
            return;
        }
        v2 = reinterpret_cast<Unk_104da30_Self*>(a0)->field_168;
        switch (v2) {
            case 0:
                reinterpret_cast<Unk_104da30_Self*>(a0)->field_16b = 1;
                return;
            case 2:
                if (!(reinterpret_cast<Unk_104da30_Self*>(a0)->field_58.field_0 < 3)) {
                    reinterpret_cast<Unk_104da30_Self*>(a0)->field_16b = 1;
                    return;
                }
            default:
                reinterpret_cast<Unk_104da30_Self*>(a0)->field_16d = 1;
                return;
        }
    }
    goto label0;
}
