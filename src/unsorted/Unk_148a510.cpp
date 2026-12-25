// Scope: common
//
// Makes a view with three callables.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_790260_Owner;  // src/gflib3/Unk_790260.h

// vtable 0x7102441b28.
class Unk_2441b28 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2441b28() override;

    u32 field_5cc = 0;
    u64 field_5d0[14] = {};
    u32 field_640 = 0;
    Unk_add740_Callable field_650;
    u64 field_6d0[4] = {};
    u16 field_6f0 = 0;
    u64 field_6f8[0x6d] = {};
    Unk_add740_Callable field_a60;
    Unk_add740_Callable field_ae0;
    u16 field_b60 = 0;
    void* field_b68 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_2441b28, 0xb70);

// 0x710148a510
template Unk_2441b28* Unk_New::Create<Unk_2441b28>(Unk_239a418_Allocator*,
                                                   Unk_790260_Owner*&&,
                                                   const char*&,
                                                   u64&&);
