#pragma once
// The base of the classes of game/unk_133d350 whose data is one block of the
// scrambled block store (src/unsorted/families/Unk_13471e0.h), read from and
// written to the store whole, and what they reach the store through. The
// hand-written ones (src/unsorted/Unk_13630d0.h, Unk_136c4d0.h, ...) and
// tools/blockgen.py's (src/unsorted/blocks) include it. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/families/Unk_13471e0.h"

// The base (vtable 0x7102431858), with its destructor inline: the derived
// classes' destructors inline it (they store the vtables of Unk_239a418
// themselves), so the original's can't have been out of line. Its
// out-of-line copy (0x71013566f0, src/unsorted/virtual/Unk_1345f20.cpp) is a
// weak one. vf7 resets the block (and writes it), vf8 reads it from the
// store, vf9 writes it.
class Unk_2431de8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_2431de8() override {}
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

// The owner of the block stores (src/unsorted/Unk_1298270.h).
struct Unk_24ba4e0_Type;
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// 0x710137e480: one of its two stores.
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type* self, const int& which);
