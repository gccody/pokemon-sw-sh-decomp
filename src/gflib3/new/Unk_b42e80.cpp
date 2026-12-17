// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23cf990 : public Unk_236d378 {
public:
    Unk_23cf990();

    u8 _44[0x54];
};
PKMN_SIZE_ASSERT(Unk_23cf990, 0x98);

// 0x7100b42e80
template Unk_23cf990* Unk_New::Create<Unk_23cf990>(Unk_239a418_Allocator*);

class alignas(16) Unk_2399e38 : public Unk_236d378 {
public:
    Unk_2399e38();

    u8 _44[0xdc];
};
PKMN_SIZE_ASSERT(Unk_2399e38, 0x120);

// 0x7100b447b0
template Unk_2399e38* Unk_New::Create<Unk_2399e38>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f8090 : public Unk_236d378 {
public:
    Unk_23f8090();

    u8 _44[0xcc];
};
PKMN_SIZE_ASSERT(Unk_23f8090, 0x110);

// 0x7100b44ad0
template Unk_23f8090* Unk_New::Create<Unk_23f8090>(Unk_239a418_Allocator*);

class alignas(16) Unk_23d1938 : public Unk_236d378 {
public:
    Unk_23d1938();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23d1938, 0x180);

// 0x7100b572f0
template Unk_23d1938* Unk_New::Create<Unk_23d1938>(Unk_239a418_Allocator*);
