// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7ee6b0_Action;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_86d6a0_Local40 {
    u8 _0[0x2];
    u16 field_2;
    u8 _4[0x5];
    u8 field_9;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_86d6a0_Local40, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_86d6a0_Local40, field_9, 0x9);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f2650(const Unk_7ee6b0*, u8, u8, Unk_7ee6b0_Action*);
void Unk_81b500(const Unk_819600_Self*, u32);

// 0x710086d6a0
void Unk_86d6a0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    Unk_86d6a0_Local40 l0;
    u8 i = 0;
    while (Unk_7f2650(static_cast<const Unk_7ee6b0*>(r0), 0, i++,
                      reinterpret_cast<Unk_7ee6b0_Action*>(&l0))) {
        if (l0.field_9 == static_cast<u8>(r1) && l0.field_2 != 0) {
            Unk_81b500(static_cast<const Unk_819600_Self*>(a0), 2);
            return;
        }
    }
}
