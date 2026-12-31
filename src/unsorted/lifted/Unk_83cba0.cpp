// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_811d90_Self;
struct Unk_828e10;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_83cba0_Local60 {
    void* field_0;
    u16 field_8;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_83cba0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83cba0_Local60, field_8, 0x8);
struct Unk_83cba0_S0 {
    u32 _0[0x1];
};
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7cae30(const Unk_7c2d80_Main*, u8, u8*, u8*);
u8 Unk_7cb490(u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_82aca0(const Unk_23acc98*, u32);
void Unk_83d600(void*, void*, void*);
void* Unk_828e10_getField1460(const Unk_828e10*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812390(const Unk_811d90_Self*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710083cba0
bool Unk_83cba0(void* a0, void* a1, void* a2, u16 a3, bool a4) {
    void* r0 = Unk_7fe1d0_getField8(
        static_cast<const Unk_7fe1d0*>(Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))));
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u8 r2 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r1), static_cast<Unk_7ecc90_Con*>(r0),
                       Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
    u8 l0;
    Unk_83cba0_S0 l3;
    Unk_83cba0_Local60 l2;
    u32 l1;
    Unk_7cae30(static_cast<const Unk_7c2d80_Main*>(
                   Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
               r2, &l0, reinterpret_cast<u8*>(&l1));
    l0 = Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    if ((!a4 && Unk_Flag<0, 0xff>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0x11)) <
                    static_cast<u8>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0x11))) ||
        Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x400) ||
        Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x80000)) {
        return false;
    }
    l2.field_0 = a2;
    l2.field_8 = a3;
    Unk_83d600(Unk_828e10_getField1460(static_cast<const Unk_828e10*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l3, &l2);
    Unk_812390(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               l0);
    return true;
}
