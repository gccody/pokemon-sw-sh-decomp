// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_Tag {};
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_8286b0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_83bbf0_Local88 {
    void* field_0;
    u32* field_8;
    u32 field_10;
    u8 _14[0x4];
    void** field_18;
    u32* field_20;
    bool field_28;
    u8 _29[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83bbf0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83bbf0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83bbf0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83bbf0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83bbf0_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83bbf0_Local88, field_28, 0x28);
struct Unk_83bbf0_S0 {
    u64 _0[0x1];
};
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8121b0(const Unk_811d90_Self*, u8, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_80e1f0(void*, void*, u16);
void Unk_80e310(Unk_811d90_Self*,
                const Unk_7ee6b0*,
                u32,
                const s32*,
                const Unk_7ee6b0* const*,
                bool);
void Unk_83a310(void*, void*, void*);
void* Unk_8286b0_getField520(const Unk_8286b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710083bbf0
void Unk_83bbf0(void* a0, void* a1, void* a2, void* a3, Unk_Tag, u32 a5, u32 a6) {
    u32* p3_ = static_cast<u32*>(a3);
    void* l4;
    u32 l3;
    Unk_83bbf0_Local88 l2;
    Unk_83bbf0_S0 l5;
    void* l0;
    l0 = a2;
    u32 l1;
    l1 = a5;
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_8121b0(static_cast<const Unk_811d90_Self*>(r0),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)), a5, *p3_);
    Unk_80e1f0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), a2, 0x42a);
    Unk_80e310(
        static_cast<Unk_811d90_Self*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
        static_cast<const Unk_7ee6b0*>(a1), 1, reinterpret_cast<const s32*>(&l1),
        reinterpret_cast<const Unk_7ee6b0* const*>(&l0), false);
    void* p0 = l0;
    l3 = a6;
    l2.field_28 = false;
    l2.field_0 = a1;
    l2.field_10 = 1;
    l2.field_8 = p3_;
    l2.field_18 = &l4;
    l4 = p0;
    l2.field_20 = &l3;
    Unk_83a310(Unk_8286b0_getField520(static_cast<const Unk_8286b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l5, &l2);
}
