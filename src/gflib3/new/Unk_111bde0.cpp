// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_2418ee0 : public Unk_236d378 {
public:
    Unk_2418ee0();

    u8 _44[0x124];
};
PKMN_SIZE_ASSERT(Unk_2418ee0, 0x168);

// 0x710111bde0
template Unk_2418ee0* Unk_New::Create<Unk_2418ee0>(Unk_239a418_Allocator*);

class Unk_2422e18 : public Unk_236d378 {
public:
    Unk_2422e18();

    u8 _44[0x3c];
};
PKMN_SIZE_ASSERT(Unk_2422e18, 0x80);

// 0x7101123b50
template Unk_2422e18* Unk_New::Create<Unk_2422e18>(Unk_239a418_Allocator*);

class alignas(16) Unk_2423028 : public Unk_236d378 {
public:
    Unk_2423028();

    u8 _44[0x6c];
};
PKMN_SIZE_ASSERT(Unk_2423028, 0xb0);

// 0x7101123c30
template Unk_2423028* Unk_New::Create<Unk_2423028>(Unk_239a418_Allocator*);
