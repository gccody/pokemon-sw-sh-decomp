// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_812de0;
struct Unk_813130;
struct Unk_828830;
struct Unk_829260;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_83d7e0_Local98 {
    u32* field_0;
    u32* field_8;
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 field_1c;
    u8 _1d[0x3];
    u8 field_20;
    u8 _21[0x3];
    u32 field_24;
    u16 field_28;
    u8 field_2a;
    u8 _2b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local98, field_2a, 0x2a);
struct Unk_83d7e0_Local68 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83d7e0_Local68, field_0, 0x0);
struct Unk_83d7e0_Arg2 {
    u32* field_0;
    u32* field_8;
    u32* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_83d7e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83d7e0_Arg2, field_18, 0x18);
struct Unk_83d7e0_Locala0 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83d7e0_Locala0, field_0, 0x0);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
void Unk_813130_clearField4e(Unk_813130*);
u32* Unk_813140(Unk_813130*);
void Unk_83ae70(void*, void*, void*);
void* Unk_829260_getField1d40(const Unk_829260*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u32 Unk_780f80(u32);
void Unk_7f7df0(u64, const Unk_7ee6b0*, u64*);
u16 Unk_780fe0(u32);
void Unk_83b4f0(void*, void*, void*);
void* Unk_828830_getField820(const Unk_828830*);
void Unk_812de0_set(Unk_812de0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);

// 0x710083d7e0
void Unk_83d7e0(void* a0, void*, void* a2) {
    Unk_83d7e0_Arg2* p2_ = static_cast<Unk_83d7e0_Arg2*>(a2);
    Unk_813130_clearField4e(static_cast<Unk_813130*>(p2_->field_18));
    u32* r0 = Unk_813140(static_cast<Unk_813130*>(p2_->field_18));
    if (r0 == nullptr) {
        return;
    }
    u32* p0 = r0;
    do {
        u32* p1 = p2_->field_0;
        u32* p2 = p2_->field_8;
        u32* p3 = p2_->field_10;
        Unk_83d7e0_Local68 l1;
        Unk_83d7e0_Local98 l0;
        l0.field_0 = p2;
        l0.field_8 = p3;
        *reinterpret_cast<u32**>(reinterpret_cast<u8*>(&l0) + 0x10) = p0;
        l0.field_18 = *p1;
        l0.field_1c = 1;
        Unk_83ae70(Unk_829260_getField1d40(static_cast<const Unk_829260*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        u8 v0 = l1.field_0;
        u32* p4 = p2_->field_0;
        u32* p5 = p2_->field_8;
        u32 v1 = *p5;
        u32* p6 = p2_->field_10;
        u32 r1 = Unk_780f80(v1);
        Unk_7f7df0(Unk_780fe0(*p5), reinterpret_cast<const Unk_7ee6b0*>(p6),
                   reinterpret_cast<u64*>(&l1));
        l0.field_0 = p6;
        l0.field_8 = p0;
        u64 v2 = *reinterpret_cast<u64*>(&l1);
        u32 v3 = *p4;
        l0.field_10 = r1;
        l0.field_24 = v3;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x18) = v2;
        l0.field_20 = 5;
        l0.field_28 = 0x100;
        l0.field_2a = v0;
        Unk_83d7e0_Locala0 l2;
        Unk_83b4f0(Unk_828830_getField820(static_cast<const Unk_828830*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l2, &l0);
        if (static_cast<u8>(l2.field_0 | v0) != 0) {
            Unk_812de0_set(reinterpret_cast<Unk_812de0*>(
                Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_10));
        }
        u32* r2 = Unk_813140(static_cast<Unk_813130*>(p2_->field_18));
        p0 = r2;
    } while (p0 != nullptr);
}
