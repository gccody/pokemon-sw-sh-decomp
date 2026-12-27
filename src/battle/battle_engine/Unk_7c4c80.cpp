// Scope: common
// The descriptions of what each client of a battle has (at +0x1e8 of its setup): five references,
// some numbers and a name. Placeholder names: rename once the classes are known.
#include "battle/battle_logic/source/netwatch/Unk_8a9570.h"

// The numbers copied as one.
struct Unk_7c39c0_Numbers {
    u64 field_0 = 0;
    u32 field_8 = 0;
    u64 field_10 = 0;
    bool field_18 = false;
    u16 field_1a = 0;
    u16 field_1c = 0;
};
PKMN_SIZE_ASSERT(Unk_7c39c0_Numbers, 0x20);

class Unk_7c39c0 {
public:
    Unk_7c39c0() : field_50(Unk_8a9570_Name::Default()) {}
    ~Unk_7c39c0();
    Unk_7c39c0& operator=(const Unk_7c39c0& other);

    Unk_7c2d80_Ref field_0;
    Unk_7c2d80_Ref field_8;
    Unk_7c2d80_Ref field_10;
    Unk_7c2d80_Ref field_18;
    Unk_7c2d80_Ref field_20;
    u64 field_28 = 0;
    Unk_7c39c0_Numbers field_30;
    Unk_8a9570_Name field_50;
};
PKMN_OFFSET_ASSERT(Unk_7c39c0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7c39c0, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_7c39c0, 0x70);

// 0x71007c39c0
Unk_7c39c0::~Unk_7c39c0() {}

// 0x71007cc8f0
Unk_7c39c0& Unk_7c39c0::operator=(const Unk_7c39c0& other) {
    field_0 = other.field_0;
    field_8 = other.field_8;
    field_10 = other.field_10;
    field_18 = other.field_18;
    field_20 = other.field_20;
    field_28 = other.field_28;
    field_30 = other.field_30;
    field_50.field_0 = other.field_50.field_0;
    field_50.field_8 = other.field_50.field_8;
    field_50.field_10 = other.field_50.field_10;
    field_50.field_18 = other.field_50.field_18;
    return *this;
}

struct Unk_7c4c80_Self {
    u8 _0[0x1e8];
    Unk_7c39c0 field_1e8[5];
};
PKMN_OFFSET_ASSERT(Unk_7c4c80_Self, field_1e8, 0x1e8);

// 0x71007c4c80: clears the descriptions.
void Unk_7c4c80(Unk_7c4c80_Self* self) {
    static const Unk_7c39c0 s_default;
    for (Unk_7c39c0& description : self->field_1e8)
        description = s_default;
}
