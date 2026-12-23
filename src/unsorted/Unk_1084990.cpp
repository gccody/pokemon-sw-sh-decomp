// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_240d3c8
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_240d3c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u8 field_60[0x914] = {};
    u16 field_974 = 0xffff;
    u64 field_978 = 0;
};

// 0x7101084990
Unk_239a418* Unk_1084990(void*, void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_240d3c8), alignof(Unk_240d3c8));
    if (p == nullptr)
        allocator->vf23();
    Unk_240d3c8* object = ::new (p) Unk_240d3c8();
    Unk_New::Unk_Record<Unk_240d3c8>(p, allocator);
    return object;
}
