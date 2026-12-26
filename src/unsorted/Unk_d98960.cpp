// Scope: common
// Finds the nearest of the manager's objects of a kind, and sets its state and the last one's.
// Placeholder names: rename once the classes are known.
#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"

// Whether an object's type is T's or one derived from it.
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_23dc940 : public Unk_13f1360_Object {};
class Unk_23ea168 : public Unk_23dc940 {};

class Unk_23e7750 : public Unk_13f1360_Object {
public:
    u8 _1a8[0x37a - 0x1a8];
    u8 field_37a_0 : 3;
    bool field_37a_3 : 1;
    u8 _37b[0x8e2 - 0x37b];
    bool field_8e2;
    u8 _8e3[0xbe0 - 0x8e3];
    s32 field_be0;
};
static_assert(__builtin_offsetof(Unk_23e7750, field_8e2) == 0x8e2, "field_8e2");
static_assert(__builtin_offsetof(Unk_23e7750, field_be0) == 0xbe0, "field_be0");

// 0x7100d98d70: the object as an Unk_23e7750, or null.
Unk_23e7750* Unk_d98d70(void* object);

struct Unk_d98960_Weak {
    bool Unk_IsGone() const { return m_handle.m_ptr == nullptr || m_handle.m_ptr->field_54 == 0; }
    Unk_23dc940* Unk_Get() const {
        if (m_handle.m_ptr == nullptr)
            return nullptr;
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(m_handle.m_ptr->field_60);
        if (object == nullptr)
            return nullptr;
        return Unk_61a530<Unk_23dc940>(object) ? static_cast<Unk_23dc940*>(object) : nullptr;
    }
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

struct Unk_d98960_Self {
    u8 _0[0x60];
    Unk_d98960_Weak field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d98960_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d98960_Self, field_68, 0x68);

// Takes hold of the manager's Unk_23ea168: whether there is one.
inline bool Unk_d98960_FindPlayer(Unk_13f1360_Manager* manager, Unk_d98960_Weak& weak) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_239a498* part = &static_cast<Unk_239a498&>(*object);
        if (Unk_61a530<Unk_23ea168>(part) && !object->vf17()) {
            weak.m_handle =
                reinterpret_cast<Unk_239a418_Base*>(reinterpret_cast<u64>(part) - 0x50)->vf2();
            return true;
        }
    }
    return false;
}

inline Unk_23e7750* Unk_d98960_Find(Unk_13f1360_Manager* manager, const u64& id) {
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        Unk_23e7750* found = Unk_d98d70(&static_cast<Unk_239a498&>(*object));
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return found;
    }
    return nullptr;
}

// 0x7100d98960
void Unk_d98960(void* a0) {
    Unk_d98960_Self* self = static_cast<Unk_d98960_Self*>(a0);
    Unk_13f1360_Manager* manager = Unk_27d6158;
    if (self->field_60.Unk_IsGone() && !Unk_d98960_FindPlayer(manager, self->field_60))
        return;
    Unk_23dc940* player = self->field_60.Unk_Get();
    Unk_239a418_Ref<Unk_23e7750> nearest;
    f32 nearestSq = 0.0f;
    for (Unk_13f1360_Object*& object : manager->field_b0) {
        if (!static_cast<Unk_23e7750*>(object)->field_37a_3)
            continue;
        if (object->vf17())
            continue;
        Unk_23e7750* found = Unk_d98d70(&static_cast<Unk_239a498&>(*object));
        if (found == nullptr)
            continue;
        if (!found->field_8e2)
            continue;
        const float32x4_t d = player->field_b0 - found->field_b0;
        const f32 distanceSq = d[0] * d[0] + d[2] * d[2];
        const bool nearer = nearest.m_ptr == nullptr || distanceSq < nearestSq;
        if (nearer) {
            nearest = Unk_239a418_Ref<Unk_23e7750>(found);
            nearestSq = distanceSq;
        }
    }
    if (nearest.m_ptr == nullptr)
        return;
    if (self->field_68 != 0xcbf29ce484222645 && nearest.m_ptr->field_1a0 != self->field_68) {
        Unk_23e7750* last = Unk_d98960_Find(manager, self->field_68);
        if (last != nullptr) {
            switch (last->field_be0) {
                case 1:
                    last->field_be0 = 3;
                    break;
                case 2:
                    last->field_be0 = 3;
                    break;
                default:
                    break;
            }
        }
    }
    if (nearest.m_ptr->field_be0 == 0) {
        nearest.m_ptr->field_be0 = 1;
        self->field_68 = nearest.m_ptr->field_1a0;
    }
}
