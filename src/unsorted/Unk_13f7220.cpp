// Scope: common
//
// Unk_New::Create (src/gflib3/Unk_New.h) of classes without a constructor of
// their own: `T()` clears the object, then runs the implicit constructor.
// Their vtables are other TUs'. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// vtable 0x7102436ec0.
class Unk_2436ec0 : public Unk_239a4c0 {
public:
    ~Unk_2436ec0() override;

    u64 field_58 = 0;
    u64 field_60 = 0;
    u64 field_68 = 0;
    u64 field_70 = 0;
    u64 field_78 = 0;
    u64 field_80 = 0;
    u64 field_88 = 0;
    u32 field_90 = 0;
    u8 field_94 = 0;
};
PKMN_SIZE_ASSERT(Unk_2436ec0, 0x98);

// 0x71013f7220
template Unk_2436ec0* Unk_New::Create<Unk_2436ec0>(Unk_239a418_Allocator*);
