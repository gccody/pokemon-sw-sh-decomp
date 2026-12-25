#pragma once
// A class on gflib3's other reference-counted object (src/gflib3/
// Unk_239a4c0.h), vtable 0x71023a7b78, with one function of its own (vf5,
// slot 5). Placeholder names: rename once the class is known.
//
// Its constructor and destructor are out of line (Unk_782ea0.cpp). The latter
// is empty, as Unk_239a4c0's is: its D2, D0 and thunks are `ret`s. Unk_23aa448 (Unk_7c2230.cpp) is
// on it.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"

// claims Unk_23a7b78
class Unk_23a7b78 : public Unk_239a4c0 {
public:
    Unk_23a7b78();
    ~Unk_23a7b78() override;
    virtual bool vf5(u32 value);
};
static_assert(sizeof(Unk_23a7b78) == 0x58, "Unk_23a7b78");
