// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_2433ac0 : public Unk_236d378 {
public:
    Unk_2433ac0();

    u8 _44[0xf4];
};
PKMN_SIZE_ASSERT(Unk_2433ac0, 0x138);

// 0x7101400750
template Unk_2433ac0* Unk_New::Create<Unk_2433ac0>(Unk_239a418_Allocator*);

class Unk_2435cb8 : public Unk_236d378 {
public:
    Unk_2435cb8();

    u8 _44[0x4c];
};
PKMN_SIZE_ASSERT(Unk_2435cb8, 0x90);

// 0x71014012d0
template Unk_2435cb8* Unk_New::Create<Unk_2435cb8>(Unk_239a418_Allocator*);

class Unk_23f1050 : public Unk_236d378 {
public:
    Unk_23f1050();

    u8 _44[0x94];
};
PKMN_SIZE_ASSERT(Unk_23f1050, 0xd8);

// 0x71014013b0
template Unk_23f1050* Unk_New::Create<Unk_23f1050>(Unk_239a418_Allocator*);
