// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_23cd7c8
#include <types.h>

#include "gflib3/Unk_New.h"

// Placeholder: 0x1c bytes, six of them.
struct Unk_23cd7c8_Record {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u32 field_8 = 0;
    u16 field_c = 0;
    u32 field_10 = 0;
    u32 field_14 = 0;
    u32 field_18 = 0xffffffff;
};

struct Unk_b6f8c0 {
    Unk_b6f8c0();

    u64 _0[0x12];
};

class Unk_23cd7c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u8 _60[0x38];
    Unk_b6f8c0 field_98;
    Unk_23cd7c8_Record field_128[6];
    u8 _1d0[0x58];
};

// 0x7100b08840
Unk_239a418* Unk_b08840(void*, void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23cd7c8), alignof(Unk_23cd7c8));
    if (p == nullptr)
        allocator->vf23();
    Unk_23cd7c8* object = ::new (p) Unk_23cd7c8();
    Unk_New::Unk_Record<Unk_23cd7c8>(p, allocator);
    return object;
}
