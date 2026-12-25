// Scope: common
//
// Makes an object that owns a font. It has no constructor of its own.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// A font (nx_middleware): its constructor is 0x710177d010.
class Unk_246a8b0 {
public:
    Unk_246a8b0();
    virtual ~Unk_246a8b0();

    u8 _8[0x30];
};
PKMN_SIZE_ASSERT(Unk_246a8b0, 0x38);

// vtable 0x710242f790.
class Unk_242f790 : public Unk_239a4c0 {
public:
    void* field_58 = nullptr;
    Unk_246a8b0 field_60;
};
PKMN_SIZE_ASSERT(Unk_242f790, 0x98);

// 0x710130f800
template Unk_242f790* Unk_New::Create<Unk_242f790>(Unk_239a418_Allocator*);
