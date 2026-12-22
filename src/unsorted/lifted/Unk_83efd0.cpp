// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_813270;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9f0;
struct Unk_82aa30;
struct Unk_831020;
struct Unk_82aa30_Result {
    u8 _0[0x10];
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
struct Unk_83efd0_S0 {
    u8 _0[0x8];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_813270_getField4c(const Unk_813270*);
void* Unk_813110(const Unk_813270*, u32);
u32 Unk_82abb0(void*, u8);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_831020_set(Unk_831020*);
void* Unk_82a9f0_getField28(const Unk_82a9f0*);
void Unk_830fa0(void*, void*, void*, void*);

// 0x710083efd0
void Unk_83efd0(void* a0, void* a1, void* a2, void* a3) {
    u32* p2_ = static_cast<u32*>(a2);
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r1 = Unk_7fe1d0_getField8(
        static_cast<const Unk_7fe1d0*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    u8 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r0), static_cast<Unk_7ecc90_Con*>(r1),
                       static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    u32 v0;
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(a3)) != 0) {
        u32 r3 =
            Unk_82abb0(a0, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(
                               Unk_813110(static_cast<const Unk_813270*>(a3), 0)))));
        v0 = r3;
    } else {
        v0 = 5;
    }
    Unk_82aa30_Result* r4 = Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0));
    r4->field_10 = *p2_;
    r4->field_14 = r2;
    r4->field_15 = v0;
    r4->field_16 = 0;
    r4->field_18 = false;
    Unk_83efd0_S0 l0;
    Unk_831020_set(reinterpret_cast<Unk_831020*>(&l0));
    Unk_830fa0(Unk_82a9f0_getField28(static_cast<const Unk_82a9f0*>(a0)), p2_, &r4->field_10, &l0);
}
