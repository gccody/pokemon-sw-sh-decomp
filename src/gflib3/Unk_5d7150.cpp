// Scope: common
//
// A gflib3 event object on its reference-counted object Unk_239a4c0 (vtable
// 0x7102399890), with an interface of its own at +0x58 (vtable
// 0x7102399910) and an nn::os event at +0x60: its constructor initializes
// the event, its destructor finalizes it, and its members wait for, signal
// and clear it through gflib3's event wrappers (src/gflib3/Unk_5cf850.cpp).
// Placeholder names: rename once the class is known.
#include "gflib3/Unk_2399880.h"

// 0x71005d7310
Unk_2399880::Unk_2399880(nn::os::EventClearMode clearMode, bool signaled) {
    Unk_5cf870(Event(), clearMode, signaled);
}

// 0x71005d73c0: whether the event is signalled (clearing it if it clears
// itself).
bool Unk_2399880::vf6() {
    return Unk_5cf890(Event());
}

// 0x71005d73d0: signals the event.
void Unk_2399880::Unk_5d73d0() {
    Unk_5cf8a0(Event());
}

// 0x71005d73e0: clears the event.
void Unk_2399880::vf7() {
    Unk_5cf8b0(Event());
}

// 0x71005d73f0, 0x71005d7420 (D0), thunks 0x71005d74c0/0x71005d74f0 (+0x48)
// and 0x71005d7610/0x71005d7640 (+0x58).
Unk_2399880::~Unk_2399880() {}
