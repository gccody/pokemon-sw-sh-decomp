#pragma once

// NintendoWare's 2D user interface: a material, whose memory holds an array
// of each kind of entry, one behind the other, as counted by its bit fields.
// Placeholder names: rename once the owning class is known.
#include <types.h>

struct Unk_17a5900_State;
struct Unk_17a5e40_Shader;

struct Unk_17a5e40_Bits {
    u32 field_0 : 2;
    u32 field_2 : 2;
    u32 field_4 : 2;
    u32 field_6 : 3;
    u32 field_9 : 1;
    u32 field_a : 2;
    u32 field_c : 1;
    u32 field_d : 2;
    u32 field_f : 1;
    u32 field_10 : 1;
    u32 field_11 : 1;
    u32 field_12 : 2;
    u32 : 12;
};
PKMN_SIZE_ASSERT(Unk_17a5e40_Bits, 0x4);

struct Unk_17a5e40_Material {
    u8 _0[0x10];
    Unk_17a5e40_Bits field_10;
    Unk_17a5e40_Bits field_14;
    u8* field_18;
    Unk_17a5e40_Shader* field_20;
    u8 _28[8];
    u32 field_30;
    u32 field_34;
    u8 _38[8];
    Unk_17a5900_State* field_40;
    u8 field_48_0 : 4;
    u8 field_48_4 : 4;
    u8 field_49;
    u16 field_4a;

    // How much each kind of entry takes
    int Unk_Size0() const { return field_10.field_0 * 0x10; }
    int Unk_Size2() const { return field_10.field_2 * 0x14; }
    int Unk_Size4() const { return field_10.field_4 * 0x10; }
    int Unk_Size9() const { return field_10.field_9 * 8; }
    int Unk_Sizea() const { return field_10.field_a * 4; }
    int Unk_Sizec() const { return field_10.field_c * 0xc; }
    int Unk_Size6() const { return field_10.field_6 * 4; }
    int Unk_Sized() const { return field_10.field_d * 0x14; }
    int Unk_Sizef() const { return field_10.field_f * 8; }
    int Unk_Size10() const { return field_10.field_10 * 0x1c; }
    int Unk_Size11() const { return field_10.field_11 * 0x74; }
    int Unk_Stage() const { return field_10.field_10 * 0x10; }
    int Unk_Stages() const { return Unk_Stage() * field_10.field_6; }

    // Where each kind starts
    int Unk_Offset2() const { return Unk_Size0(); }
    int Unk_Offset4() const { return Unk_Offset2() + Unk_Size2(); }
    int Unk_Offset9() const { return Unk_Offset4() + Unk_Size4(); }
    int Unk_Offseta() const { return Unk_Offset9() + Unk_Size9(); }
    int Unk_Offsetc() const { return Unk_Offseta() + Unk_Sizea(); }
    int Unk_Offset6() const { return Unk_Offsetc() + Unk_Sizec(); }
    int Unk_Offsetd() const { return Unk_Offset6() + Unk_Size6(); }
    int Unk_Offsetf() const { return Unk_Offsetd() + Unk_Sized(); }
    int Unk_Offset10() const { return Unk_Offsetf() + Unk_Sizef(); }
    int Unk_OffsetStages() const { return Unk_Offset10() + Unk_Size10(); }
    int Unk_Offset11() const { return Unk_OffsetStages() + Unk_Stages(); }
    int Unk_OffsetCaptures() const { return Unk_Offset11() + Unk_Size11(); }
};
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_49, 0x49);
PKMN_OFFSET_ASSERT(Unk_17a5e40_Material, field_4a, 0x4a);

template <class T>
inline T* Unk_At(void* memory, int offset) {
    return reinterpret_cast<T*>(static_cast<u8*>(memory) + offset);
}
