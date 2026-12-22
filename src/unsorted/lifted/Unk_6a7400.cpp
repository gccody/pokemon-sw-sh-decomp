// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_158c1f0;
struct Unk_158c1f0_arg1;
struct Unk_6a7400_Localc0_48;
struct Unk_6a7400_Localc0 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x8];
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
    u16 field_38;
    u8 _3a[0x6];
    u64 field_40;
    Unk_6a7400_Localc0_48* field_48;
    Unk_6a7400_Localc0_48* field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6a7400_Localc0, field_58, 0x58);
struct Unk_6a7400_Local60 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_6a7400_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a7400_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a7400_Local60, field_18, 0x18);
struct Unk_6a7400_Localc0_48;
struct Unk_23a2850 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2850() {}
};
struct Unk_23a2810 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2810() {}
};
struct Unk_23a2830 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2830() {}
};
void Unk_158c1f0_set(Unk_158c1f0*, const Unk_158c1f0_arg1*);
bool Unk_6a7540(void*, u64, u64, u32);
void Unk_15b9390(u64);

// 0x71006a7400
bool Unk_6a7400(u64 a0, u64 a1, void* a2, u32 a3) {
    Unk_6a7400_Local60 l1;
    Unk_6a7400_Localc0 l0;
    l0.field_8 = false;
    l0.field_28 = false;
    new (reinterpret_cast<u8*>(&l0) + 0x20) Unk_23a2850;
    l0.field_30 = 0;
    l0.field_38 = -1;
    void* p0 = l0.field_20;
    l0.field_50 = nullptr;
    l0.field_58 = 0;
    l0.field_48 = nullptr;
    new (&l0) Unk_23a2810;
    l1.field_8 = false;
    l0.field_10 = 0;
    new (&l1) Unk_23a2850;
    l1.field_10 = 0;
    l1.field_18 = -1;
    Unk_158c1f0_set(static_cast<Unk_158c1f0*>(p0), reinterpret_cast<const Unk_158c1f0_arg1*>(&l1));
    Unk_6a7400_Localc0_48* p1 = l0.field_48;
    Unk_6a7400_Localc0_48* p2 = l0.field_50;
    l0.field_40 = 0;
    l0.field_18 = 0;
    if (p2 != p1) {
        Unk_6a7400_Localc0_48* p3 = p2;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                reinterpret_cast<u8*>(p3) - 0x28))(reinterpret_cast<u8*>(p3) - 0x28);
            p3 = reinterpret_cast<Unk_6a7400_Localc0_48*>(reinterpret_cast<u8*>(p3) - 0x28);
        } while (p1 != p3);
    }
    l0.field_50 = p1;
    l0.field_10 = a1;
    bool r0 = Unk_6a7540(reinterpret_cast<void*>(a0), reinterpret_cast<u64>(&l0),
                         reinterpret_cast<u64>(a2), a3);
    new (&l0) Unk_23a2830;
    Unk_6a7400_Localc0_48* p4 = l0.field_48;
    if (p4 != nullptr) {
        Unk_6a7400_Localc0_48* p5 = l0.field_50;
        if (p5 != p4) {
            Unk_6a7400_Localc0_48* p6 = p5;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p6) - 0x28))(reinterpret_cast<u8*>(p6) - 0x28);
                p6 = reinterpret_cast<Unk_6a7400_Localc0_48*>(reinterpret_cast<u8*>(p6) - 0x28);
            } while (p4 != p6);
        }
        l0.field_50 = p4;
        Unk_15b9390(reinterpret_cast<u64>(l0.field_48));
        return r0;
    }
    return r0;
}
