// Scope: common
// The functions that call two callables' storage (the shape of
// Unk_23d4470_Callable, src/unsorted/Unk_23d4470.h: what calls it is the
// callable's first function): each passes an object and the key it keeps on
// to one of the object's functions. Their other functions are
// src/unsorted/leaf/Unk_1160ce0.cpp's (0x7101161e90, 0x7101161ea0,
// 0x7101161ec0 and 0x7101161ef0, 0x7101161f00, 0x7101161f20). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"

// Hands a key and a word to the object.
void Unk_1160e20(Unk_239a418* self, const Unk_241c218_Pair& id, u32 arg);
// Hands a key to the object.
void Unk_1161280(Unk_239a418* self, const Unk_241c218_Pair& id);

// The storage of the first callable: the object, a key and a word.
struct Unk_1161e70_Bound {
    Unk_239a418* object;
    Unk_241c218_Pair id;
    u32 arg;
};
PKMN_OFFSET_ASSERT(Unk_1161e70_Bound, id, 0x8);
PKMN_OFFSET_ASSERT(Unk_1161e70_Bound, arg, 0x18);
PKMN_SIZE_ASSERT(Unk_1161e70_Bound, 0x20);

// 0x7101161e70
void Unk_1161e70(Unk_1161e70_Bound* bound) {
    Unk_1160e20(bound->object, bound->id, bound->arg);
}

// The storage of the second callable: the object and a key.
struct Unk_1161ee0_Bound {
    Unk_239a418* object;
    Unk_241c218_Pair id;
};
PKMN_OFFSET_ASSERT(Unk_1161ee0_Bound, id, 0x8);
PKMN_SIZE_ASSERT(Unk_1161ee0_Bound, 0x18);

// 0x7101161ee0
void Unk_1161ee0(Unk_1161ee0_Bound* bound) {
    Unk_1161280(bound->object, bound->id);
}
