// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24df378_Data {
    Unk_24df378_Data* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24df378_Data, field_40, 0x40);
void Unk_4038e0(u64);
void Unk_403890(u64);
extern Unk_24df378_Data Unk_24df378;
extern Unk_24df378_Data* Unk_24bcb28;

// 0x7100403990
void Unk_403990() {
    Unk_24df378.field_10 = 4;
    Unk_24df378.field_18 = 0;
    Unk_24df378.field_20 = 0;
    Unk_24df378.field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_4038e0));
    Unk_24df378.field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_403890));
    Unk_24df378.field_0 = Unk_24bcb28;
    Unk_24df378.field_8 = 1;
    Unk_24df378.field_38 = 0;
    Unk_24df378.field_40 = 0;
    Unk_24bcb28 = &Unk_24df378;
}
