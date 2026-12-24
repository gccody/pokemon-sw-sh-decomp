// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_1060490_Self_1f8;
struct Unk_240c798_0 {
    virtual ~Unk_240c798_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8(u64, u8);
    u8 _8[0x40];
};
struct Unk_240c798_48 {
    virtual ~Unk_240c798_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_240c798_50 {
    virtual void vf6();
    virtual ~Unk_240c798_50() {}
    u8 _58[0x8];
};
struct Unk_240c798_60 {
    virtual void vf7();
    virtual u64 vf8(u64, u8);
};
struct Unk_240c798 : Unk_240c798_0, Unk_240c798_48, Unk_240c798_50, Unk_240c798_60 {
    virtual u64 vf8(u64, u8);
    ~Unk_240c798();
    u8 _68[0x190];
    Unk_1060490_Self_1f8* field_1f8;
    u64 _200;
    u8 _208[0x58];
};
PKMN_OFFSET_ASSERT(Unk_240c798, field_1f8, 0x1f8);
struct Unk_1060490_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1060490_S1;
struct Unk_1060490_S0 {
    u64 _0[0x3];
    Unk_1060490_S1* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1060490_S0, field_18, 0x18);
struct Unk_1060490_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1060490_S4;
struct Unk_1060490_S3 {
    u64 _0[0x4];
    Unk_1060490_S4* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1060490_S3, field_20, 0x20);
struct Unk_1060490_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1060490_S7;
struct Unk_1060490_S6 {
    u64 _0[0x5];
    Unk_1060490_S7* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1060490_S6, field_28, 0x28);
struct Unk_1060490_S11 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1060490_S10;
struct Unk_1060490_S9 {
    Unk_1060490_S10* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_1060490_S9, field_0, 0x0);
struct Unk_1060490_S14 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1060490_S13;
struct Unk_1060490_S12 {
    u64 _0[0x1];
    Unk_1060490_S13* field_8;
    u64 field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_1060490_S12, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1060490_S12, field_10, 0x10);
struct Unk_1060490_Self_1f8 {
    virtual void vf0();
    virtual u64 vf1(u64);
};
struct Unk_1060490_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1060490_S1, field_48, 0x48);
struct Unk_1060490_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1060490_S4, field_48, 0x48);
struct Unk_1060490_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1060490_S7, field_48, 0x48);
struct Unk_1060490_S10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1060490_S10, field_48, 0x48);
struct Unk_1060490_S13 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1060490_S13, field_48, 0x48);

// 0x7101060490
u64 Unk_240c798::vf8(u64 a0, u8 a1) {
    u64 v0 = a1;
    Unk_1060490_S0* p0 = &reinterpret_cast<Unk_ItemsAt<Unk_1060490_S0, 0x60>*>(this)->Unk_At(v0);
    Unk_1060490_S1* p1 = p0->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1060490_S2*>(&p1->field_48)->vf3();
        p0->field_18 = nullptr;
    }
    p0->field_18 = nullptr;
    Unk_1060490_S3* p2 = &reinterpret_cast<Unk_ItemsAt<Unk_1060490_S3, 0x60>*>(this)->Unk_At(v0);
    Unk_1060490_S4* p3 = p2->field_20;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1060490_S5*>(&p3->field_48)->vf3();
        p2->field_20 = nullptr;
    }
    p2->field_20 = nullptr;
    Unk_1060490_S6* p4 = &reinterpret_cast<Unk_ItemsAt<Unk_1060490_S6, 0x60>*>(this)->Unk_At(v0);
    Unk_1060490_S7* p5 = p4->field_28;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1060490_S8*>(&p5->field_48)->vf3();
        p4->field_28 = nullptr;
    }
    p4->field_28 = nullptr;
    Unk_1060490_S9* p6 = &reinterpret_cast<Unk_ItemsAt<Unk_1060490_S9, 0x90>*>(this)->Unk_At(v0);
    Unk_1060490_S10* p7 = p6->field_0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1060490_S11*>(&p7->field_48)->vf3();
        p6->field_0 = nullptr;
    }
    Unk_1060490_S12* p8 = &reinterpret_cast<Unk_ItemsAt<Unk_1060490_S12, 0x90>*>(this)->Unk_At(v0);
    p6->field_0 = nullptr;
    Unk_1060490_S13* p9 = p8->field_8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1060490_S14*>(&p9->field_48)->vf3();
        p8->field_8 = nullptr;
    }
    p8->field_8 = nullptr;
    p8->field_10 = 0;
    Unk_1060490_Self_1f8* p10 = field_1f8;
    if (p10 != nullptr) {
        return p10->vf1(a0);
    }
    return 0;
}
