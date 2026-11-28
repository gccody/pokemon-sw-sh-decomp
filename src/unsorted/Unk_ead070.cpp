// Scope: common
// A noreturn thunk of game/unk_e66990, in a TU of its own: its caller
// (0x7100ead050, src/unsorted/Unk_ead0f0.cpp) calls it out of line.
// Placeholder names: rename once the functions are known.
#include <types.h>

// 0x7100eac9f0: doesn't return (its loop never ends).
[[noreturn]] void Unk_eac9f0(void* self);

// 0x7100ead070
[[noreturn]] void Unk_ead070(void* self) {
    Unk_eac9f0(self);
}
