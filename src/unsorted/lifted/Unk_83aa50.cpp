// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23aceb8;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_804630_Flow;
struct Unk_828f40;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_82ec20_Arg;
struct Unk_83aa50_Local70 {
    u16 field_0;
    u16 field_2;
    u8 _4[0x3];
    bool field_7;
    u8 _8[0x2];
    u8 field_a;
    u8 _b[0x1];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_83aa50_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83aa50_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_83aa50_Local70, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_83aa50_Local70, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_83aa50_Local70, field_c, 0xc);
struct Unk_83aa50_Arg2 {
    void* field_0;
    void* field_8;
    u16 field_10;
    u8 field_12;
};
PKMN_OFFSET_ASSERT(Unk_83aa50_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83aa50_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83aa50_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83aa50_Arg2, field_12, 0x12);
struct Unk_83aa50_Local78 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83aa50_Local78, field_0, 0x0);
u16 Unk_80c710(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u16);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82ec20(Unk_23aceb8*, Unk_23acc98_Result&, const Unk_82ec20_Arg&);
void* Unk_828f40_getField16e0(const Unk_828f40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710083aa50
void Unk_83aa50(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    Unk_83aa50_Arg2* p2_ = static_cast<Unk_83aa50_Arg2*>(a2);
    *p1_ = 0;
    void* p0 = p2_->field_0;
    void* p1 = p2_->field_8;
    u16 v0 = p2_->field_10;
    u16 r0 = Unk_80c710(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p0), static_cast<const Unk_7ee6b0*>(p1), v0);
    if (r0 == 0) {
        return;
    }
    void* p2 = p2_->field_0;
    u8 v1 = p2_->field_12;
    Unk_83aa50_Local70 l0;
    l0.field_0 = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0x101000000000000;
    void* p3 = l0.field_c;
    l0.field_a = 0;
    Unk_803c60_set(static_cast<Unk_803c60*>(p3));
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x1) =
        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2));
    l0.field_2 = r0;
    l0.field_a = v1;
    l0.field_7 = false;
    Unk_83aa50_Local78 l1;
    Unk_82ec20(static_cast<Unk_23aceb8*>(Unk_828f40_getField16e0(static_cast<const Unk_828f40*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82ec20_Arg*>(&l0));
    *p1_ = l1.field_0;
}
