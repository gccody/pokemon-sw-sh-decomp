// Scope: common
// Copies of what the battle scene has a thing loaded by, one maker per kind (Unk_23cf5c8.h): each
// makes a new one from the allocator it's given, gives it to the owner, which lets go of what it
// had, and copies the other's fields into it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_b2b110/Unk_23cf5c8.h"
#include "unsorted/unk_b2b110/Unk_23d08c0.h"

template <class T>
static inline T* Unk_b68140_Copy(const T* wanted,
                                 Unk_b676b0_Owned* copy,
                                 Unk_239a418_Allocator* allocator) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    T* object;
    {
        Unk_2771620_Scope scope(allocator);
        object = ::new (p) T();
    }
    *copy = Unk_b676b0_Owned(object, Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
    T* made = static_cast<T*>(copy->get());
    *made = *wanted;
    return made;
}

// 0x7100b68140
Unk_23cf5a8* Unk_b68140(Unk_23d08c0*,
                        const Unk_23cf5a8* wanted,
                        Unk_b676b0_Owned* copy,
                        Unk_239a418_Allocator* allocator) {
    return Unk_b68140_Copy(wanted, copy, allocator);
}

// 0x7100b68290
Unk_23cf608* Unk_b68290(Unk_23d08c0*,
                        const Unk_23cf608* wanted,
                        Unk_b676b0_Owned* copy,
                        Unk_239a418_Allocator* allocator) {
    return Unk_b68140_Copy(wanted, copy, allocator);
}

// 0x7100b683e0
Unk_23d0970* Unk_b683e0(Unk_23d08c0*,
                        const Unk_23d0970* wanted,
                        Unk_b676b0_Owned* copy,
                        Unk_239a418_Allocator* allocator) {
    return Unk_b68140_Copy(wanted, copy, allocator);
}

// 0x7100b68540
Unk_23d0a78* Unk_b68540(Unk_23d08c0*,
                        const Unk_23d0a78* wanted,
                        Unk_b676b0_Owned* copy,
                        Unk_239a418_Allocator* allocator) {
    return Unk_b68140_Copy(wanted, copy, allocator);
}

// 0x7100b686b0
Unk_23d0a98* Unk_b686b0(Unk_23d08c0*,
                        const Unk_23d0a98* wanted,
                        Unk_b676b0_Owned* copy,
                        Unk_239a418_Allocator* allocator) {
    return Unk_b68140_Copy(wanted, copy, allocator);
}

// 0x7100b676b0
void Unk_b676b0(Unk_23d08c0* self,
                const Unk_23cf5c8* wanted,
                Unk_b676b0_Owned* copy,
                Unk_239a418_Allocator* allocator) {
    switch (wanted->field_8) {
        case 3:
            Unk_b68140(self, static_cast<const Unk_23cf5a8*>(wanted), copy, allocator);
            break;
        case 4:
            Unk_b68290(self, static_cast<const Unk_23cf608*>(wanted), copy, allocator);
            break;
        case 6:
            Unk_b683e0(self, static_cast<const Unk_23d0970*>(wanted), copy, allocator);
            break;
        case 12:
            Unk_b68540(self, static_cast<const Unk_23d0a78*>(wanted), copy, allocator);
            break;
        case 13:
            Unk_b686b0(self, static_cast<const Unk_23d0a98*>(wanted), copy, allocator);
            break;
    }
}
