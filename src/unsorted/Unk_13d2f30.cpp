// Scope: common
// A request between two field objects, a step each time it's asked: its first state waits for
// the object, the next starts the other's turn, the last sets the common event's number. Next to
// it, whether the first object's part or its wait type says it waits.
// Placeholder names: rename once the classes are known.
#include <vector>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_TextName.h"

class Unk_27effc0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// A part of a character.
class Unk_23e0920 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
class Unk_23dcdd0 : public Unk_239a418 {
public:
    u8 _60[0x208 - 0x60];
    std::vector<Unk_239a418*> field_208;
};
static_assert(__builtin_offsetof(Unk_23dcdd0, field_208) == 0x208, "field_208");

bool Unk_13d0ec0(void* type);
// Out of line for this one.
template <>
inline bool Unk_IsKind<Unk_23dcdd0>(const Unk_239a418_Type* type) {
    return Unk_13d0ec0(const_cast<Unk_239a418_Type*>(type));
}

template <class T>
inline T* Unk_CastTo(Unk_239a418* object) {
    Unk_239a498& interface = *object;
    const Unk_239a418_Type* type = interface.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return &static_cast<T&>(interface);
    return nullptr;
}

u32 Unk_d22ce0(void* a0, void* name);
inline u32 Unk_Kind(void* handle) {
    return Unk_d22ce0(handle, &const_cast<Unk_5cfaf0_Name&>(Unk_TextName("fi_wait_type").Name()));
}
using Unk_Handle = Unk_239a418_Ref<Unk_239a418_Handle>;

// What the step keeps: two objects' ids and handles, and its state and count.
struct Unk_13d2f30_Self {
    bool Unk_IsGone(const Unk_Handle& handle) const {
        return handle.m_ptr == nullptr ||
               handle.m_ptr->field_54.load(std::memory_order_acquire) == 0;
    }

    u8 _0[0x108];
    s64 field_108;
    s64 field_110;
    bool field_118;
    u32 field_11c;
    bool field_120;
    u8 _121[0xf];
    bool field_130;
    u32 field_134;
    u32 field_138;
    bool field_13c;
    Unk_Handle field_140;
    Unk_Handle field_148;
};
PKMN_OFFSET_ASSERT(Unk_13d2f30_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_13d2f30_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_13d2f30_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_13d2f30_Self, field_148, 0x148);

bool Unk_c9ece0(void* part);
bool Unk_d24210(void* handle);
bool Unk_d29580(void* handle);
bool Unk_d212e0(const s64&, const s64&, s32, bool, bool, bool, bool);
void Unk_d22330(void* handle, u64 name, u32 value);
bool Unk_13d3140(Unk_13d2f30_Self* self);

inline bool Unk_Ask(const Unk_Handle& held) {
    Unk_Handle handle(held);
    return Unk_d29580(&handle);
}
inline void Unk_Tell(Unk_Handle handle, const Unk_5cfaf0_Name& name, u32 value) {
    Unk_d22330(&handle, reinterpret_cast<u64>(&name), value);
}

// 0x71013d2f30
bool Unk_13d2f30(Unk_13d2f30_Self* self) {
    if (self->Unk_IsGone(self->field_140) || self->Unk_IsGone(self->field_148) || self->field_13c)
        return true;
    switch (self->field_134) {
        case 0:
            if (Unk_d24210(&self->field_140))
                self->field_134 = 1;
            if (self->field_138 >= 90)
                return true;
            break;
        case 1:
            if (self->field_118 && !self->field_130 && Unk_13d3140(self)) {
                if (Unk_Ask(self->field_140))
                    return false;
                Unk_d212e0(self->field_108, self->field_110, 0, false, false, false,
                           self->field_120);
                self->field_134 = 2;
                self->field_138 = 0;
            } else {
                self->field_134 = 3;
                break;
            }
            // fallthrough
        case 2:
            if (Unk_d24210(&self->field_140))
                self->field_134 = 3;
            if (self->field_138 >= 90)
                return true;
            break;
        case 3:
            if (self->field_11c != 0)
                Unk_Tell(self->field_140, Unk_TextName("fi_common_event").Name(), self->field_11c);
            ++self->field_134;
            return true;
        default:
            return true;
    }
    ++self->field_138;
    return false;
}

// 0x71013d3140
bool Unk_13d3140(Unk_13d2f30_Self* self) {
    Unk_23dcdd0* locked =
        reinterpret_cast<Unk_113e530_Weak<Unk_23dcdd0>&>(self->field_140).Lock().Release();
    Unk_239a418_Ref<Unk_239a418> object;
    object.m_ptr = locked;
    if (locked != nullptr) {
        for (Unk_239a418* part : locked->field_208) {
            Unk_23e0920* found = Unk_CastTo<Unk_23e0920>(part);
            if (found != nullptr)
                return Unk_c9ece0(found);
        }
    }
    const u32 kind = Unk_Kind(&self->field_140);
    return kind == 0;
}
