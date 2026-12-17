// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23e8f80 : public Unk_236d378 {
public:
    Unk_23e8f80();

    u8 _44[0x10c];
};
PKMN_SIZE_ASSERT(Unk_23e8f80, 0x150);

// 0x7100d2d690
template Unk_23e8f80* Unk_New::Create<Unk_23e8f80>(Unk_239a418_Allocator*);

class alignas(16) Unk_23e9180 : public Unk_236d378 {
public:
    Unk_23e9180();

    u8 _44[0x7c];
};
PKMN_SIZE_ASSERT(Unk_23e9180, 0xc0);

// 0x7100d2da20
template Unk_23e9180* Unk_New::Create<Unk_23e9180>(Unk_239a418_Allocator*);

class alignas(16) Unk_23e9080 : public Unk_236d378 {
public:
    Unk_23e9080();

    u8 _44[0xcc];
};
PKMN_SIZE_ASSERT(Unk_23e9080, 0x110);

// 0x7100d2db00
template Unk_23e9080* Unk_New::Create<Unk_23e9080>(Unk_239a418_Allocator*);

class alignas(16) Unk_23e0b50 : public Unk_236d378 {
public:
    Unk_23e0b50();

    u8 _44[0xcc];
};
PKMN_SIZE_ASSERT(Unk_23e0b50, 0x110);

// 0x7100d2dbe0
template Unk_23e0b50* Unk_New::Create<Unk_23e0b50>(Unk_239a418_Allocator*);

class alignas(16) Unk_23e9848 : public Unk_236d378 {
public:
    Unk_23e9848();

    u8 _44[0x1ac];
};
PKMN_SIZE_ASSERT(Unk_23e9848, 0x1f0);

// 0x7100d37330
template Unk_23e9848* Unk_New::Create<Unk_23e9848>(Unk_239a418_Allocator*);
