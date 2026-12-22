// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_24bb928_Data {
    Unk_24bb928_Data* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bb928_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bb928_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bb928_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bb928_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bb928_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bb928_Data, field_28, 0x28);
void Unk_303630(void*);
void Unk_304200(void*);
extern Unk_24bb928_Data Unk_24bb928;
extern Unk_24bb928_Data* Unk_24bcb28;

// 0x71003035e0
void Unk_3035e0() {
    Unk_24bb928.field_10 = 0x8b;
    Unk_24bb928.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_303630));
    Unk_24bb928.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_304200));
    Unk_24bb928_Data* p0 = Unk_24bcb28;
    Unk_24bb928.field_8 = 3;
    memset(Unk_24bb928.field_28, 0, 0x20);
    Unk_24bcb28 = &Unk_24bb928;
    Unk_24bb928.field_0 = p0;
}
