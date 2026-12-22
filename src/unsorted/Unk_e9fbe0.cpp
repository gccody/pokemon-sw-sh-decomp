// Scope: common
//
// Unk_New::Create (src/gflib3/Unk_New.h) of classes without a constructor of
// their own: `T()` clears the object, then runs the implicit constructor.
// Their vtables are other TUs'. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// vtable 0x71023f51f0.
class Unk_23f51f0 : public Unk_239a4c0 {
public:
    ~Unk_23f51f0() override;

    void* field_58 = nullptr;
    u64 field_60;
    void* field_68 = nullptr;
    u64 field_70;
};
PKMN_SIZE_ASSERT(Unk_23f51f0, 0x78);

// 0x7100e9fbe0
template Unk_23f51f0* Unk_New::Create<Unk_23f51f0>(Unk_239a418_Allocator*);
