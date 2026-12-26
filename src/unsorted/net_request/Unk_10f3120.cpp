// Scope: common
// Unk_New::Create of the request Unk_24177c0 (vtable 0x71024177d0; its destructor:
// src/unsorted/virtual/Unk_10f3230.cpp), whose constructor is inline here. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

// An allocator and an object made with it (0x71010f4660 copies one to another).
struct Unk_10f4660_Holder {
    Unk_239a418_Allocator* field_0 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

// What's sent.
struct alignas(4) Unk_24177c0_Data {
    u8 field_0[0x118];
};
static const Unk_24177c0_Data Unk_24177c0_Empty = {};

class Unk_24177c0 : public Unk_239a418 {
public:
    ~Unk_24177c0() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_10f4660_Holder field_60;
    bool field_70 = false;
    Unk_24177c0_Data field_74 = Unk_24177c0_Empty;
};
PKMN_OFFSET_ASSERT(Unk_24177c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24177c0, field_74, 0x74);
PKMN_SIZE_ASSERT(Unk_24177c0, 0x190);

// 0x71010f3120
template Unk_24177c0* Unk_New::Create<Unk_24177c0>(Unk_239a418_Allocator*);
