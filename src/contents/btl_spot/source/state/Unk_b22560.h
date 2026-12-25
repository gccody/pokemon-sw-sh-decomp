// Scope: common
//
// The values a battle spot object is given (Unk_abb7e0, Unk_abb7f0). Placeholder
// names: rename once the classes are known. Unk_23a2b20.h has the same classes
// for the files whose copies of them call 0x71015afe30.
#pragma once

#include <types.h>

// What the callable at 0x7100b22560 is given and puts in the object: 0x70
// bytes behind the vtable 0x71023a2b20, on a base (vtable 0x71023c8d60) that
// has the fields and copies them field by field. The sixteen from +0x28 are
// floats: their copies are longer in clang's IR, which is what keeps two dead
// stores of Unk_b22560_call (the optional's flag and the base's vptr) further
// than dead-store elimination looks from the stores that overwrite them.
class Unk_23c8d60 {
public:
    Unk_23c8d60(const Unk_23c8d60& other)
        : field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(other.field_20),
          field_28(other.field_28),
          field_2c(other.field_2c),
          field_30(other.field_30),
          field_34(other.field_34),
          field_38(other.field_38),
          field_3c(other.field_3c),
          field_40(other.field_40),
          field_44(other.field_44),
          field_48(other.field_48),
          field_4c(other.field_4c),
          field_50(other.field_50),
          field_54(other.field_54),
          field_58(other.field_58),
          field_5c(other.field_5c),
          field_60(other.field_60),
          field_64(other.field_64),
          field_68(other.field_68),
          field_6a(other.field_6a) {}

    virtual void vf0();
    virtual void vf1();

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    f32 field_34;
    f32 field_38;
    f32 field_3c;
    f32 field_40;
    f32 field_44;
    f32 field_48;
    f32 field_4c;
    f32 field_50;
    f32 field_54;
    f32 field_58;
    f32 field_5c;
    f32 field_60;
    f32 field_64;
    u16 field_68;
    u16 field_6a;
};
static_assert(sizeof(Unk_23c8d60) == 0x70, "Unk_23c8d60");
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_6a, 0x6a);

class Unk_23a2b20 : public Unk_23c8d60 {
public:
    void vf1() override;
};
static_assert(sizeof(Unk_23a2b20) == 0x70, "Unk_23a2b20");
