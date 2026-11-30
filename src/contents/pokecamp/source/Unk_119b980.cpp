// Scope: common
// The functions two callables call, at the end of the TU of Unk_241d190
// (src/unsorted/virtual/Unk_11970a0.cpp): one calls a member function through
// the member pointer its storage holds (its storage's other functions are
// 0x710119b9a0-0x710119b9d0), the other stores the u32 its storage holds
// where it's told to (0x710119ba00-0x710119ba20; src/unsorted/leaf/
// Unk_1198930.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

class Unk_119b980_Object;

// What the first callable keeps in its storage: the object and which of its
// functions to call.
struct Unk_119b980_Bound {
    Unk_119b980_Object* object;
    void (Unk_119b980_Object::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_119b980_Bound, 0x18);

// 0x710119b980
void Unk_119b980(Unk_119b980_Bound* bound, u64 arg) {
    (bound->object->*bound->function)(arg);
}

// 0x710119b9f0
void Unk_119b9f0(const u32* value, u32** out) {
    u32* dest = *out;
    *dest = *value;
}
