// Scope: common
// The class has no key function: its vtable, with the inline vf_type and the
// implicit destructor, comes out where it's constructed.
// claims Unk_23cdea8
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_New {
    void* Unk_b14180(void* a);
};


class Unk_23cdea8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_23cdea8() {}

    u8 field_60[0x12e] = {};
    u8 _18e[2];
    u8 field_190[0xa7] = {};
    bool field_237 = true;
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

// 0x7100b14180
void* Unk_New::Unk_b14180(void* a) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23cdea8), alignof(Unk_23cdea8));
    if (p == nullptr)
        allocator->vf23();
    Unk_23cdea8* object = ::new (p) Unk_23cdea8();
    Unk_Record<Unk_23cdea8>(p, allocator);
    return object;
}
