// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e65e30_Self_0 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x338];
    void* field_5f0;
    u8 _5f8[0x28];
    u32* field_620;
    u32 field_628;
    u8 _62c[0x4];
    u8 field_630[0x1a0];
    u8 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_e65e30_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e65e30_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_e65e30_Self_0, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_e65e30_Self_0, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_e65e30_Self_0, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_e65e30_Self_0, field_7d0, 0x7d0);
struct Unk_24ba4e0_Data_0_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2433340 {
    void Unk_13969c0(s32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2433340, field_48, 0x48);
struct Unk_e65e30_Local70 {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e65e30_Local70, field_28, 0x28);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_e65e30_S0 {
    u64 _0[0x4];
    bool field_20;
    u8 _21[0x7];
};
PKMN_OFFSET_ASSERT(Unk_e65e30_S0, field_20, 0x20);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3c];
    Unk_2433340* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e0, 0x1e0);
struct Unk_e65e30_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e65e30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e65e30_Arg1, field_4, 0x4);
u32 Unk_14e6540(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_23f2930;

// 0x7100e65e30
void Unk_e65e30(void* a0, void* a1, u64, void* a3) {
    Unk_e65e30_Self_0** self = static_cast<Unk_e65e30_Self_0**>(a0);
    Unk_e65e30_Arg1* p1_ = static_cast<Unk_e65e30_Arg1*>(a1);
    u8* p3_ = static_cast<u8*>(a3);
    Unk_e65e30_Self_0* p0 = *self;
    void* p1 = p0->field_5f0;
    u8 v0 = *p3_;
    u32 v1 = p1_->field_0;
    u32 v2 = p1_->field_4;
    p0->field_628 = v1 + Unk_14e6540(p1) * v2;
    Unk_2433340* p2 = Unk_24ba4e0->field_1e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e0_48*>(&p2->field_48)->vf2();
    }
    u64 v3 = static_cast<u64>(p0->field_628) * 0x28;
    p2->Unk_13969c0(*reinterpret_cast<u32*>(p0->field_630 + v3));
    Unk_e65e30_Local70 l0;
    *reinterpret_cast<Unk_Block<0x30>*>(&l0) = *reinterpret_cast<Unk_Block<0x30>*>(
        reinterpret_cast<Unk_Stride<0x30>*>(&Unk_23f2930) + p0->field_628);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0),
                *reinterpret_cast<u64*>(l0.field_28))
        ->field_58_0 = false;
    reinterpret_cast<Unk_e65e30_S0*>(p0->field_630)[p0->field_628].field_20 = false;
    if (v0 == 0 && p0->field_7d0 != 0) {
        p0->field_7d0 = 0;
        *p0->field_620 = 8;
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e0_48*>(&p2->field_48)->vf3();
}
