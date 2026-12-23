// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_17876b0;
struct Unk_17876c0_Info;
struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Region;
struct Unk_17887f0_Subresource;
struct Unk_17887f0_Texture;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_eda6c0_Local68 {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x2];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local68, field_1c, 0x1c);
struct Unk_eda6c0_Local38 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Local38, field_4, 0x4);
struct Unk_eda6c0_Self_0_60;
struct Unk_eda6c0_Self_0 {
    u64 _0[0xc];
    Unk_eda6c0_Self_0_60* field_60;
    u8 _68[0x48];
    void* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0, field_b8, 0xb8);
struct Unk_eda6c0_Self_0_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0_60, field_58, 0x58);
void Unk_17876c0(Unk_17876c0_Info*);
u32 Unk_5f8bc0(void*);
u32 Unk_5f8c40(void*);
void Unk_17876b0_set(Unk_17876b0*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void* Unk_5ff2a0(u64);
void Unk_17887f0(Unk_1787d90_CommandBuffer*,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Subresource*,
                 s32,
                 s32,
                 s32,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Region*);
extern s32 Unk_2777120;

// 0x7100eda6c0
void Unk_eda6c0(void* a0) {
    Unk_eda6c0_Self_0** self = static_cast<Unk_eda6c0_Self_0**>(a0);
    Unk_eda6c0_Self_0* p0 = *self;
    Unk_eda6c0_Local38 l1;
    Unk_eda6c0_Local68 l0;
    memset(&l0, 0, 0x24);
    void* p1 = &l0.field_18;
    Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l0));
    void* p2 = p0->field_b0;
    l0.field_c = Unk_5f8bc0(p2);
    void* p3 = p0->field_b0;
    l0.field_10 = Unk_5f8c40(p3);
    Unk_17876b0_set(static_cast<Unk_17876b0*>(p1));
    l0.field_18 = 0;
    l0.field_1c = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    Unk_17876b0_set(reinterpret_cast<Unk_17876b0*>(&l1));
    l1.field_0 = 0;
    l1.field_4 = 0;
    Unk_eda6c0_Self_0_60* p4 = p0->field_60;
    s32 v0 = Unk_2777120;
    void* p5 = p4->field_58;
    Unk_1789270(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p5) + v0),
        0x80);
    u64 v1 = p0->field_b8;
    Unk_eda6c0_Self_0_60* p6 = p0->field_60;
    void* r0 = Unk_5ff2a0(v1);
    void* p7 = p0->field_b0;
    void* r1 = Unk_5ff2a0(reinterpret_cast<u64>(p7));
    s32 v2 = Unk_2777120;
    void* p8 = p6->field_58;
    Unk_17887f0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p8) + v2),
        static_cast<const Unk_17887f0_Texture*>(r0),
        reinterpret_cast<const Unk_17887f0_Subresource*>(&l1), 0, 0, 0,
        static_cast<const Unk_17887f0_Texture*>(r1),
        reinterpret_cast<const Unk_17887f0_Region*>(&l0));
}
