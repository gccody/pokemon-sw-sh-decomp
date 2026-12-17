// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_240b028 : public Unk_236d378 {
public:
    Unk_240b028();

    u8 _44[0x44];
};
PKMN_SIZE_ASSERT(Unk_240b028, 0x88);

// 0x710105e540
template Unk_240b028* Unk_New::Create<Unk_240b028>(Unk_239a418_Allocator*);

class alignas(16) Unk_2417bd8 : public Unk_236d378 {
public:
    Unk_2417bd8();

    u8 _44[0x31c];
};
PKMN_SIZE_ASSERT(Unk_2417bd8, 0x360);

// 0x710105e620
template Unk_2417bd8* Unk_New::Create<Unk_2417bd8>(Unk_239a418_Allocator*);

class alignas(16) Unk_240ca28 : public Unk_236d378 {
public:
    Unk_240ca28();

    u8 _44[0x54c];
};
PKMN_SIZE_ASSERT(Unk_240ca28, 0x590);

// 0x710105e700
template Unk_240ca28* Unk_New::Create<Unk_240ca28>(Unk_239a418_Allocator*);

class Unk_2417b28 : public Unk_236d378 {
public:
    Unk_2417b28();

    u8 _44[0x44];
};
PKMN_SIZE_ASSERT(Unk_2417b28, 0x88);

// 0x710105e8f0
template Unk_2417b28* Unk_New::Create<Unk_2417b28>(Unk_239a418_Allocator*);
