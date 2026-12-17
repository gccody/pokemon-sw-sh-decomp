// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23efc48 : public Unk_236d378 {
public:
    Unk_23efc48();

    u8 _44[0x5d4];
};
PKMN_SIZE_ASSERT(Unk_23efc48, 0x618);

// 0x7100d5fe30
template Unk_23efc48* Unk_New::Create<Unk_23efc48>(Unk_239a418_Allocator*);

class alignas(16) Unk_23ef6a8 : public Unk_236d378 {
public:
    Unk_23ef6a8();

    u8 _44[0x132c];
};
PKMN_SIZE_ASSERT(Unk_23ef6a8, 0x1370);

// 0x7100d5ff10
template Unk_23ef6a8* Unk_New::Create<Unk_23ef6a8>(Unk_239a418_Allocator*);

class alignas(16) Unk_23ef3e8 : public Unk_236d378 {
public:
    Unk_23ef3e8();

    u8 _44[0x21fc];
};
PKMN_SIZE_ASSERT(Unk_23ef3e8, 0x2240);

// 0x7100d5fff0
template Unk_23ef3e8* Unk_New::Create<Unk_23ef3e8>(Unk_239a418_Allocator*);

class alignas(16) Unk_23efe08 : public Unk_236d378 {
public:
    Unk_23efe08();

    u8 _44[0xf5c];
};
PKMN_SIZE_ASSERT(Unk_23efe08, 0xfa0);

// 0x7100d600d0
template Unk_23efe08* Unk_New::Create<Unk_23efe08>(Unk_239a418_Allocator*);

class Unk_23eff10 : public Unk_236d378 {
public:
    Unk_23eff10();

    u8 _44[0x44];
};
PKMN_SIZE_ASSERT(Unk_23eff10, 0x88);

// 0x7100d601b0
template Unk_23eff10* Unk_New::Create<Unk_23eff10>(Unk_239a418_Allocator*);
