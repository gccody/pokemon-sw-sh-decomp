// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_23a0e68;
struct Unk_e7ea90_Self;
struct Unk_e7f7e0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_a721b0_Locale8;
struct Unk_5cfad0_Literal {
    Unk_a721b0_Locale8 Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_a721b0_Locale8_18;
struct Unk_a721b0_Locale8 {
    u8 field_0;
    u8 _1[0x1];
    u8 field_2[0x16];
    Unk_a721b0_Locale8_18* field_18;
    u8 _20[0x10];
    u8 field_30;
    u8 field_31;
    u8 _32[0x12];
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u8 _50[0x30];
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8, field_4c, 0x4c);
struct Unk_a721b0_Local48_0;
struct Unk_a721b0_Local48 {
    Unk_a721b0_Local48() {}
    Unk_a721b0_Local48(const Unk_a721b0_Local48&);
    Unk_a721b0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Local48, field_0, 0x0);
struct Unk_a721b0_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a721b0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a721b0_Locale8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a721b0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a721b0_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a721b0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a721b0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a721b0_Local48_0_60;
struct Unk_a721b0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a721b0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a721b0_Local48_0, field_60, 0x60);
struct Unk_a721b0_Self_2b0;
struct Unk_a721b0_Self_528;
struct Unk_a721b0_Self {
    u64 _0[0x56];
    Unk_a721b0_Self_2b0* field_2b0;
    u8 _2b8[0x270];
    Unk_a721b0_Self_528* field_528;
    u8 _530[0xb0];
    void* field_5e0;
    u8 _5e8[0x28];
    void* field_610;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a721b0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_a721b0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_a721b0_Self, field_610, 0x610);
struct Unk_a721b0_Local170 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x68];
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Local170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a721b0_Local170, field_20, 0x20);
struct Unk_a721b0_Self_2b0_2e0;
struct Unk_a721b0_Self_2b0_2e8;
struct Unk_a721b0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_a721b0_Self_2b0_2e0* field_2e0;
    Unk_a721b0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a721b0_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_a721b0_Self_2b0, field_2e8, 0x2e8);
struct Unk_a721b0_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Local48_0_60, field_48, 0x48);
struct Unk_a721b0_Locale8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Locale8_18, field_48, 0x48);
struct Unk_a721b0_Self_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Self_528, field_48, 0x48);
struct Unk_a721b0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Self_2b0_2e0, field_48, 0x48);
struct Unk_a721b0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a721b0_Self_2b0_2e8, field_48, 0x48);
Unk_a721b0_Local48 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void* Unk_e7f7e0_get(const Unk_e7f7e0*);
void Unk_14bd9b0(void*, u32, u32, u32, void*);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
struct Unk_239a418;
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
extern u8 Unk_1f1eca8 __attribute__((visibility("hidden")));

// 0x7100a721b0
void Unk_a721b0(void* a0, u32 a1, u64, u32 a3) {
    Unk_a721b0_Self* self = static_cast<Unk_a721b0_Self*>(a0);
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0x3bd130aa8d6ff9d7;
    l0.field_8 = "common/blacklist.dat";
    l0.field_10 = 0x14;
    u32 v0 = a1;
    Unk_a721b0_Locale8 l1 = (&l0)->Unk_5cfad0();
    Unk_a721b0_Local48 l2 = Unk_e7ea90(
        static_cast<Unk_e7ea90_Self*>(Unk_e7f7e0_get(reinterpret_cast<const Unk_e7f7e0*>(self))),
        *reinterpret_cast<Unk_5cfaf0_Name*>(&l1), 0xa);
    Unk_a721b0_Local48_0_60* p0 = l2.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a721b0_Local48_0_60_48*>(&p0->field_48)->vf2();
    }
    Unk_a721b0_Local48_0* p1 = l2.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a721b0_Local48_0_48*>(&p1->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    Unk_a721b0_Locale8_18* p2 = l1.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a721b0_Locale8_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_a721b0_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_48*>(&p3->field_48)->vf2();
    }
    *reinterpret_cast<Unk_Block<0x80>*>(&l1) = *reinterpret_cast<Unk_Block<0x80>*>(
        static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(v0) << 7)) +
        reinterpret_cast<u64>(self->field_5e0));
    Unk_a721b0_Self_528* p4 = self->field_528;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_528_48*>(&p4->field_48)->vf2();
    }
    u8 v1 = l1.field_30;
    Unk_a721b0_Local170 l3;
    memset(&l3, 0, 0x80);
    Unk_14bd9b0(p4, a3, v1, 1, &l3);
    u64 v2 = l3.field_8;
    if (v2 != 0) {
        void* p5 = l3.field_20;
        memset(&l3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p5);
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_528_48*>(&p4->field_48)->vf3();
    }
    Unk_67be60_call(static_cast<Unk_23a0e68*>(self->field_610),
                    reinterpret_cast<const u16*>(l1.field_2));
    Unk_a721b0_Self_2b0_2e0* p6 = p3->field_2e0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p6->field_48)->vf2();
    }
    Unk_1314a80(p6, 0, *reinterpret_cast<Unk_239a418*>(self->field_610), l1.field_31, l1.field_0);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p6->field_48)->vf3();
    }
    l0.field_0 = 0x2469ecc0c0e3a6c2;
    Unk_a721b0_Self_2b0_2e8* p7 = p3->field_2e8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e8_48*>(&p7->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p7));
    if (p7 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e8_48*>(&p7->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3),
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x18>*>(&Unk_1f1eca8) + a3) + 8,
                0xa);
    Unk_a721b0_Self_2b0_2e0* p8 = p3->field_2e0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p8->field_48)->vf2();
    }
    Unk_1315b90(p8, 0, l1.field_4c + 0x76c, 4, 2, 1);
    if (p8 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p8->field_48)->vf3();
    }
    Unk_a721b0_Self_2b0_2e0* p9 = p3->field_2e0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p9->field_48)->vf2();
    }
    Unk_1315b90(p9, 1, l1.field_48 + 1, 2, 2, 1);
    if (p9 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p9->field_48)->vf3();
    }
    Unk_a721b0_Self_2b0_2e0* p10 = p3->field_2e0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p10->field_48)->vf2();
    }
    Unk_1315b90(p10, 2, l1.field_44, 2, 2, 1);
    if (p10 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e0_48*>(&p10->field_48)->vf3();
    }
    l0.field_0 = 0x2469edc0c0e3a875;
    Unk_a721b0_Self_2b0_2e8* p11 = p3->field_2e8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e8_48*>(&p11->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p11));
    if (p11 != nullptr) {
        reinterpret_cast<Unk_a721b0_Self_2b0_2e8_48*>(&p11->field_48)->vf3();
    }
    u64 v3 = static_cast<u64>(a3) * 0x18;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3),
                reinterpret_cast<u64>(&Unk_1f1eca8 + v3) + 0x10, 0xa);
    reinterpret_cast<Unk_a721b0_Self_2b0_48*>(&p3->field_48)->vf3();
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a721b0_Local48_0_60_48*>(&p0->field_48)->vf3();
}
