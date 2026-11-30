// Scope: common
// The function a callable calls: its storage holds an object and one of its
// functions (a member pointer), and it calls that function on the object with
// its argument. Its storage's other functions are 0x710119d900 (what disposes
// of it: nothing) and 0x710119d910/0x710119d930 (which copy it), in
// src/unsorted/leaf/Unk_119c5e0.cpp. Placeholder names: rename once the class
// whose functions it calls is known.
#include <types.h>

// What the bound functions return: two words.
struct Unk_119d8e0_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_119d8e0_Value, 0x10);

class Unk_119d8e0_Object;

// What the callable keeps in its storage: the object and which of its
// functions to call.
struct Unk_119d8e0_Bound {
    Unk_119d8e0_Object* object;
    Unk_119d8e0_Value (Unk_119d8e0_Object::*function)(u64 arg);
};
PKMN_SIZE_ASSERT(Unk_119d8e0_Bound, 0x18);

// 0x710119d8e0
Unk_119d8e0_Value Unk_119d8e0(Unk_119d8e0_Bound* bound, u64 arg) {
    return (bound->object->*bound->function)(arg);
}
