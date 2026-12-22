// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27d17f8_Data {
    u64 _0[0x5];
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_48, 0x48);
struct Unk_27d18c0_Data {
    u64 _0[0x4];
    u8 field_20[0x20];
    u8 field_40[0x20];
    u8 field_60[0x20];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27d18c0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27d18c0_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27d18c0_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27d18c0_Data, field_80, 0x80);
void Unk_1307dd0_call(void*, void*, bool);
extern Unk_27d17f8_Data Unk_27d17f8;
extern Unk_27d18c0_Data Unk_27d18c0 __attribute__((visibility("hidden")));

// 0x71008cac40
void Unk_8cac40() {
    Unk_1307dd0_call(Unk_27d17f8.field_28, &Unk_27d18c0, true);
    Unk_1307dd0_call(Unk_27d17f8.field_30, Unk_27d18c0.field_20, true);
    Unk_1307dd0_call(Unk_27d17f8.field_38, Unk_27d18c0.field_40, true);
    Unk_1307dd0_call(Unk_27d17f8.field_40, Unk_27d18c0.field_60, true);
    Unk_1307dd0_call(Unk_27d17f8.field_48, Unk_27d18c0.field_80, true);
}
