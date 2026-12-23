// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_5e3870_Arg2;
struct Unk_5e3870_Self_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870_Arg2* field_0;
    Unk_5e3870_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_5e3870_Local28;
struct Unk_5e3870_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5e3870_Local28 vf2();
};
struct Unk_5e3870_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e3870_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e3870_S0, field_10, 0x10);
struct Unk_5e3870_Local28 {
    Unk_5e3870_Local28() {}
    Unk_5e3870_Local28(const Unk_5e3870_Local28&);
    Unk_5e3870_Self_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5e3870_Local28, field_0, 0x0);
struct Unk_5e3870_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e3870_Self_8, field_48, 0x48);
struct Unk_5e3870_Arg2 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x3];
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5e3870_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5e3870_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e3870_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_5e3870_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e3870_Arg2, field_20, 0x20);
struct Unk_5e3870_S1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5e3870_S1, field_10, 0x10);

// 0x71005e3870
Unk_5e3870::Unk_5e3870(Unk_239a418* a0, const u8* a1) {
    Unk_5e3870_Arg1* p1_ = reinterpret_cast<Unk_5e3870_Arg1*>(a0);
    Unk_5e3870_Arg2* p2_ = reinterpret_cast<Unk_5e3870_Arg2*>(const_cast<u8*>(a1));
    field_0 = nullptr;
    field_8 = nullptr;
    Unk_5e3870_Local28 l0 = p1_->vf2();
    Unk_5e3870_Self_8* p0 = field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e3870_Self_8_48*>(&p0->field_48)->vf3();
        field_8 = nullptr;
    }
    Unk_5e3870_Self_8* p1 = l0.field_0;
    field_0 = p2_;
    field_8 = p1;
    if (p2_ == nullptr) {
        return;
    }
    if (p2_->field_c & 1) {
        return;
    }
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(p2_) + 0x18) =
        reinterpret_cast<u8*>(p2_) + static_cast<u64>(p2_->field_18);
    Unk_5e3870_Arg2* p2 = field_0;
    Unk_5e3870_Arg2* p6;
    if (p2->field_10 != 0) {
        u64 v0 = 0;
        Unk_5e3870_Arg2* p3 = p2;
        do {
            void* p4 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(p3) + 0x18);
            static_cast<Unk_5e3870_S0*>(p4)[v0].field_10 = reinterpret_cast<u64>(
                reinterpret_cast<u8*>(p2_) +
                static_cast<u64>(static_cast<Unk_5e3870_S1*>(p4)[v0].field_10));
            Unk_5e3870_Arg2* p5 = field_0;
            v0 = v0 + 1;
            p3 = p5;
        } while (v0 < static_cast<u64>(p3->field_10));
        p6 = p3;
    } else {
        p6 = p2;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) + 0x20) =
        reinterpret_cast<u64>(reinterpret_cast<u8*>(p2_) + static_cast<u64>(p6->field_20));
    Unk_5e3870_Arg2* p7 = field_0;
    Unk_5e3870_Arg2* p10;
    if (p7->field_14 != 0) {
        Unk_5e3870_Arg2* p8 = p7;
        u64 v1 = 0x28;
        u64 v2 = 0;
        do {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p8) + v1) = reinterpret_cast<u64>(
                reinterpret_cast<u8*>(p2_) +
                static_cast<u64>(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p8) + v1)));
            Unk_5e3870_Arg2* p9 = field_0;
            p8 = p9;
            v1 = v1 + 8;
            v2 = v2 + 1;
        } while (v2 < static_cast<u64>(p8->field_14));
        p10 = p8;
    } else {
        p10 = p7;
    }
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p10) + 0xc) |= 1;
}
