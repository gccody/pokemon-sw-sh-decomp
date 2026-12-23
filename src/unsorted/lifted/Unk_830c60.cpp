// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_80e190;
struct Unk_813270;
struct Unk_82a9e0;
struct Unk_82a9f0;
struct Unk_82aa30;
struct Unk_831020;
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u32 field_10;
    u8 field_14;
    u8 field_15;
    u16 field_16;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_18, 0x18);
struct Unk_830c60_S0 {
    u64 _0[0x1];
};
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
u32 Unk_82ab70(const Unk_23acc98*, const Unk_7ee6b0*);
u32 Unk_813270_getField4c(const Unk_813270*);
void* Unk_813110(const Unk_813270*, u32);
void Unk_831020_set(Unk_831020*);
void Unk_830fa0(void*, void*, void*, void*);
void* Unk_82a9f0_getField28(const Unk_82a9f0*);
void Unk_80e190_call(const Unk_80e190*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100830c60
void Unk_830c60(void* a0, void* a1, void* a2, void* a3) {
    u32* p2_ = static_cast<u32*>(a2);
    Unk_82aa30_Result* r0 = Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0));
    void* p0 = &r0->field_10;
    r0->field_10 = *p2_;
    r0->field_14 =
        Unk_82ab70(static_cast<const Unk_23acc98*>(a0), static_cast<const Unk_7ee6b0*>(a1));
    u32 v0;
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(a3)) != 0) {
        v0 = Unk_82ab70(
            static_cast<const Unk_23acc98*>(a0),
            static_cast<const Unk_7ee6b0*>(Unk_813110(static_cast<const Unk_813270*>(a3), 0)));
    } else {
        v0 = 5;
    }
    r0->field_15 = v0;
    r0->field_16 = 0;
    r0->field_18 = false;
    Unk_830c60_S0 l0;
    Unk_831020_set(reinterpret_cast<Unk_831020*>(&l0));
    Unk_830fa0(Unk_82a9f0_getField28(static_cast<const Unk_82a9f0*>(a0)), p2_, p0, &l0);
    Unk_80e190_call(
        static_cast<const Unk_80e190*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
        0x1d4);
}
