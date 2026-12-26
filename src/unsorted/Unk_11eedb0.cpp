// Scope: common
//
// Starts an object with two references and its five entries: each a reference and two callables
// (0x71011eedb0). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1266a80.h"

class Unk_11eedb0_Entry {
public:
    virtual ~Unk_11eedb0_Entry();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_1266a80_Callable field_10;
    Unk_1266a80_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_11eedb0_Entry, 0x110);
struct Unk_11eedb0_Entries {
    Unk_11eedb0_Entry field_0[5];
};
struct Unk_11eedb0_Self {
    u8 _0[0x90];
    Unk_11eedb0_Entries field_90;
};
PKMN_OFFSET_ASSERT(Unk_11eedb0_Self, field_90, 0x90);

void Unk_11eef90(Unk_11eedb0_Self* self, Unk_239a418* const& object);
void Unk_11ef7e0(Unk_11eedb0_Self* self, Unk_239a418_Ref<Unk_239a418> object);

// Calls it with a reference of its own to the object. The count's functions are inline here, and
// the reference is dropped from the object that was held before the call.
inline void Unk_CallWith(Unk_11eedb0_Self* self, Unk_239a418* given) {
    Unk_239a418* held = given;
    if (held != nullptr) {
        Unk_239a418_Handle* handle = held->m_handle.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = const_cast<Unk_239a418_Type*>(
                reinterpret_cast<Unk_239a498*>(handle->field_60)->vf_type());
        handle->field_54.fetch_add(1, std::memory_order_acq_rel);
    }
    Unk_239a418* const object = held;
    Unk_11eef90(self, held);
    if (object != nullptr) {
        Unk_239a418_Handle* handle = object->m_handle.m_ptr;
        if (handle->field_54.fetch_sub(1, std::memory_order_acq_rel) == 1) {
            handle->field_60 = nullptr;
            object->vf3();
        }
        held = nullptr;
    }
}

// 0x71011eedb0
void Unk_11eedb0(Unk_11eedb0_Self* self,
                 Unk_239a418* const& first,
                 const Unk_239a418_Ref<Unk_239a418>& second,
                 const Unk_11eedb0_Entries& entries) {
    Unk_CallWith(self, first);
    Unk_11ef7e0(self, second);
    self->field_90 = entries;
}
