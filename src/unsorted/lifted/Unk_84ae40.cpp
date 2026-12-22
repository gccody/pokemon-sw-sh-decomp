// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803d40;
struct Unk_803d50;
struct Unk_803dc0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_84ae40_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_84ae40_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84ae40_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_84ae40_Arg2, field_8, 0x8);
struct Unk_803dc0_Result {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_803dc0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_803dc0_Result, field_4, 0x4);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_803d50_get(const Unk_803d50*);
u32 Unk_803d40_getField0(const Unk_803d40*);
Unk_803dc0_Result* Unk_803dc0_getField4Ptr(Unk_803dc0*);
void Unk_812040(const Unk_811d90_Self*, u8, u32, u8, u16, u16, u16);

// 0x710084ae40
void Unk_84ae40(void* a0, void*, void* a2) {
    Unk_84ae40_Arg2* p2_ = static_cast<Unk_84ae40_Arg2*>(a2);
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u32 v0 = p2_->field_4;
    u8 v1 = p2_->field_0;
    u32 r1 = Unk_803d50_get(reinterpret_cast<const Unk_803d50*>(p2_->field_8));
    u32 r2 = Unk_803d40_getField0(reinterpret_cast<const Unk_803d40*>(p2_->field_8));
    u32 v2 = Unk_803dc0_getField4Ptr(reinterpret_cast<Unk_803dc0*>(p2_->field_8))->field_0;
    Unk_812040(static_cast<const Unk_811d90_Self*>(r0), v1, v0, static_cast<u8>(r1),
               static_cast<u16>(r2), static_cast<u16>(v2),
               static_cast<u16>(
                   Unk_803dc0_getField4Ptr(reinterpret_cast<Unk_803dc0*>(p2_->field_8))->field_4));
}
