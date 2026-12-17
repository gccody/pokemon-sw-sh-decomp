// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23f1658 : public Unk_236d378 {
public:
    Unk_23f1658();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f1658, 0x180);

// 0x7100e3ae00
template Unk_23f1658* Unk_New::Create<Unk_23f1658>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f1508 : public Unk_236d378 {
public:
    Unk_23f1508();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f1508, 0x180);

// 0x7100e3aee0
template Unk_23f1508* Unk_New::Create<Unk_23f1508>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f1578 : public Unk_236d378 {
public:
    Unk_23f1578();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f1578, 0x180);

// 0x7100e3afc0
template Unk_23f1578* Unk_New::Create<Unk_23f1578>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f15e8 : public Unk_236d378 {
public:
    Unk_23f15e8();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f15e8, 0x180);

// 0x7100e3b0a0
template Unk_23f15e8* Unk_New::Create<Unk_23f15e8>(Unk_239a418_Allocator*);
