// Scope: common
// The view Unk_23fe270 (vtable 0x71023fe270) and what makes one. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"

class Unk_790260_Owner;

// One of the view's five entries.
struct Unk_23fe270_Entry {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u32 field_10 = 0;
    u8 field_14 = 0;
};
PKMN_SIZE_ASSERT(Unk_23fe270_Entry, 0x18);

class alignas(16) Unk_23fe270 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23fe270() override;

    u8 field_5cb[2] = {};
    u8 field_5cd[0x84] = {};
    u64 field_658 = 0;
    u64 field_660 = 0;
    u64 field_668 = 0;
    u64 field_670 = 0;
    u64 field_678 = 0;
    u64 field_680 = 0;
    u32 field_688 = 0;
    u8 field_68c = 0;
    Unk_23fe270_Entry field_690;
    Unk_23fe270_Entry field_6a8;
    Unk_23fe270_Entry field_6c0;
    Unk_23fe270_Entry field_6d8;
    Unk_23fe270_Entry field_6f0;
    u32 field_708 = 0;
    u8 field_70c = 0;
    u16 field_70e[27] = {};
    u8 field_744 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23fe270, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23fe270, field_70e, 0x70e);
PKMN_SIZE_ASSERT(Unk_23fe270, 0x750);

// 0x7100f402f0
template Unk_23fe270* Unk_New::Create<Unk_23fe270>(Unk_239a418_Allocator*,
                                                   Unk_790260_Owner*&&,
                                                   const char*&,
                                                   u64&&);
