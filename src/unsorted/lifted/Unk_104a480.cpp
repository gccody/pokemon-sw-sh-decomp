// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104ab60;
struct Unk_104ab70;
struct Unk_104ab80;
struct Unk_104aba0;
struct Unk_239a418_Allocator;
struct Unk_104a480 {
    Unk_104a480(Unk_239a418_Allocator*, const Unk_104ab60&);
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u16 field_18;
    u8 _1a[0x6];
    u8 field_20[0x38];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104a480, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104a480, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a480, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_104a480, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_104a480, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_104a480, field_58, 0x58);
struct Unk_104a480_Local58 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_104a480_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104a480_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a480_Local58, field_10, 0x10);
u32 Unk_104ab60_getField0(const Unk_104ab60*);
u16 Unk_104ab70_getField4(const Unk_104ab70*);
u8 Unk_104ab80_getField6(const Unk_104ab80*);
u16 Unk_104aba0_getField8(const Unk_104aba0*);
void Unk_104a0c0(void*, u64, u32, u64);
void Unk_104a9d0(void*, u64, void*, void*);

// 0x710104a480
Unk_104a480::Unk_104a480(Unk_239a418_Allocator* a0, const Unk_104ab60& a1) {
    field_0 = Unk_104ab60_getField0(&a1);
    field_8 = Unk_104ab70_getField4(reinterpret_cast<const Unk_104ab70*>(&a1));
    field_10 = Unk_104ab80_getField6(reinterpret_cast<const Unk_104ab80*>(&a1));
    field_18 = Unk_104aba0_getField8(reinterpret_cast<const Unk_104aba0*>(&a1));
    void* p0 = field_20;
    u32 r0 = Unk_104ab60_getField0(&a1);
    Unk_104a0c0(p0, reinterpret_cast<u64>(a0), r0,
                Unk_104ab70_getField4(reinterpret_cast<const Unk_104ab70*>(&a1)));
    u8 r1 = Unk_104ab80_getField6(reinterpret_cast<const Unk_104ab80*>(&a1));
    void* p1 = field_58;
    bool l0;
    l0 = false;
    Unk_104a480_Local58 l1;
    l1.field_0 = reinterpret_cast<u64>(a0);
    l1.field_8 = 0;
    l1.field_10 = 0;
    Unk_104a9d0(p1, r1, &l0, &l1);
}
