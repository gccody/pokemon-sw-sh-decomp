// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_2415990
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_2415990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60 = 0;
    u32 field_68 = 0;
    u8 _6c[4];
    u8 field_70[0x87f] = {};
};

// 0x71010dfb30
Unk_239a418* Unk_10dfb30(void*, void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2415990), alignof(Unk_2415990));
    if (p == nullptr)
        allocator->vf23();
    Unk_2415990* object = ::new (p) Unk_2415990();
    Unk_New::Unk_Record<Unk_2415990>(p, allocator);
    return object;
}
