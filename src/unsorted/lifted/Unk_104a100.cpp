// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_104a100 {
    Unk_104a100(Unk_239a418_Allocator*, u32, const void*, u64);
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_104a100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104a100, field_8, 0x8);
struct Unk_104a100_Local48 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_104a100_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104a100_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a100_Local48, field_10, 0x10);
void Unk_104a310(void*, u64, void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710104a100
Unk_104a100::Unk_104a100(Unk_239a418_Allocator* a0, u32 a1, const void* a2, u64 a3) {
    void* p0 = &field_8;
    field_0 = a1;
    bool l1;
    Unk_104a100_Local48 l0;
    l0.field_0 = reinterpret_cast<u64>(a0);
    l0.field_8 = 0;
    l1 = false;
    l0.field_10 = 0;
    Unk_104a310(p0, a3, &l1, &l0);
    memcpy(field_8, a2, a3);
}
