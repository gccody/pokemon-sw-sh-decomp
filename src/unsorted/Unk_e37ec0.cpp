// Scope: common
// An entry of a table the field's manager holds, copied out of its file. Placeholder names: rename
// once the fields are known.
#include "unsorted/Unk_e37ec0.h"

#include <cstdio>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_Table.h"

struct Unk_e36fb0_Self;
const Unk_Table* Unk_e36fb0(const Unk_e36fb0_Self* self, u32 key, u16 subkey);

// What the manager Unk_24ba5a8 holds at +0x90.
class Unk_e37ec0_Field90 : public Unk_239a418 {
public:
    u8 _60[0x798 - 0x60];
    const Unk_e36fb0_Self* field_798;
};
PKMN_OFFSET_ASSERT(Unk_e37ec0_Field90, field_798, 0x798);
struct Unk_e37ec0_Globals {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_e37ec0_Field90> field_90;
};
extern Unk_e37ec0_Globals* Unk_24ba5a8;

inline const char* Unk_String(const Unk_Table* table, u16 field) {
    return table->GetPointer<char>(field) + 4;
}
inline bool Unk_Bool(const Unk_Table* table, u16 field) {
    return table->Get<u8>(field, 0) != 0;
}
// 0x7100e37ec0
Unk_e37ec0_Entry Unk_e37ec0(u32 id, u32 kind) {
    const Unk_239a418_Ref2<Unk_e37ec0_Field90> owner = Unk_24ba5a8->field_90;
    const Unk_e36fb0_Self* entries = owner.m_ptr->field_798;
    Unk_e37ec0_Entry entry;
    const Unk_Table* table = Unk_e36fb0(entries, id, kind);
    if (table != nullptr) {
        snprintf(entry.field_0, sizeof(entry.field_0), "%s", Unk_String(table, 0x42));
        entry.field_40 = table->Get<u32>(0x3e, 0);
        entry.field_44 = Unk_Bool(table, 0x1a);
        entry.field_45 = Unk_Bool(table, 0x1c);
        entry.field_48 = table->Get<f32>(0x26, 0.0f);
        entry.field_4c = table->Get<f32>(0x24, 0.0f);
        entry.field_50 = table->Get<f32>(0x6, 0.0f);
        entry.field_54 = table->Get<f32>(0x4, 0.0f);
        entry.field_58 = table->Get<f32>(0x4e, 0.0f);
        entry.field_5c = table->Get<f32>(0x34, 0.0f);
        entry.field_60 = table->Get<f32>(0x32, 0.0f);
        entry.field_64 = table->Get<f32>(0x50, 0.0f);
        entry.field_68 = table->Get<f32>(0x54, 0.0f);
        entry.field_6c = table->Get<f32>(0x52, 0.0f);
        entry.field_70 = table->Get<u32>(0x20, 0);
        entry.field_74 = table->Get<u32>(0x22, 0);
        entry.field_78 = table->Get<u64>(0xc, 0);
        entry.field_80 = table->Get<u64>(0xe, 0);
        entry.field_88 = table->Get<f32>(0x5e, 0.0f);
        entry.field_8c = table->Get<f32>(0x5c, 0.0f);
        entry.field_90 = table->Get<f32>(0x56, 0.0f);
        entry.field_94 = Unk_Bool(table, 0x60);
        entry.field_98 = table->Get<f32>(0x2a, 0.0f);
        entry.field_9c = table->Get<f32>(0x2c, 0.0f);
        entry.field_a0 = table->Get<f32>(0x2e, 0.0f);
        entry.field_a4 = table->Get<f32>(0x46, 0.0f);
        entry.field_a8 = table->Get<f32>(0x10, 0.0f);
        entry.field_ac = table->Get<f32>(0x36, 0.0f);
        entry.field_b0 = table->Get<f32>(0x38, 0.0f);
        entry.field_b4 = table->Get<f32>(0x3a, 0.0f);
        entry.field_b8 = table->Get<f32>(0x3c, 0.0f);
        entry.field_bc = table->Get<f32>(0x40, 0.0f);
        snprintf(entry.field_c0, sizeof(entry.field_c0), "%s", Unk_String(table, 0x44));
        snprintf(entry.field_100, sizeof(entry.field_100), "%s", Unk_String(table, 0x28));
        entry.field_140 = table->Get<f32>(0x58, 0.0f);
        entry.field_144 = table->Get<f32>(0x5a, 0.0f);
        entry.field_150.Set(table->Get<f32>(0x12, 0.0f), table->Get<f32>(0x14, 0.0f),
                            table->Get<f32>(0x16, 0.0f));
        entry.field_160.Set(table->Get<f32>(0x48, 0.0f), table->Get<f32>(0x4a, 0.0f),
                            table->Get<f32>(0x4c, 0.0f));
        entry.field_170 = true;
    }
    return entry;
}
