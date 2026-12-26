// Scope: common
//
// A callable's function: from where the object of a weak reference is to where its +0x1a8 is
// (0x7101116650; 0x7101116900 is its fellow). Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_Lock.h"

// The types of the object's class and of the two that it derives from.
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

struct Unk_239d658_1a8 {
    u8 _0[0xe0];
    float32x4_t field_e0;
};
class Unk_239d658 : public Unk_27771c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }

    u8 _60[0xb0 - 0x60];
    float32x4_t field_b0;
    u8 _c0[0x1a8 - 0xc0];
    Unk_239d658_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239d658, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239d658, field_1a8, 0x1a8);

// Drops a reference: the last one clears the handle and destroys the object.
inline void Unk_Drop(Unk_239a418* object) {
    Unk_239a418_Handle* handle = object->m_handle.m_ptr;
    if (handle->field_54.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        handle->field_60 = 0;
        object->vf3();
    }
}

// 0x7101116650
bool Unk_1116650(void* a0, void* a1, void* a2) {
    Unk_239a418_Handle* handle = *static_cast<Unk_239a418_Handle**>(a0);
    if (handle == nullptr)
        return false;
    float32x4_t* from = *static_cast<float32x4_t**>(a1);
    float32x4_t* way = *static_cast<float32x4_t**>(a2);
    Unk_239a418_Ref<Unk_239d658> held = Unk_Lock<Unk_239d658>(handle);
    Unk_239d658* object = held.m_ptr;
    held.m_ptr = nullptr;
    if (object == nullptr)
        return false;
    *from = object->field_b0;
    *way = object->field_1a8->field_e0 - *from;
    Unk_Drop(object);
    return true;
}
