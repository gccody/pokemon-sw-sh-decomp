// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_954a90_Local2f0 {
    u8 _0[0x95];
    u8 field_95;
    u8 _96[0x2];
    u32 field_98;
    u32 field_9c;
    u8 _a0[0x220];
};
PKMN_OFFSET_ASSERT(Unk_954a90_Local2f0, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_954a90_Local2f0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_954a90_Local2f0, field_9c, 0x9c);
struct Unk_954a90_Local5b0 {
    u8 _0[0x95];
    u8 field_95;
    u8 _96[0x2];
    u32 field_98;
    u32 field_9c;
    u8 _a0[0x220];
};
PKMN_OFFSET_ASSERT(Unk_954a90_Local5b0, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_954a90_Local5b0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_954a90_Local5b0, field_9c, 0x9c);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_954a90_Local5b0 Unk_954590(void*);
void Unk_ed3290(void*, void*);

// 0x7100954a90
void Unk_954a90(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_954a90_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(*p1_)), 0x2c0);
    Unk_954a90_Local5b0 l1 = Unk_954590(a0);
    l0.field_95 = l1.field_95;
    l0.field_98 = l1.field_98;
    l0.field_9c = l1.field_9c;
    Unk_ed3290(*p1_, &l0);
}
