// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
struct Unk_239a660 {
    u64 Unk_5e7bb0() const;
};
struct Unk_135a050_Local48_0;
struct Unk_135a050_Local48 {
    Unk_135a050_Local48() {}
    Unk_135a050_Local48(const Unk_135a050_Local48&);
    Unk_135a050_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_135a050_Local48, field_0, 0x0);
struct Unk_135a050_Local50 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_135a050_Local50, field_0, 0x0);
struct Unk_135a050_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_135a050_Arg1 {
    u64 _0[0x1];
    Unk_239a660* field_8;
};
PKMN_OFFSET_ASSERT(Unk_135a050_Arg1, field_8, 0x8);
struct Unk_135a050_Arg2 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_135a050_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135a050_Arg2, field_8, 0x8);
struct Unk_135a050_S0 {
    Unk_135a050_S0* field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_135a050_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135a050_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135a050_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135a050_S0, field_18, 0x18);
struct Unk_135a050_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_135a050_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_135a050_Local48_0, field_58, 0x58);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
Unk_135a050_Local48 Unk_135a8e0(void*, u64);
void Unk_134c2b0(Unk_13471e0_Store*, const u32&, const u32&);
extern void* Unk_24ba4e0;
extern u64 Unk_1b14200;

// 0x710135a050
void Unk_135a050(u64, void* a1, void* a2) {
    Unk_135a050_Arg1* p1_ = static_cast<Unk_135a050_Arg1*>(a1);
    Unk_135a050_Arg2* p2_ = static_cast<Unk_135a050_Arg2*>(a2);
    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    Unk_239a660* p0 = p1_->field_8;
    if (p0 == nullptr) {
        return;
    }
    u64 r1 = p0->Unk_5e7bb0();
    if (r1 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        Unk_135a050_Local48 l0 = Unk_135a8e0(p1_, v0);
        Unk_135a050_Local48_0* p1 = l0.field_0;
        u64 v1 = *(p1 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p1->field_58));
        Unk_135a050_Local50 l1;
        l1.field_0 = static_cast<u32>(v1);
        u64 v2 = p2_->field_8;
        Unk_135a050_S0* p5;
        if ((v2 - 1 & v2) != 0) {
            u64 v3;
            if (v1 >= v2) {
                v3 = v1 - v1 / v2 * v2;
            } else {
                v3 = v1;
            }
            Unk_135a050_S0* p2 =
                reinterpret_cast<Unk_135a050_S0*>(static_cast<u64*>(p2_->field_0)[v3]);
            Unk_135a050_S0* p3 = p2;
            do {
                Unk_135a050_S0* p4 = p3->field_0;
                p3 = p4;
            } while (p3->field_8 != v1 || p3->field_10 != v1);
            p5 = p3;
        } else {
            u64 v4 = (v2 - 1 & v1) << 3;
            Unk_135a050_S0* p6 = reinterpret_cast<Unk_135a050_S0*>(
                *reinterpret_cast<u64*>(static_cast<u8*>(p2_->field_0) + v4));
            Unk_135a050_S0* p7 = p6;
            do {
                Unk_135a050_S0* p8 = p7->field_0;
                p7 = p8;
            } while (p7->field_8 != v1 || p7->field_10 != v1);
            p5 = p7;
        }
        Unk_134c2b0(static_cast<Unk_13471e0_Store*>(r0), *reinterpret_cast<u32*>(&l1),
                    static_cast<u32>(p5->field_18));
        Unk_135a050_Local48_0* p9 = l0.field_0;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_135a050_Local48_0_48*>(&p9->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        v0 = v0 + 1;
    } while (v0 != r1);
}
