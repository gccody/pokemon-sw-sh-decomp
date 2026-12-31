#pragma once
// How a demo (src/unsorted/Unk_c1b030.*) is started: its description (Unk_13a4f20) is filled in,
// its texts are made from a message and its words, and its player is made with the frame's two
// objects. 0x7100c402b0, 0x7100c40a50 and 0x7100efcf70 do this. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_133d350/Unk_13a4f20.h"

// 0x71013a4980, inlined where the description is a local.
inline Unk_13a4f20::Unk_13a4f20() {}

struct Unk_763000;
struct Unk_1311c60;
void Unk_767f90(void* pokemon, u32 a1, u32 a2);
u8 Unk_768e10(void* pokemon);
// Puts a Pokemon's names in a text's words.
void Unk_1313580(void* words, u32 index, void* pokemon);
void Unk_1313e50(void* words, u32 index, void* pokemon);
// Fills a text in from a message and its words.
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& message);
void Unk_67d450(Unk_239a418* messages, u64* name, Unk_239a418* message);
u32 Unk_763000_call(const Unk_763000* self);

// The demo's player: made from what it plays and the frame's two objects.
class Unk_c1b030_Object : public Unk_239a418 {
public:
    u8 _60[0x588 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_c1b030_Object, 0x588);
// Its constructor.
void Unk_c1b030(void* object, void* what, void* objects);

// The app's frame.
class Unk_23f41d0 : public Unk_239a418 {
public:
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_70, 0x70);

// The two objects a frame gives a demo.
struct Unk_c1b030_Pair {
    Unk_c1b030_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}

    Unk_239a418* field_0;
    Unk_239a418* field_8;
};

inline Unk_c1b030_Pair Unk_c1b030_PairOf(const Unk_23f41d0& frame) {
    Unk_c1b030_Pair made(frame.field_70, frame.field_78);
    return made;
}

inline Unk_c1b030_Object* Unk_c1b030_Make(Unk_239a418_Allocator* allocator,
                                          void* what,
                                          const Unk_c1b030_Pair& objects) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_c1b030_Object), alignof(Unk_c1b030_Object));
    if (p == nullptr)
        allocator->vf23();
    Unk_c1b030(p, what, const_cast<Unk_c1b030_Pair*>(&objects));
    Unk_c1b030_Object* object = static_cast<Unk_c1b030_Object*>(p);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_c1b030_Object);
    object->field_20 = alignof(Unk_c1b030_Object);
    return object;
}

// What a demo shows a Pokemon with (as src/unsorted/Unk_bfedc0.cpp has it).
struct Unk_bff030_Result {
    explicit Unk_bff030_Result(const Unk_762fd0* pokemon)
        : field_1c(Unk_763000_call(reinterpret_cast<const Unk_763000*>(pokemon))), field_20(0) {
        Unk_12f9ef0(&field_0, pokemon);
    }

    Unk_12f9ef0_Info field_0;
    u32 field_1c;
    u32 field_20;
};
PKMN_SIZE_ASSERT(Unk_bff030_Result, 0x24);

inline Unk_bff030_Result& Unk_c1b030_PokemonAt(Unk_13a4f20& demo, u32 index) {
    return reinterpret_cast<Unk_bff030_Result*>(demo.field_28)[index];
}

// What a manager of demos has: the allocators of the player and of what it plays.
struct Unk_27d9488_Type {
    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x28 - 0x10];
    void* field_28;
};
