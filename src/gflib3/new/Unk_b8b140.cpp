// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_242ead8 : public Unk_236d378 {
public:
    Unk_242ead8();

    u8 _44[0x3cc];
};
PKMN_SIZE_ASSERT(Unk_242ead8, 0x410);

// 0x7100b8b140
template Unk_242ead8* Unk_New::Create<Unk_242ead8>(Unk_239a418_Allocator*);

class Unk_23d2018 : public Unk_236d378 {
public:
    Unk_23d2018();

    u8 _44[0x54];
};
PKMN_SIZE_ASSERT(Unk_23d2018, 0x98);

// 0x7100b8bf50
template Unk_23d2018* Unk_New::Create<Unk_23d2018>(Unk_239a418_Allocator*);

class Unk_23d2390 : public Unk_236d378 {
public:
    Unk_23d2390();

    u8 _44[0x54];
};
PKMN_SIZE_ASSERT(Unk_23d2390, 0x98);

// 0x7100b94280
template Unk_23d2390* Unk_New::Create<Unk_23d2390>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f7638 : public Unk_236d378 {
public:
    Unk_23f7638();

    u8 _44[0x1ac];
};
PKMN_SIZE_ASSERT(Unk_23f7638, 0x1f0);

// 0x7100b9fbc0
template Unk_23f7638* Unk_New::Create<Unk_23f7638>(Unk_239a418_Allocator*);
