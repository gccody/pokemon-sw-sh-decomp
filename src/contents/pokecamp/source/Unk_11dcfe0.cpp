// Scope: common
// The camp's cooking: an object joins the scene (0x71011dcfe0). It's kept with all of them, and
// where what it's made of belongs. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "nn/util.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_59bee0.h"

// What the scene's list refers to, by its handle.
struct Unk_11e0db0 : Unk_239a418 {};
extern template void
std::vector<Unk_239a418_Ref2<Unk_11e0db0>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11e0db0>>>::
    __push_back_slow_path<Unk_239a418_Ref2<Unk_11e0db0>>(Unk_239a418_Ref2<Unk_11e0db0>&&);

class Unk_2420468;
class Unk_2421120;
class Unk_2421a40;
class Unk_2420288;
class Unk_2420d88;
class Unk_2420e40;
extern template Unk_2420468* Unk_59bee0<Unk_2420468>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_2420468>&);
extern template Unk_2421120* Unk_59bee0<Unk_2421120>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_2421120>&);
extern template Unk_2421a40* Unk_59bee0<Unk_2421a40>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_2421a40>&);
void* Unk_11c9150(void* owner, void* tag);
void* Unk_11c9430(void* owner, void* tag);
void* Unk_11c9710(void* owner, void* tag);

class Unk_27771c8 : public Unk_239a418 {};
using Unk_11dcfe0_Ref = Unk_239a418_Ref2<Unk_27771c8>;

struct Unk_11dcfe0_Self {
    u8 _0[0x3c8];
    std::vector<Unk_239a418_Ref2<Unk_11e0db0>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11e0db0>>>
        field_3c8;
    u8 _3f8[0x400 - 0x3f8];
    Unk_11dcfe0_Ref field_400[4];
    Unk_11dcfe0_Ref field_420[4];
    Unk_11dcfe0_Ref field_440[4];
    Unk_11dcfe0_Ref field_460;
    Unk_11dcfe0_Ref field_468;
    Unk_11dcfe0_Ref field_470;
};
PKMN_OFFSET_ASSERT(Unk_11dcfe0_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_11dcfe0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_11dcfe0_Self, field_470, 0x470);

template <class T>
inline T* Unk_11dcfe0_Find(const Unk_11dcfe0_Ref& object) {
    return Unk_59bee0<T>(object.m_ptr, Unk_59bee0_Tag<T>());
}
template <class T>
inline void* Unk_11dcfe0_Find(void* (*find)(void*, void*), const Unk_11dcfe0_Ref& object) {
    Unk_59bee0_Tag<T> tag;
    return find(object.m_ptr, &tag);
}
// The handle, as what refers to its object.
inline Unk_239a418_Ref2<Unk_11e0db0> Unk_11dcfe0_Weak(
    Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    return reinterpret_cast<Unk_239a418_Ref2<Unk_11e0db0>&&>(handle);
}
// The first of the four that's empty holds the object from now on.
inline void Unk_11dcfe0_Keep(Unk_11dcfe0_Ref (&refs)[4], const Unk_11dcfe0_Ref& object) {
    for (Unk_11dcfe0_Ref& ref : refs) {
        if (Unk_11dcfe0_Ref(ref).m_ptr == nullptr) {
            ref = object;
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71011dcfe0
void Unk_11dcfe0(Unk_11dcfe0_Self* self, const Unk_11dcfe0_Ref& object) {
    self->field_3c8.push_back(Unk_11dcfe0_Weak(object.m_ptr->vf2()));
    if (self->field_468.m_ptr == nullptr && Unk_11dcfe0_Find<Unk_2421a40>(object) != nullptr)
        self->field_468 = object;
    if (Unk_11dcfe0_Find<Unk_2420288>(Unk_11c9150, object) != nullptr)
        Unk_11dcfe0_Keep(self->field_400, object);
    if (Unk_11dcfe0_Find<Unk_2420d88>(Unk_11c9430, object) != nullptr)
        Unk_11dcfe0_Keep(self->field_420, object);
    if (Unk_11dcfe0_Find<Unk_2420e40>(Unk_11c9710, object) != nullptr)
        Unk_11dcfe0_Keep(self->field_440, object);
    if (Unk_11dcfe0_Find<Unk_2421120>(object) != nullptr)
        self->field_470 = object;
    if (Unk_11dcfe0_Find<Unk_2420468>(object) != nullptr)
        self->field_460 = object;
}
