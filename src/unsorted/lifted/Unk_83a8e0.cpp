// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8286e0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_83a8e0_Local48 {
    u64 field_0;
    void* field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_83a8e0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a8e0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83a8e0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83a8e0_Local48, field_12, 0x12);
struct Unk_83a8e0_Arg2 {
    u32* field_0;
    u64 field_8;
    void* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_83a8e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83a8e0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83a8e0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83a8e0_Arg2, field_18, 0x18);
struct Unk_83a8e0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83a8e0_Local28, field_0, 0x0);
u32 Unk_780da0(u32);
u32 Unk_781180(u32);
u16 Unk_7f7740(u32, u32);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_8286e0_getField580(const Unk_8286e0*);
void Unk_83aa50(void*, void*, void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e1f0(void*, void*, u16);

// 0x710083a8e0
void Unk_83a8e0(void* a0, void*, void* a2) {
    Unk_83a8e0_Arg2* p2_ = static_cast<Unk_83a8e0_Arg2*>(a2);
    u32* p0 = p2_->field_0;
    u32 v0 = *p0;
    u32 r0 = Unk_780da0(v0);
    if (r0 != 8) {
        return;
    }
    u32* p1 = p2_->field_0;
    u32 v1 = *p1;
    u32 v2 = p2_->field_18;
    u32 r1 = Unk_781180(v1);
    u16 r2 = Unk_7f7740(v2, r1);
    u64 v3 = p2_->field_8;
    void* p2 = p2_->field_10;
    Unk_83a8e0_Local28 l1;
    Unk_83a8e0_Local48 l0;
    l0.field_10 = r2;
    l0.field_0 = v3;
    l0.field_8 = p2;
    l0.field_12 = false;
    void* r3 = Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0));
    void* r4 = Unk_8286e0_getField580(static_cast<const Unk_8286e0*>(r3));
    Unk_83aa50(r4, &l1, &l0);
    u8 v4 = l1.field_0;
    if (v4 == 0) {
        return;
    }
    void* r5 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    void* p3 = p2_->field_10;
    Unk_80e1f0(r5, p3, 0x4c4);
}
