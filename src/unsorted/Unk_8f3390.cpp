// Scope: common
//
// Unk_New::Create (src/gflib3/Unk_New.h) of classes without a constructor of
// their own: `T()` clears the object, then runs the implicit constructor.
// Their vtables are other TUs'. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// vtable 0x7102443d60.
class Unk_2443d60 : public Unk_239a4c0 {
public:
    ~Unk_2443d60() override;
    virtual void vf5();
    virtual void vf6();

    void* field_58 = nullptr;
    void* field_60 = nullptr;
    void* field_68 = nullptr;
    u64 field_70;
};
PKMN_SIZE_ASSERT(Unk_2443d60, 0x78);

// 0x71008f3390
template Unk_2443d60* Unk_New::Create<Unk_2443d60>(Unk_239a418_Allocator*);
