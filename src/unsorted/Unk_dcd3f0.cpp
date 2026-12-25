// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_dcd3f0_Table {
    u32 Sum(u32 count, f32 first, f32 second) const {
        u32 a = count * field_4ec;
        return second * field_4f4 + (first * field_4f0 + a);
    }

    u8 _0[0x4ec];
    f32 field_4ec;  // for each of the count
    f32 field_4f0;  // for each of field_760
    f32 field_4f4;  // for each of field_75c
    u8 _4f8[0x75c - 0x4f8];
    u32 field_75c;
    u32 field_760;
};
PKMN_OFFSET_ASSERT(Unk_dcd3f0_Table, field_4ec, 0x4ec);
PKMN_OFFSET_ASSERT(Unk_dcd3f0_Table, field_75c, 0x75c);

class Unk_ddb2e0_Local28_0 : public Unk_239a418 {
public:
    u8 _60[0x68 - 0x60];
    Unk_dcd3f0_Table* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddb2e0_Local28_0, field_68, 0x68);

Unk_239a418_Ref<Unk_ddb2e0_Local28_0> Unk_dcaa80();
inline u32 Unk_dcd3f0_Sum(const Unk_dcd3f0_Table* table, f32 count, f32 first, f32 second) {
    u32 a = count * table->field_4ec;
    return second * table->field_4f4 + (first * table->field_4f0 + a);
}

// 0x7100dcd3f0
u32 Unk_dcd3f0(u32 count) {
    if (Unk_dcaa80().m_ptr == nullptr) {
        return 0;
    }
    u32 first = Unk_dcaa80().m_ptr->field_68->field_760;
    f32 second = Unk_dcaa80().m_ptr->field_68->field_75c;
    const Unk_dcd3f0_Table* table = Unk_dcaa80().m_ptr->field_68;
    f32 result = static_cast<u32>(count * table->field_4ec);
    result = first * table->field_4f0 + result;
    result = second * table->field_4f4 + result;
    return result;
}
