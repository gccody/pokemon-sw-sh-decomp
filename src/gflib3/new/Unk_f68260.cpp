// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23ff690 : public Unk_236d378 {
public:
    Unk_23ff690();

    u8 _44[0x9c];
};
PKMN_SIZE_ASSERT(Unk_23ff690, 0xe0);

// 0x7100f68260
template Unk_23ff690* Unk_New::Create<Unk_23ff690>(Unk_239a418_Allocator*);

class alignas(16) Unk_2400078 : public Unk_236d378 {
public:
    Unk_2400078();

    u8 _44[0xbc];
};
PKMN_SIZE_ASSERT(Unk_2400078, 0x100);

// 0x7100f75bf0
template Unk_2400078* Unk_New::Create<Unk_2400078>(Unk_239a418_Allocator*);
