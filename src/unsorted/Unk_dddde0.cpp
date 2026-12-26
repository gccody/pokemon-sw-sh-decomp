// Scope: common
// Takes over another's objects when their boxes meet and their lists share one.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_23dc940 : public Unk_239a418 {};

// A weak reference to an object.
struct Unk_dddde0_Weak {
    Unk_dddde0_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_23dc940* Unk_Get() const {
        if (m_handle.m_ptr == nullptr)
            return nullptr;
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(m_handle.m_ptr->field_60);
        if (object == nullptr)
            return nullptr;
        return Unk_61a530<Unk_23dc940>(object) ? &static_cast<Unk_23dc940&>(*object) : nullptr;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// A list of them.
struct Unk_dddde0_List {
    Unk_dddde0_Weak* begin() { return field_40; }
    Unk_dddde0_Weak* end() { return field_40 + field_48; }
    void Unk_Clear() {
        Unk_dddde0_Weak* weak = field_40;
        for (u64 count = field_48; count != 0;) {
            --count;
            weak->~Unk_dddde0_Weak();
            ++weak;
        }
        field_48 = 0;
    }
    u8 _0[0x40];
    Unk_dddde0_Weak* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dddde0_List, field_48, 0x48);

struct Unk_dddde0_Self {
    u8 _0[0xa0];
    Unk_dddde0_List field_a0;
    u8 _f0[0xb0];
    float32x4_t field_1a0;
    float32x4_t field_1b0;
    void Unk_Reset() {
        field_a0.Unk_Clear();
        field_1a0 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
        field_1b0 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    }
};
PKMN_OFFSET_ASSERT(Unk_dddde0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_dddde0_Self, field_1b0, 0x1b0);

void Unk_dde780(void* list, void* object);
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// Whether the two boxes meet.
inline bool Unk_dddde0_Meet(const Unk_dddde0_Self* a, const Unk_dddde0_Self* b) {
    const float32x4_t depth = vminq_f32(b->field_1b0 - a->field_1a0, a->field_1b0 - b->field_1a0);
    return depth[0] >= 0.0f && depth[1] >= 0.0f && depth[2] >= 0.0f;
}

// 0x7100dddde0
bool Unk_dddde0(void* a0, void* a1) {
    Unk_dddde0_Self* self = static_cast<Unk_dddde0_Self*>(a0);
    Unk_dddde0_Self* const& other = *static_cast<Unk_dddde0_Self**>(a1);
    if (!Unk_dddde0_Meet(self, other))
        return false;
    Unk_dddde0_List& list = self->field_a0;
    for (Unk_dddde0_Weak* it = list.begin(); it != list.end(); ++it) {
        Unk_23dc940* object = it->Unk_Get();
        bool has = false;
        for (Unk_dddde0_Weak* it2 = other->field_a0.begin(); it2 != other->field_a0.end(); ++it2) {
            const bool same = object == it2->Unk_Get();
            if (same) {
                has = true;
                break;
            }
            has |= same;
        }
        if (has)
            goto merge;
    }
    return false;
merge:
    for (Unk_dddde0_Weak* it = other->field_a0.begin(); it != other->field_a0.end(); ++it) {
        Unk_23dc940* object = it->Unk_Get();
        bool has = false;
        for (Unk_dddde0_Weak* it2 = list.begin(); it2 != list.end(); ++it2) {
            const bool same = object == it2->Unk_Get();
            if (same) {
                has = true;
                break;
            }
            has |= same;
        }
        if (!has)
            Unk_dde780(&list, Unk_Temporary(
                                  Unk_dddde0_Weak(static_cast<Unk_239a418_Base*>(object)->vf2())));
    }
    other->Unk_Reset();
    return true;
}
