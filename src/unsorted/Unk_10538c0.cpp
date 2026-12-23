// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_240b4e0
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_240b4e0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u8 field_60[0x188] = {};
};

// 0x71010538c0
Unk_239a418* Unk_10538c0(void*, void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_240b4e0), alignof(Unk_240b4e0));
    if (p == nullptr)
        allocator->vf23();
    Unk_240b4e0* object = ::new (p) Unk_240b4e0();
    Unk_New::Unk_Record<Unk_240b4e0>(p, allocator);
    return object;
}
