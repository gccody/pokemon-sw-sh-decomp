// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_8286d0;
struct Unk_829000;
struct Unk_829140;
struct Unk_829150;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_83a560_Local78 {
    u32* field_0;
    u32 field_8;
    u8 _c[0x4];
    u32* field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    bool field_24;
    u8 _25[0x3];
};
PKMN_OFFSET_ASSERT(Unk_83a560_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a560_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83a560_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83a560_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83a560_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83a560_Local78, field_24, 0x24);
struct Unk_83a560_Arg2 {
    void* field_0;
    u32* field_8;
    u32* field_10;
    u32* field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_83a560_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a560_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83a560_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83a560_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83a560_Arg2, field_20, 0x20);
struct Unk_83a560_S0 {
    u64 _0[0x1];
};
u32 Unk_80c4c0(Unk_804630_Flow*, u32, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_83a760(void*, void*, void*);
void* Unk_829000_getField1860(const Unk_829000*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_83a8e0(void*, void*, void*);
void* Unk_8286d0_getField560(const Unk_8286d0*);
void Unk_83b2f0(void*, void*, void*);
void* Unk_829140_getField1ae0(const Unk_829140*);
void Unk_83abe0(void*, void*, void*);
void* Unk_829150_getField1b00(const Unk_829150*);

// 0x710083a560
void Unk_83a560(void* a0, void*, void* a2) {
    Unk_83a560_Arg2* p2_ = static_cast<Unk_83a560_Arg2*>(a2);
    Unk_83a560_S0 l1;
    Unk_83a560_Local78 l0;
    if (p2_->field_20 != 0) {
        u64 v0 = 0;
        do {
            void* p0 = p2_->field_0;
            u32* p1 = p2_->field_10;
            u32* p2 = p2_->field_18;
            u32* p3 = reinterpret_cast<u32*>(static_cast<u64*>(p0)[v0]);
            l0.field_8 = Unk_80c4c0(static_cast<Unk_804630_Flow*>(
                                        Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                                    *p1, reinterpret_cast<const Unk_7ee6b0*>(p2));
            l0.field_0 = p3;
            Unk_83a760(Unk_829000_getField1860(static_cast<const Unk_829000*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            u32* p7 = p2_->field_18;
            void* p4 = p2_->field_0;
            u64 v1 = v0 << 1;
            u32* p5 = reinterpret_cast<u32*>(static_cast<u64*>(p4)[v0]);
            u32* p6 = p2_->field_10;
            u16 v2 = reinterpret_cast<u16*>(reinterpret_cast<u8*>(p4) + 0x28)[v0];
            *reinterpret_cast<u32**>(reinterpret_cast<u8*>(&l0) + 0x8) = p7;
            l0.field_10 = p5;
            l0.field_0 = p6;
            l0.field_18 = v2;
            Unk_83a8e0(Unk_8286d0_getField560(static_cast<const Unk_8286d0*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            void* p8 = p2_->field_0;
            u32* p9 = p2_->field_8;
            u32* p10 = p2_->field_10;
            u32* p11 = p2_->field_18;
            u64 v3 = static_cast<u64*>(p8)[v0];
            u16 v4 = reinterpret_cast<u16*>(reinterpret_cast<u8*>(p8) + 0x28)[v0];
            l0.field_0 = p9;
            *reinterpret_cast<u32**>(reinterpret_cast<u8*>(&l0) + 0x8) = p10;
            l0.field_10 = p11;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x18) = v3;
            l0.field_20 = v4;
            l0.field_24 = false;
            Unk_83b2f0(Unk_829140_getField1ae0(static_cast<const Unk_829140*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(p2_->field_20));
    }
    u32* p12 = p2_->field_8;
    u32* p13 = p2_->field_10;
    u32* p14 = p2_->field_18;
    l0.field_0 = p12;
    *reinterpret_cast<u32**>(reinterpret_cast<u8*>(&l0) + 0x8) = p13;
    l0.field_10 = p14;
    Unk_83abe0(Unk_829150_getField1b00(static_cast<const Unk_829150*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
