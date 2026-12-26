// Scope: common
// Two points the camp's objects are sent to: each is kept, and every object of
// two lists that is still alive has its owner told of it. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_Lock.h"

struct Unk_11b5df0_Point {
    float32x4_t field_0;
};

// An object of a list, with its owner's weak reference.
struct Unk_11b5df0_Object {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_11b5df0_Object, field_68, 0x68);

// A weak reference to one: the object's handle and the object. Its copy tests
// its own pointer.
struct Unk_11b5df0_Weak {
    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;

    // The object, if it's still alive.
    Unk_239a418_Ref<Unk_27771c8> Unk_Get() const {
        if (field_0.m_ptr == nullptr)
            return Unk_239a418_Ref<Unk_27771c8>();
        return Unk_Lock<Unk_27771c8>(field_0.m_ptr);
    }

    Unk_11b5df0_Object* field_8;
};
PKMN_SIZE_ASSERT(Unk_11b5df0_Weak, 0x10);

// The owner: the points it's told, and that it was.
struct Unk_11b5df0_Owner {
    u8 _0[0xa0];
    Unk_11b5df0_Point field_a0;
    Unk_11b5df0_Point field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11b5df0_Owner, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11b5df0_Owner, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b5df0_Owner, field_c0, 0xc0);

struct Unk_11b5df0_Self {
    u8 _0[0x80];
    Unk_11b5df0_Point field_80;
    Unk_11b5df0_Point field_90;
    u8 _a0[0x18];
    std::vector<Unk_11b5df0_Weak> field_b8;
    u8 _d0[0x18];
    std::vector<Unk_11b5df0_Weak> field_e8;
};
PKMN_OFFSET_ASSERT(Unk_11b5df0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11b5df0_Self, field_e8, 0xe8);

inline Unk_11b5df0_Owner* Unk_11b5df0_OwnerOf(Unk_11b5df0_Object* object) {
    return reinterpret_cast<Unk_11b5df0_Owner*>(
        Unk_DynamicCast<Unk_27771c8>(Unk_HandleObject(object->field_68)));
}

// 0x71011b5df0
void Unk_11b5df0(void* a0, const void* a1) {
    Unk_11b5df0_Self* self = static_cast<Unk_11b5df0_Self*>(a0);
    self->field_80 = *static_cast<const Unk_11b5df0_Point*>(a1);
    for (Unk_11b5df0_Weak weak : self->field_b8) {
        Unk_239a418_Ref<Unk_27771c8> alive = weak.Unk_Get();
        if (alive.m_ptr != nullptr) {
            Unk_11b5df0_Owner* owner = Unk_11b5df0_OwnerOf(weak.field_8);
            owner->field_b0 = self->field_80;
            owner->field_c0 = true;
        }
    }
    for (Unk_11b5df0_Weak weak : self->field_e8) {
        Unk_239a418_Ref<Unk_27771c8> alive = weak.Unk_Get();
        if (alive.m_ptr != nullptr) {
            Unk_11b5df0_Owner* owner = Unk_11b5df0_OwnerOf(weak.field_8);
            owner->field_b0 = self->field_80;
            owner->field_c0 = true;
        }
    }
}

// 0x71011b6170
void Unk_11b6170(void* a0, const void* a1) {
    Unk_11b5df0_Self* self = static_cast<Unk_11b5df0_Self*>(a0);
    self->field_90 = *static_cast<const Unk_11b5df0_Point*>(a1);
    for (Unk_11b5df0_Weak weak : self->field_b8) {
        Unk_239a418_Ref<Unk_27771c8> alive = weak.Unk_Get();
        if (alive.m_ptr != nullptr) {
            Unk_11b5df0_Owner* owner = Unk_11b5df0_OwnerOf(weak.field_8);
            owner->field_a0 = self->field_90;
            owner->field_c0 = true;
        }
    }
    for (Unk_11b5df0_Weak weak : self->field_e8) {
        Unk_239a418_Ref<Unk_27771c8> alive = weak.Unk_Get();
        if (alive.m_ptr != nullptr) {
            Unk_11b5df0_Owner* owner = Unk_11b5df0_OwnerOf(weak.field_8);
            owner->field_a0 = self->field_90;
            owner->field_c0 = true;
        }
    }
}
