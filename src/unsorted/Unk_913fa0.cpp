// Scope: common
//
// Makes an object from two references, on a base with one number of its own.
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

class Unk_913fa0_Base : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;

    u16 field_78 = 1;
    u8 _7a[0x6];
};

// vtable 0x71023be5d0.
class Unk_23be5d0 : public Unk_913fa0_Base {
public:
    using Unk_913fa0_Base::Unk_913fa0_Base;
    ~Unk_23be5d0() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    bool field_80 = false;
    u32 field_84 = 0;
    u32 field_88 = 0;
    u32 field_8c = 0;
    u32 field_90 = 0;
    u64 field_98 = 0;
};
PKMN_SIZE_ASSERT(Unk_23be5d0, 0xa0);

// 0x7100913fa0
template Unk_23be5d0* Unk_New::Create<Unk_23be5d0>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
