// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_24bbaf0_Data {
    Unk_24bbaf0_Data* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bbaf0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbaf0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbaf0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bbaf0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bbaf0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bbaf0_Data, field_28, 0x28);
void Unk_321e40(void*);
void Unk_32a170(void*);
extern Unk_24bbaf0_Data Unk_24bbaf0;
extern Unk_24bbaf0_Data* Unk_24bcb28;

// 0x7100321df0
void Unk_321df0() {
    Unk_24bbaf0.field_10 = 0x76;
    Unk_24bbaf0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_321e40));
    Unk_24bbaf0.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_32a170));
    Unk_24bbaf0_Data* p0 = Unk_24bcb28;
    Unk_24bbaf0.field_8 = 3;
    memset(Unk_24bbaf0.field_28, 0, 0x20);
    Unk_24bcb28 = &Unk_24bbaf0;
    Unk_24bbaf0.field_0 = p0;
}
