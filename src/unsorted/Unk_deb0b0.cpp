// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <cstdlib>

#include "unsorted/Unk_76f990.h"

struct Unk_deb0b0_Table : flatbuffers::Table {
    s8 field_34() const { return GetField<s8>(0x34, 0); }
    s8 field_36() const { return GetField<s8>(0x36, 0); }
    s8 field_38() const { return GetField<s8>(0x38, 0); }
    s8 field_3a() const { return GetField<s8>(0x3a, 0); }
    s8 field_3c() const { return GetField<s8>(0x3c, 0); }
    s8 field_3e() const { return GetField<s8>(0x3e, 0); }
};

// Build the Pokémon description. A value below -1 in the first stat encodes
// a count instead of six individual values.
// 0x7100deb0b0 (Shield 0x7100deb0e0)
void Unk_deb0b0(void*, const Unk_deb0b0_Table* table, Unk_76f990_Desc* desc) {
    desc->field_28 = table->GetField<u32>(0x14, 0);
    desc->field_2c = table->GetField<u8>(4, 0);
    desc->field_2e = table->GetField<u8>(0x12, 0);
    desc->field_20 = table->GetField<u32>(0x18, 0);
    switch (table->GetField<u32>(0x2e, 0)) {
        case 0:
            desc->field_18 = 0x3ffffffff;
            break;
        case 1:
            desc->field_18 = 0x2ffffffff;
            break;
        case 2:
            desc->field_18 = 0x1ffffffff;
            break;
    }
    switch (table->GetField<u32>(0x32, 0)) {
        case 0:
            desc->field_30 = 0xff;
            break;
        case 1:
            desc->field_30 = 0;
            break;
        case 2:
            desc->field_30 = 1;
            break;
    }
    const u32 nature = table->GetField<u32>(0x30, 0);
    if (nature == 25)
        desc->field_32 = 0xffff;
    else
        desc->field_32 = nature;
    switch (table->GetField<u32>(0x40, 0)) {
        case 0:
            desc->field_34 = 0xff;
            break;
        case 1:
            desc->field_34 = 0;
            break;
        case 2:
            desc->field_34 = 1;
            break;
        case 3:
            desc->field_34 = 2;
            break;
    }
    if (table->field_3a() < -1) {
        desc->field_48 = std::abs(table->field_3a()) - 1;
        return;
    }
    desc->field_36[0] = table->field_3a() != -1 ? table->field_3a() : 0xffff;
    desc->field_36[1] = table->field_36() != -1 ? table->field_36() : 0xffff;
    desc->field_36[2] = table->field_38() != -1 ? table->field_38() : 0xffff;
    desc->field_36[3] = table->field_3c() != -1 ? table->field_3c() : 0xffff;
    desc->field_36[4] = table->field_3e() != -1 ? table->field_3e() : 0xffff;
    desc->field_36[5] = table->field_34() != -1 ? table->field_34() : 0xffff;
}
