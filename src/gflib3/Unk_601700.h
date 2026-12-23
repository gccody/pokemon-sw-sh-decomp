#pragma once
// A class on Unk_239b398 (src/unsorted/Unk_5faec0.h) that loads a font file:
// Unk_239bc48 (vtable 0x710239bc58). Its slot 9 makes the object the file is
// loaded into, an Unk_239bd10 (vtable 0x710239bd20, 0x188 bytes): Unk_239b460's
// buffer, with the font it's read as (an nn::font::ResFont, +0x78) and the
// descriptor slot its texture is registered in (+0x180). Its slot 7 loads the
// file (Unk_239b398's slot 7, inlined), then sets the font up on the device
// and registers its texture (Unk_601d60). Slots 7 and 9 are written as
// placeholder free functions over the layout (Unk_239bc48_Self), as
// Unk_239b398's are. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "nx_middleware/font/Unk_177baf0.h"
#include "nx_middleware/gfx/gfx.h"
#include "unsorted/Unk_5faec0.h"

// What 0x71005fe110 hands out (0x70 bytes, made by 0x71005fe3d0): a texture's
// descriptor slot (+0x58, -1 until one is allocated).
class Unk_601d60_Slot : public Unk_239a4c0 {
public:
    s64 field_58;
    u64 field_60;
    u32 field_68;
};
PKMN_SIZE_ASSERT(Unk_601d60_Slot, 0x70);
PKMN_OFFSET_ASSERT(Unk_601d60_Slot, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_601d60_Slot, field_68, 0x68);

class Unk_239bd10 : public Unk_239b460 {
public:
    // Unregisters the texture, then lets the font go from the device.
    ~Unk_239bd10() override;

    nn::font::ResFont field_78;
    Unk_5faec0_Ref<Unk_601d60_Slot> field_180;
};
PKMN_SIZE_ASSERT(Unk_239bd10, 0x188);
PKMN_OFFSET_ASSERT(Unk_239bd10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239bd10, field_180, 0x180);

using Unk_239bd10_Ref = Unk_5faec0_Ref<Unk_239bd10>;

// The layout, for the slots.
class Unk_239bc48_Self : public Unk_239b398_Self {
public:
    Unk_239bd10_Ref field_198;
};
PKMN_SIZE_ASSERT(Unk_239bc48_Self, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239bc48_Self, field_198, 0x198);

// Its slots 7 and 9 are 0x7100601740 and 0x7100601810, its slot 8
// Unk_239b398's.
// claims Unk_239bc48
class Unk_239bc48 : public Unk_239b398 {
public:
    Unk_239bc48(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b398::Unk_GetType());
        return &type;
    }

    ~Unk_239bc48() override;
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;
    Unk_239b460_Ref vf9() override;

    Unk_239bd10_Ref field_198;
};
PKMN_SIZE_ASSERT(Unk_239bc48, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239bc48, field_198, 0x198);
