// Scope: common
// operator[] of unordered_maps whose memory comes from Unk_2771620's allocator,
// or the aligned one (src/unsorted/Unk_678410.h). The mapped types are
// placeholders, named after each map's __rehash (src/unsorted/Unk_597350.cpp and
// Unk_678410.cpp): their sizes and what a new one holds are known.
#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"

struct Unk_bc80f0 {
    bool field_0;
};

// 0x7100bc4ff0
template Unk_bc80f0& Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>::operator[](const s32&);
// 0x7100bc52a0
template Unk_bc80f0& Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>::operator[](s32&&);

struct Unk_bd59a0 {
    f32 field_0;
};

// 0x7100bd55e0
template Unk_bd59a0& Unk_2771620_AlignedMap<s32, Unk_bd59a0, 4>::operator[](const s32&);

struct Unk_de9dd0 {
    u64 field_0[13];
};

// 0x7100de9890
template Unk_de9dd0& Unk_2771620_Map<u64, Unk_de9dd0>::operator[](u64&&);

struct Unk_edf790 {
    u64 field_0[18];
};

// 0x7100edc0e0
template Unk_edf790& Unk_2771620_Map<Unk_5cfaf0_Name, Unk_edf790>::operator[](
    const Unk_5cfaf0_Name&);

struct Unk_edfb60 {
    u64 field_0[18];
};

// 0x7100edc6c0
template Unk_edfb60& Unk_2771620_Map<Unk_5cfaf0_Name, Unk_edfb60>::operator[](
    const Unk_5cfaf0_Name&);

struct Unk_edff30 {
    u64 field_0[48];
};

// 0x7100edccd0
template Unk_edff30& Unk_2771620_AlignedMap<Unk_5cfaf0_Name, Unk_edff30, 16>::operator[](
    const Unk_5cfaf0_Name&);

// What three of the maps hold, with a container's allocator of its own.
struct Unk_edd5b0_Value {
    u64 field_0[3];
    Unk_2771620_Allocator<u8> field_18;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u64 field_48 = 0;
    alignas(16) u8 field_50[0x70];
};
PKMN_SIZE_ASSERT(Unk_edd5b0_Value, 0xc0);
PKMN_OFFSET_ASSERT(Unk_edd5b0_Value, field_18, 0x18);

struct Unk_ee0410 : Unk_edd5b0_Value {};

// 0x7100edd5b0, and the construct it calls (0x7100ee0300)
template Unk_ee0410& Unk_2771620_AlignedMap<Unk_5cfaf0_Name, Unk_ee0410, 16>::operator[](
    const Unk_5cfaf0_Name&);

struct Unk_ee0ab0 : Unk_edd5b0_Value {};

// 0x7100edd9d0, and the construct it calls (0x7100ee09a0)
template Unk_ee0ab0& Unk_2771620_AlignedMap<Unk_5cfaf0_Name, Unk_ee0ab0, 16>::operator[](
    const Unk_5cfaf0_Name&);

struct Unk_ee0f90 : Unk_edd5b0_Value {};

// 0x7100edde60, and the construct it calls (0x7100ee0e80)
template Unk_ee0f90& Unk_2771620_AlignedMap<Unk_5cfaf0_Name, Unk_ee0f90, 16>::operator[](
    const Unk_5cfaf0_Name&);

// Two hashed names, empty at first.
struct Unk_13a2bb0_Name {
    u64 field_0 = 0xcbf29ce484222645;  // the hash of ""
    const char* field_8 = "";
    u64 field_10 = 0;
    u64 field_18 = 0;
};
struct Unk_13a2bb0 {
    Unk_13a2bb0_Name field_0;
    Unk_13a2bb0_Name field_20;
};
PKMN_SIZE_ASSERT(Unk_13a2bb0, 0x40);

// 0x71013a25b0
template Unk_13a2bb0& Unk_2771620_Map<u64, Unk_13a2bb0>::operator[](u64&&);
