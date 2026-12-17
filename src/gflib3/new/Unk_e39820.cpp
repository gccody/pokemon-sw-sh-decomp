// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23f1308 : public Unk_236d378 {
public:
    Unk_23f1308();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f1308, 0x180);

// 0x7100e39820
template Unk_23f1308* Unk_New::Create<Unk_23f1308>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f1298 : public Unk_236d378 {
public:
    Unk_23f1298();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f1298, 0x180);

// 0x7100e39900
template Unk_23f1298* Unk_New::Create<Unk_23f1298>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f1378 : public Unk_236d378 {
public:
    Unk_23f1378();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f1378, 0x180);

// 0x7100e399e0
template Unk_23f1378* Unk_New::Create<Unk_23f1378>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f13e8 : public Unk_236d378 {
public:
    Unk_23f13e8();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f13e8, 0x180);

// 0x7100e39ac0
template Unk_23f13e8* Unk_New::Create<Unk_23f13e8>(Unk_239a418_Allocator*);

class Unk_23f1458 : public Unk_236d378 {
public:
    Unk_23f1458();

    u8 _44[0x5c];
};
PKMN_SIZE_ASSERT(Unk_23f1458, 0xa0);

// 0x7100e39ba0
template Unk_23f1458* Unk_New::Create<Unk_23f1458>(Unk_239a418_Allocator*);
