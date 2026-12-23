// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_17876e0_Info;
struct Unk_1787ac0_Buffer;
struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Texture;
struct Unk_1788980_Region;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5e1dc0_Local90 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u32 field_1c;
    u8 _20[0x8];
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Local90, field_28, 0x28);
struct Unk_5e1dc0_Self_60;
struct Unk_5e1dc0_Self_160;
struct Unk_5e1dc0_Self {
    u64 _0[0xc];
    Unk_5e1dc0_Self_60* field_60;
    u8 _68[0xe0];
    void* field_148;
    void* field_150;
    u8 _158[0x8];
    Unk_5e1dc0_Self_160* field_160;
    Unk_5e1dc0_Self_160* field_168;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self, field_168, 0x168);
struct Unk_5e1dc0_Self_160 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_10, 0x10);
struct Unk_5e1dc0_Self_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_60, field_58, 0x58);
void Unk_17876e0(Unk_17876e0_Info*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_17892a0(Unk_1787d90_CommandBuffer*, s32);
u32 Unk_5f8bc0(void*);
u32 Unk_5f8c40(void*);
void* Unk_5f3260(u64);
void Unk_1788b60(Unk_1787d90_CommandBuffer*,
                 const Unk_1787ac0_Buffer*,
                 const Unk_17887f0_Texture*,
                 const Unk_1788980_Region*);
extern s32 Unk_2777120;

// 0x71005e1dc0
void Unk_5e1dc0(void* a0) {
    Unk_5e1dc0_Self* self = static_cast<Unk_5e1dc0_Self*>(a0);
    Unk_5e1dc0_Local90 l0;
    Unk_5e1dc0_Self_60* p0 = self->field_60;
    void* p1 = self->field_148;
    s32 v0 = Unk_Get(Unk_2777120);
    memset(&l0.field_18, 0, 0x18);
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
    Unk_17876e0(reinterpret_cast<Unk_17876e0_Info*>(&l0));
    s32 v1 = Unk_2777120;
    void* p2 = p0->field_58;
    Unk_1789270(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p2) + v1),
        0x123);
    s32 v2 = Unk_2777120;
    void* p3 = p0->field_58;
    Unk_17892a0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p3) + v2),
        0x123);
    Unk_5e1dc0_Self_160* p4 = self->field_160;
    Unk_5e1dc0_Self_160* p5 = self->field_168;
    Unk_5e1dc0_Self_160* p6 = p4;
    while (p6 != p5) {
        void* p7 = self->field_150;
        u32 v3 = p6->field_0;
        u32 v4 = p6->field_4;
        u32 v5 = v3 + Unk_5f8bc0(p7) * v4;
        void* p8 = self->field_150;
        u32 v6 = p6->field_10;
        u32 v7 = Unk_5f8bc0(p8) * v6;
        void* p9 = self->field_150;
        l0.field_0 = v5 + v7 * Unk_5f8c40(p9) << 2;
        u32 v8 = p6->field_0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0xc) = v8;
        u32 v9 = p6->field_4;
        l0.field_10 = v9;
        u32 v10 = p6->field_8;
        l0.field_18 = v10;
        u32 v11 = p6->field_c;
        l0.field_1c = v11;
        u32 v12 = p6->field_10;
        l0.field_28 = v12;
        void* p10 = self->field_150;
        void* r0 = Unk_5f3260(reinterpret_cast<u64>(p10));
        s32 v13 = Unk_2777120;
        void* p11 = p0->field_58;
        Unk_1788b60(reinterpret_cast<Unk_1787d90_CommandBuffer*>(
                        static_cast<Unk_Stride<0x170>*>(p11) + v13),
                    reinterpret_cast<const Unk_1787ac0_Buffer*>(
                        reinterpret_cast<u8*>(static_cast<Unk_Stride<0x70>*>(p1) + v0) + 0x58),
                    static_cast<const Unk_17887f0_Texture*>(r0),
                    reinterpret_cast<const Unk_1788980_Region*>(&l0));
        p6 = p6 + 1;
    }
    s32 v14 = Unk_2777120;
    void* p12 = p0->field_58;
    Unk_1789270(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p12) + v14),
        0x123);
    s32 v15 = Unk_2777120;
    void* p13 = p0->field_58;
    Unk_17892a0(
        reinterpret_cast<Unk_1787d90_CommandBuffer*>(static_cast<Unk_Stride<0x170>*>(p13) + v15),
        0x123);
}
