// Scope: common
//
// Drops the effect of one of the battle scene's objects (Unk_98e220.cpp makes it): the owner's
// lists let go of the entry that is this effect.
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_b94360.h"

class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23a19c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

void Unk_9746f0_call(void* self);
void Unk_68d9f0(void* effect);

struct Unk_98e3e0_Self : Unk_b94360_Self {
    u8 _188[0x4a8 - 0x188];
    Unk_239a418_Ref<Unk_23a19c8> field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_98e3e0_Self, field_4a8, 0x4a8);

// Whether two handles are one object's.
inline bool Unk_98e3e0_IsSame(const Unk_239a418_Ref<Unk_239a418_Handle>& a,
                              const Unk_239a418_Ref<Unk_239a418_Handle>& b) {
    return a.m_ptr == b.m_ptr;
}

// Takes the first entry that `isEffect` accepts out of an owner's lists, as Unk_b94360 does.
template <class P>
inline void Unk_98e3e0_Remove(Unk_b94360_Self* self, const P& isEffect) {
    self->field_e0.Lock();
    auto it =
        std::find_if(self->field_140.field_0.begin(), self->field_140.field_0.end(), isEffect);
    if (it != self->field_140.field_0.end()) {
        if (self->field_f8.TryLock()) {
            self->field_140.field_0.erase(it);
            self->field_f8.Unlock();
        } else {
            it->m_ptr->vf8();
            self->field_181 = true;
        }
    } else {
        it = std::find_if(self->field_110.field_0.begin(), self->field_110.field_0.end(), isEffect);
        if (it != self->field_110.field_0.end())
            self->field_110.field_0.erase(it);
    }
    self->field_e0.Unlock();
}

// 0x710098e3e0
void Unk_98e3e0(void* a0) {
    Unk_98e3e0_Self* self = static_cast<Unk_98e3e0_Self*>(a0);
    Unk_9746f0_call(self);
    Unk_68d9f0(self->field_4a8.m_ptr);
    auto isEffect = [self](const Unk_b94360_Ptr& entry) {
        Unk_239a498* interface = &entry.m_ptr->field_8;
        if (!Unk_61a530<Unk_23a19c8>(interface))
            return false;
        return Unk_98e3e0_IsSame(static_cast<Unk_23a19c8&>(*interface).vf2(),
                                 self->field_4a8.m_ptr->vf2());
    };
    Unk_98e3e0_Remove(self, isEffect);
    self->field_4a8.Reset();
}
