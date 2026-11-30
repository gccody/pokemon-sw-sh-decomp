#pragma once
// The camp's object Unk_2419c38 (vtable 0x7102419c48, with its +0x48 and
// +0x50 vtables), on Unk_241b428 (src/contents/pokecamp/source/
// Unk_113cb80.h), from its destructor (0x710113c4c0). It's the object
// src/contents/pokecamp/source/Unk_1139f10.h and Unk_11364d0.h read as a
// struct. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113c690.h"
#include "contents/pokecamp/source/Unk_113cb80.h"
#include "gflib3/Unk_239a418.h"

// Its type, out of line (0x710113d0f0, src/contents/pokecamp/source/
// Unk_113c690.cpp).
const Unk_239a418_Type* Unk_113d0f0();

// A member (vtable 0x710241c000), whose destructor is out of line: D2
// 0x710116bc20, D0 0x710116bcd0.
class Unk_241bff0 {
public:
    virtual ~Unk_241bff0();

    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(Unk_241bff0, 0x70);

// Slots 11, 15, 16 and 19 are its own (0x71011340a0, 0x7101134fb0,
// 0x7101135bb0, 0x71011341f0); its destructor is the key function.
// claims Unk_2419c38
class Unk_2419c38 : public Unk_241b428 {
public:
    ~Unk_2419c38() override;
    const Unk_239a418_Type* vf_type() override { return Unk_113d0f0(); }
    void vf11() override;
    void vf15(const Unk_23c1b18_Context& context) override;
    void vf16(const Unk_23c1b18_Arg13* arg) override;
    void vf19() override;

    u8 _308[0x68];
    Unk_241bff0 field_370;
    Unk_2419f98 field_3e0;
    u8 _3f0[0x60];
    Unk_2419f78 field_450;
    u8 _460[0x90];
    Unk_239a418_Ref<Unk_239a418> field_4f0;
    Unk_239a418_Ref<Unk_239a418> field_4f8;
    u8 _500[0x10];
    Unk_2419c38_Entries field_510;
    Unk_239a418_Ref<Unk_239a418> field_710;
    u8 _718[0x10];
    Unk_241b428_Vector<u64> field_728;
    u8 _758[0x38];
    Unk_241c218_Callable field_790;
    u8 _810[0x28];
    Unk_239a418_Ref<Unk_239a418> field_838;
    u8 _840[0x54];
    bool field_894;
    u8 field_895;
    u32 field_898;
    bool field_89c;
    bool field_89d;
    Unk_239a418_Ref<Unk_239a418> field_8a0;
};
PKMN_OFFSET_ASSERT(Unk_2419c38, _308, 0x308);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_894, 0x894);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_895, 0x895);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_89c, 0x89c);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_89d, 0x89d);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_8a0, 0x8a0);
// 0x8a8 bytes, aligned to 16 by its callables.
PKMN_SIZE_ASSERT(Unk_2419c38, 0x8b0);
