// Scope: common
// Takes an object's two parts out of its manager's lists and lets go of them. Placeholder names:
// rename once the classes are known.
#include <algorithm>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_b94360.h"

class Unk_239ca40;
extern template bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);

// Its type's getter is out of line here (0x7100607750), so only declared, as in
// gflib3/Unk_64aa10.cpp.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

void Unk_9746f0_call(void* self);

// What an entry holds: a kind and the handle of the object it is for.
struct Unk_988230_Target : Unk_239a498 {
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};
struct Unk_988230_Self : Unk_b94360_Self {
    u8 _188[0x5c0 - 0x188];
    Unk_239a418_Ref<Unk_239a418> field_5c0;
    u8 _5c8[0x6e0 - 0x5c8];
    Unk_239a418_Ref<Unk_239a418> field_6e0;
    u8 _6e8[0x6f0 - 0x6e8];
    bool field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_988230_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_988230_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_988230_Self, field_6f0, 0x6f0);

inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_988230_Of(const Unk_988230_Target& target) {
    return target.field_8;
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_988230_Of(const Unk_239a418& part) {
    return part.m_handle;
}

// As Unk_b94360 (unsorted/Unk_b94360.h), for the entry of a kind that is for what `part` is.
template <class T>
static void Unk_988230_Remove(Unk_b94360_Self* self, const Unk_239a418_Ref<Unk_239a418>& part) {
    auto isPart = [&part](const Unk_b94360_Ptr& entry) {
        Unk_239a498* object = &entry.m_ptr->field_8;
        if (!Unk_61a530<T>(object))
            return false;
        return Unk_988230_Of(static_cast<const Unk_988230_Target&>(*object)).m_ptr ==
               Unk_988230_Of(*part.m_ptr).m_ptr;
    };
    self->field_e0.Lock();
    auto it = std::find_if(self->field_140.field_0.begin(), self->field_140.field_0.end(), isPart);
    if (it != self->field_140.field_0.end()) {
        if (self->field_f8.TryLock()) {
            self->field_140.field_0.erase(it);
            self->field_f8.Unlock();
        } else {
            it->m_ptr->vf8();
            self->field_181 = true;
        }
    } else {
        auto waiting =
            std::find_if(self->field_110.field_0.begin(), self->field_110.field_0.end(), isPart);
        if (waiting != self->field_110.field_0.end())
            self->field_110.field_0.erase(waiting);
    }
    self->field_e0.Unlock();
}

// 0x7100988230
void Unk_988230(void* a0) {
    Unk_988230_Self* self = static_cast<Unk_988230_Self*>(a0);
    Unk_9746f0_call(self);
    if (self->field_6e0.m_ptr != nullptr) {
        Unk_988230_Remove<Unk_23982a8>(self, self->field_6e0);
        self->field_6e0.Reset();
    }
    Unk_988230_Remove<Unk_239ca40>(self, self->field_5c0);
    self->field_5c0.Reset();
    self->field_6f0 = false;
}
