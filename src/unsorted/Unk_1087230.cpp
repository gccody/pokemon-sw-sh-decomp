// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_240d840
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_240d840 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u8 field_60[0x91c] = {};
};

// 0x7101087230
Unk_239a418* Unk_1087230(void*, void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_240d840), alignof(Unk_240d840));
    if (p == nullptr)
        allocator->vf23();
    Unk_240d840* object = ::new (p) Unk_240d840();
    Unk_New::Unk_Record<Unk_240d840>(p, allocator);
    return object;
}
