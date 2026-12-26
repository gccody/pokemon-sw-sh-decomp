#pragma once
// The item of a list of gflib3's draw classes: two names, a list of draw records
// (Unk_611bd0_Record), five lists of names and three sets of callbacks.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_239d4d8_Material;  // src/gflib3/Unk_239d4d8.h

struct Unk_62d890_Item {
    Unk_5cf0f0_Name field_0;
    Unk_5cf0f0_Name field_20;
    Unk_611bd0_Record field_40;
    const void* field_230;  // how the texture is read, in the file
};
PKMN_SIZE_ASSERT(Unk_62d890_Item, 0x240);
PKMN_OFFSET_ASSERT(Unk_62d890_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_62d890_Item, field_230, 0x230);

struct Unk_62d4f0_Item : Unk_5cf0f0_Name {
    using Unk_5cf0f0_Name::Unk_5cf0f0_Name;
};

struct Unk_62cb80_Item {
    template <class T>
    using List = std::vector<T, Unk_2771620_Allocator<T>>;

    Unk_5cf0f0_Name field_0;
    Unk_5cf0f0_Name field_20;
    const Unk_239d4d8_Material* field_40;  // what it's made of, in the file
    List<Unk_62d890_Item> field_48;
    List<Unk_62d4f0_Item> field_78;
    List<Unk_62d4f0_Item> field_a8;
    List<Unk_62d4f0_Item> field_d8;
    List<Unk_62d4f0_Item> field_108;
    List<Unk_62d4f0_Item> field_138;
    Unk_236d2e8 field_170;
    Unk_236d2e8 field_280;
    Unk_236d2e8 field_390;
    u32 field_4a0;
    u8 field_4a4 = 0;
    // Whether it has some names: -1 before it's looked up.
    s32 field_4a8 = -1;
    s32 field_4ac = -1;
    s32 field_4b0 = -1;
    s32 field_4b4 = -1;
};
PKMN_SIZE_ASSERT(Unk_62cb80_Item, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_62cb80_Item, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_62cb80_Item, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_62cb80_Item, field_4a0, 0x4a0);
