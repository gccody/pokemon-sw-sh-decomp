// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <cstdlib>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_76f990.h"

// The player block supplies the ID for entries whose name hash is the empty one.
struct Unk_136b690;
u32 Unk_136b690_getField100(const Unk_136b690*);
struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);

struct Unk_de8030_Table : flatbuffers::Table {};
struct Unk_deb0b0_Table : flatbuffers::Table {};

namespace {
// A value below -1 in the first stat encodes a count in place of six individual values.
template <u16 Field>
inline s8 Unk_Stat(const flatbuffers::Table* table) {
    return table->GetField<s8>(Field, 0);
}

template <u16 Offset>
inline void Unk_Set18(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    switch (table->GetField<u32>(Offset, 0)) {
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
}

template <u16 Offset>
inline void Unk_Set30(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    switch (table->GetField<u32>(Offset, 0)) {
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
}

template <u16 Offset>
inline void Unk_Set32(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    const u32 nature = table->GetField<u32>(Offset, 0);
    if (nature == 25)
        desc->field_32 = 0xffff;
    else
        desc->field_32 = nature;
}

template <u16 Offset>
inline void Unk_Set34(const flatbuffers::Table* table, Unk_76f990_Desc* desc) {
    switch (table->GetField<u32>(Offset, 0)) {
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
}

}  // namespace

// 0x7100de8030 (Shield 0x7100de8060)
void Unk_de8030(void*, const Unk_de8030_Table* table, Unk_76f990_Desc* desc) {
    desc->field_28 = table->GetField<u32>(0x16, 0);
    desc->field_2c = table->GetField<u8>(6, 0);
    desc->field_2e = table->GetField<u8>(0x14, 0);
    desc->field_20 = table->GetField<u32>(0x18, 0);
    if (table->GetField<u64>(0x22, 0) == 0xcbf29ce484222645) {
        Unk_239a418_Ref2<Unk_2432540> owner(Unk_24ba4e0->field_1e8);
        desc->field_20 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(owner.Get()));
    } else {
        desc->field_20 = table->GetField<u32>(0x18, 0);
    }
    Unk_Set18<0x26>(table, desc);
    Unk_Set30<0x2a>(table, desc);
    Unk_Set32<0x28>(table, desc);
    Unk_Set34<0x38>(table, desc);
    if (Unk_Stat<0x32>(table) < -1) {
        desc->field_48 = std::abs(Unk_Stat<0x32>(table)) - 1;
        return;
    }
    desc->field_36[0] = Unk_Stat<0x32>(table) != -1 ? Unk_Stat<0x32>(table) : 0xffff;
    desc->field_36[1] = Unk_Stat<0x2e>(table) != -1 ? Unk_Stat<0x2e>(table) : 0xffff;
    desc->field_36[2] = Unk_Stat<0x30>(table) != -1 ? Unk_Stat<0x30>(table) : 0xffff;
    desc->field_36[3] = Unk_Stat<0x34>(table) != -1 ? Unk_Stat<0x34>(table) : 0xffff;
    desc->field_36[4] = Unk_Stat<0x36>(table) != -1 ? Unk_Stat<0x36>(table) : 0xffff;
    desc->field_36[5] = Unk_Stat<0x2c>(table) != -1 ? Unk_Stat<0x2c>(table) : 0xffff;
}

// 0x7100deb0b0 (Shield 0x7100deb0e0)
void Unk_deb0b0(void*, const Unk_deb0b0_Table* table, Unk_76f990_Desc* desc) {
    desc->field_28 = table->GetField<u32>(0x14, 0);
    desc->field_2c = table->GetField<u8>(4, 0);
    desc->field_2e = table->GetField<u8>(0x12, 0);
    desc->field_20 = table->GetField<u32>(0x18, 0);
    Unk_Set18<0x2e>(table, desc);
    Unk_Set30<0x32>(table, desc);
    Unk_Set32<0x30>(table, desc);
    Unk_Set34<0x40>(table, desc);
    if (Unk_Stat<0x3a>(table) < -1) {
        desc->field_48 = std::abs(Unk_Stat<0x3a>(table)) - 1;
        return;
    }
    desc->field_36[0] = Unk_Stat<0x3a>(table) != -1 ? Unk_Stat<0x3a>(table) : 0xffff;
    desc->field_36[1] = Unk_Stat<0x36>(table) != -1 ? Unk_Stat<0x36>(table) : 0xffff;
    desc->field_36[2] = Unk_Stat<0x38>(table) != -1 ? Unk_Stat<0x38>(table) : 0xffff;
    desc->field_36[3] = Unk_Stat<0x3c>(table) != -1 ? Unk_Stat<0x3c>(table) : 0xffff;
    desc->field_36[4] = Unk_Stat<0x3e>(table) != -1 ? Unk_Stat<0x3e>(table) : 0xffff;
    desc->field_36[5] = Unk_Stat<0x34>(table) != -1 ? Unk_Stat<0x34>(table) : 0xffff;
}
