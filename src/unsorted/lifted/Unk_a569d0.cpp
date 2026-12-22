// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Owner;
struct Unk_a569d0_Local60_0;
struct Unk_a569d0_Local60_20;
struct Unk_a569d0_Local60 {
    Unk_a569d0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a569d0_Local60_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60, field_28, 0x28);
struct Unk_a569d0_Local90 {
    Unk_a569d0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a569d0_Local60_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a569d0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a569d0_Local90, field_28, 0x28);
struct Unk_a569d0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a569d0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a569d0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_a569d0_Arg1, field_d8, 0xd8);
struct Unk_a569d0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60_20, field_48, 0x48);
struct Unk_a569d0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a569d0_Local60_0, field_48, 0x48);
void Unk_140bd40(void*, void*, u32);
u64 Unk_140b690(u64, void*, u32);
Unk_a569d0_Local60 Unk_957ef0(u64, u32);
void Unk_957f90(void*, void*, void*);

// 0x7100a569d0
u64 Unk_a569d0(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    Unk_a569d0_Arg1* p1_ = reinterpret_cast<Unk_a569d0_Arg1*>(a1);
    u8 l0;
    Unk_140bd40(a0, &l0, 1);
    u32 l1;
    u64 r0 = Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    if (l0 != 0) {
        void* p0 = p1_->field_d8;
        Unk_a569d0_Local60 l2 = Unk_957ef0(reinterpret_cast<u64>(p1_), l1);
        u64 v0 = l2.field_8;
        const char* p1 = l2.field_10;
        Unk_a569d0_Local90 l3;
        l3.field_28 = 0;
        l3.field_0 = nullptr;
        l3.field_20 = nullptr;
        l3.field_8 = v0;
        l3.field_10 = p1;
        Unk_a569d0_Local60_20* p2 = l2.field_20;
        l3.field_18 = l2.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_a569d0_Local60_20_48*>(&p2->field_48)->vf2();
        }
        Unk_a569d0_Local60_20* p3 = l3.field_20;
        l3.field_20 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_a569d0_Local60_20_48*>(&p3->field_48)->vf3();
        }
        l3.field_28 = l2.field_28;
        if (l2.field_18 != 0) {
            Unk_a569d0_Local60_0* p4 = l2.field_0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_a569d0_Local60_0_48*>(&p4->field_48)->vf2();
            }
            Unk_a569d0_Local60_0* p5 = l3.field_0;
            l3.field_0 = p4;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_a569d0_Local60_0_48*>(&p5->field_48)->vf3();
            }
        } else {
            l3.field_0 = l2.field_0;
        }
        Unk_957f90(p1_, p0, &l3);
        if (l3.field_18 != 0) {
            Unk_a569d0_Local60_0* p6 = l3.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_a569d0_Local60_0_48*>(&p6->field_48)->vf3();
                l3.field_0 = nullptr;
            }
        }
        Unk_a569d0_Local60_20* p7 = l3.field_20;
        l3.field_0 = nullptr;
        l3.field_8 = 0xcbf29ce484222645;
        l3.field_10 = "";
        l3.field_18 = 0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_a569d0_Local60_20_48*>(&p7->field_48)->vf3();
            l3.field_20 = nullptr;
        }
        u64 v1 = l2.field_18;
        l3.field_20 = nullptr;
        l3.field_28 = 0;
        if (v1 != 0) {
            Unk_a569d0_Local60_0* p8 = l2.field_0;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_a569d0_Local60_0_48*>(&p8->field_48)->vf3();
                l2.field_0 = nullptr;
            }
        }
        l2.field_0 = nullptr;
        l2.field_8 = 0xcbf29ce484222645;
        l2.field_10 = "";
        Unk_a569d0_Local60_20* p9 = l2.field_20;
        l2.field_18 = 0;
        if (p9 == nullptr) {
            return 0;
        }
        u64 r1 = reinterpret_cast<Unk_a569d0_Local60_20_48*>(&p9->field_48)->vf3();
        l2.field_20 = nullptr;
        return r1;
    }
    return r0;
}
