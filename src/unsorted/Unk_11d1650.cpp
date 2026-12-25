// Scope: common
// Three functions that start a camp object's fade. Placeholder names: rename once the classes
// are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

// The owner's child of a type (src/contents/pokecamp/source/Unk_119e200.cpp).
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// A change of a vector over time: from, to, and how (the vector at +0x90 to the one at +0xa0,
// +0xb0 of +0xb4 seconds, the curve at +0x84), while +0x80 is set.
class Unk_24206e8 {
public:
    // Each end is given as its lanes or as a whole.
    template <class From, class To>
    void Unk_Start(const From& from, const To& to, f32 time, u32 curve) {
        field_84 = curve;
        Unk_Set(field_a0, to);
        Unk_Set(field_90, from);
        field_b0 = 0.0f;
        field_b4 = time;
        field_80 = true;
    }
    static void Unk_Set(Unk_11364d0_Vector& to, float32x4_t from) { to.v = from; }
    static void Unk_Set(Unk_11364d0_Vector& to, const Unk_11364d0_Vector& from) { to = from; }

    u8 _0[0x7c];
    f32 field_7c;
    bool field_80;
    u32 field_84;
    Unk_11364d0_Vector field_90;
    Unk_11364d0_Vector field_a0;
    f32 field_b0;
    f32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_24206e8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24206e8, field_b0, 0xb0);

struct Unk_11d1760_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x5c];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_11d1760_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11d1760_Self, field_cc, 0xcc);

// The owner a weak reference's object belongs to, as the type its children are asked of.
inline Unk_27771c8* Unk_11d1650_Owner(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    if (object == nullptr)
        return nullptr;
    const Unk_239a418_Type* type = object->vf_type();
    for (const Unk_239a418_Type* kind = Unk_27771c8::Unk_GetType(); type != nullptr;
         type = type->field_0) {
        if (type == kind)
            return static_cast<Unk_27771c8*>(object);
    }
    return nullptr;
}

template <class T>
inline T* Unk_11d1650_Child(Unk_11d1760_Self* self) {
    return Unk_59bee0<T>(Unk_11d1650_Owner(self->field_68), Unk_59bee0_Tag<T>());
}

// 0x71011d1650
void Unk_11d1650(void* a0) {
    Unk_24206e8* found = Unk_11d1650_Child<Unk_24206e8>(static_cast<Unk_11d1760_Self*>(a0));
    if (found != nullptr)
        found->Unk_Start(float32x4_t{0.0f, 0.0f, 0.0f, 0.0f}, float32x4_t{1.0f, 1.0f, 1.0f, 0.0f},
                         0.2f, 0x17);
}

// 0x71011d1760
void Unk_11d1760(void* a0) {
    Unk_11d1760_Self* self = static_cast<Unk_11d1760_Self*>(a0);
    Unk_24206e8* found = Unk_11d1650_Child<Unk_24206e8>(self);
    if (found != nullptr)
        found->Unk_Start(float32x4_t{1.0f, 1.0f, 1.0f, 0.0f}, float32x4_t{0.0f, 0.0f, 0.0f, 0.0f},
                         0.2f, 0x17);
    self->field_cc = 0;
}

// 0x71011d4250
void Unk_11d4250(void* a0) {
    Unk_24206e8* found = Unk_11d1650_Child<Unk_24206e8>(static_cast<Unk_11d1760_Self*>(a0));
    if (found != nullptr)
        found->Unk_Start(float32x4_t{0.0f, 0.0f, 0.0f, 0.0f}, float32x4_t{1.0f, 1.0f, 1.0f, 0.0f},
                         0.1f, 0x17);
}
