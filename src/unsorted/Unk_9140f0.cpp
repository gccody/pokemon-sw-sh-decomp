// Scope: common
//
// Makes an object with twelve callables from two references.

#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_add740_Callable.h"

// vtable 0x71023bf560.
class alignas(16) Unk_23bf560 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23bf560() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    u16 field_78 = 1;
    u8 _7a[0x6];
    u64 field_80 = 0;
    u64 field_88 = 0;
    u64 field_90 = 0;
    u8 _98[0x8];
    Unk_add740_Callable field_a0[12];
};
PKMN_SIZE_ASSERT(Unk_23bf560, 0x6a0);

// 0x71009140f0
template Unk_23bf560* Unk_New::Create<Unk_23bf560>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
