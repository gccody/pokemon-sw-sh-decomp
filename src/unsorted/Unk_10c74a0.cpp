// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_2413c98
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_New {
    void* Unk_10c74a0(void* a);
};


struct Unk_2413c98_Field60 {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u16 field_18 = 0;
    u8 field_1a = 0;
};

class Unk_2413c98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_2413c98_Field60 field_60;
    u32 field_80[0x41] = {};
};

// As Unk_New::Unk_Record (src/gflib3/Unk_New.h).
template <class T>
inline void Unk_Record(void* p, Unk_239a418_Allocator* allocator) {
    T* object = static_cast<T*>(p);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(T);
    object->field_20 = alignof(T);
}

// 0x71010c74a0
void* Unk_New::Unk_10c74a0(void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2413c98), alignof(Unk_2413c98));
    if (p == nullptr)
        allocator->vf23();
    Unk_2413c98* object = ::new (p) Unk_2413c98();
    Unk_Record<Unk_2413c98>(p, allocator);
    return object;
}
