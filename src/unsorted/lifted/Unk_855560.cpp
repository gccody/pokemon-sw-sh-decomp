// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_828e60;
struct Unk_829040;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b7b0;
struct Unk_855560_Arg2_0 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4d];
    bool field_59;
};
PKMN_OFFSET_ASSERT(Unk_855560_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_855560_Arg2_0, field_59, 0x59);
struct Unk_855560_S0 {
    u64 _0[0x1];
};
bool Unk_82cde0(u64);
void Unk_850610(void*, void*, void*);
void* Unk_829040_getField18e0(const Unk_829040*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
Unk_855560_Arg2_0* Unk_82ce30(u64);
bool Unk_82b7b0_check(const Unk_82b7b0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_851360(void*, void*, void*);
void* Unk_828e60_getField1500(const Unk_828e60*);
void Unk_855680(void*);

// 0x7100855560
void Unk_855560(void* a0, void*, void* a2) {
    Unk_855560_Arg2_0** p2_ = static_cast<Unk_855560_Arg2_0**>(a2);
    Unk_855560_Arg2_0* p0 = *p2_;
    if (Unk_82cde0(reinterpret_cast<u64>(p0))) {
        return;
    }
    for (;;) {
        Unk_855560_Arg2_0* l0;
        l0 = p0;
        Unk_855560_S0 l1;
        Unk_850610(Unk_829040_getField18e0(static_cast<const Unk_829040*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        Unk_855560_Arg2_0* r0 = Unk_82ce30(reinterpret_cast<u64>(p0));
        if (!Unk_82b7b0_check(
                static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                    Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
                static_cast<u8>(5)) ||
            r0->field_8 == 4) {
            l0 = r0;
            Unk_851360(Unk_828e60_getField1500(static_cast<const Unk_828e60*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
        } else {
            r0->field_59 = 1 != 0;
        }
        if (Unk_82cde0(reinterpret_cast<u64>(p0))) {
            Unk_855680(a0);
        }
        bool r1 = Unk_82b7b0_check(
            static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            0);
        if (!r1 &&
            !Unk_82b7b0_check(
                static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                    Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
                static_cast<u8>(5))) {
            break;
        }
        if (Unk_82cde0(reinterpret_cast<u64>(p0))) {
            return;
        }
    }
}
