// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee810;
struct Unk_7f3610_Self;
struct Unk_828ec0;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_855680_Local18 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_855680_Local18, field_0, 0x0);
struct Unk_855680_S0 {
    u64 _0[0x1];
};
u32 Unk_82ac50_call(const Unk_82ac50*);
u32 Unk_7f3880(const Unk_7f3610_Self*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void Unk_851890(void*, void*, void*);
void* Unk_828ec0_getField15c0(const Unk_828ec0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100855680
void Unk_855680(void* a0) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    if (Unk_7f3880(static_cast<const Unk_7f3610_Self*>(Unk_7ee810_getField278(
            static_cast<const Unk_7ee810*>(Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4))))) !=
        2) {
        return;
    }
    Unk_855680_Local18 l0;
    l0.field_0 = false;
    Unk_855680_S0 l1;
    Unk_851890(Unk_828ec0_getField15c0(static_cast<const Unk_828ec0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
