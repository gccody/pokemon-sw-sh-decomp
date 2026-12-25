// Scope: common
// Taking a weak reference to an object out of a list of them: the ones of
// Unk_23991b0 and the ones of Unk_2399268. Placeholder names: rename once the
// classes are known.
#include <utility>

#include "gflib3/Unk_5cb100_Array.h"
#include "gflib3/Unk_5cbe20.h"
#include "gflib3/Unk_Lock.h"

// The classes of src/gflib3/Unk_5cb760.cpp and Unk_5cbf40.cpp, whose vtables
// are there: only their types are needed here.
class Unk_23991b0 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
};

class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
};

using Unk_5c8400_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;
using Unk_5c8400_Array = Unk_5cb100_Array<Unk_5c8400_Weak>;

struct Unk_5c8400_Self {
    u8 _0[0xa8];
    Unk_5c8400_Array* field_a8;
    u8 _b0[0x38];
    Unk_5c8400_Array* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_5c8400_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5c8400_Self, field_e8, 0xe8);

namespace {
template <class T>
Unk_239a418_Ref<T> Unk_LockWeak(const Unk_5c8400_Weak& weak) {
    return weak.m_ptr != nullptr ? Unk_Lock<T>(weak.m_ptr) : Unk_239a418_Ref<T>();
}

void Unk_Erase(Unk_5c8400_Array* array, Unk_5c8400_Weak* pos) {
    std::move(pos + 1, array->m_data + array->m_size, pos);
    (array->m_data + array->m_size - 1)->~Unk_5c8400_Weak();
    --array->m_size;
}
}  // namespace

// 0x71005c8400
void Unk_5c8400(void* a0, void* a1) {
    Unk_5c8400_Self* self = static_cast<Unk_5c8400_Self*>(a0);
    const Unk_5c8400_Weak& weak = *static_cast<const Unk_5c8400_Weak*>(a1);
    for (Unk_5c8400_Weak* it = self->field_a8->m_data;
         it != self->field_a8->m_data + self->field_a8->m_size; ++it) {
        if (Unk_LockWeak<Unk_23991b0>(*it).m_ptr == Unk_LockWeak<Unk_23991b0>(weak).m_ptr) {
            Unk_Erase(self->field_a8, it);
            return;
        }
    }
}

// 0x71005c86e0
void Unk_5c86e0(void* a0, void* a1) {
    Unk_5c8400_Self* self = static_cast<Unk_5c8400_Self*>(a0);
    const Unk_5c8400_Weak& weak = *static_cast<const Unk_5c8400_Weak*>(a1);
    for (Unk_5c8400_Weak* it = self->field_e8->m_data;
         it != self->field_e8->m_data + self->field_e8->m_size; ++it) {
        if (Unk_LockWeak<Unk_2399268>(*it).m_ptr == Unk_LockWeak<Unk_2399268>(weak).m_ptr) {
            Unk_Erase(self->field_e8, it);
            return;
        }
    }
}
