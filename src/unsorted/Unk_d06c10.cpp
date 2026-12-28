// Scope: common
//
// Two classes of the field's hold objects of a kind (Unk_23e7750) in slots, one or four of them,
// and let go of those that are gone from their place or marked. Placeholder names: rename once
// the classes are known.
#include <cstddef>
#include <utility>

#include <arm_neon.h>

#include "gflib3/Unk_239a418.h"

using Unk_Handle = Unk_239a418_Ref<Unk_239a418_Handle>;

// What holds an object, weakly, and its name's hash.
struct Unk_e37b80_Slot {
    Unk_Handle field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_e37b80_Slot, 0x10);

// The object's fields used here.
class Unk_d06c10_Object : public Unk_239a418 {
public:
    u8 _60[0xb0 - 0x60];
    u8 field_b0[0xb20 - 0xb0];
    bool field_b20;
    u8 _b21;
    bool field_b22;
};
PKMN_OFFSET_ASSERT(Unk_d06c10_Object, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d06c10_Object, field_b20, 0xb20);
PKMN_OFFSET_ASSERT(Unk_d06c10_Object, field_b22, 0xb22);

bool Unk_d087b0(void* type);
bool Unk_c8dd80(void* place, void* position, void* shape, f32 margin);
bool Unk_e37b80(const Unk_Handle& target, Unk_e37b80_Slot* slots, s32 count, bool gone);

struct Unk_d06c10_Self {
    u8 _0[0xb80];
    u8 field_b80[0xa0];
    u8 field_c20[0x20];
    Unk_e37b80_Slot field_c40[1];
    s32 field_c50;
    bool field_c54;
    bool field_c55;
};
PKMN_OFFSET_ASSERT(Unk_d06c10_Self, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_d06c10_Self, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_d06c10_Self, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_d06c10_Self, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_d06c10_Self, field_c55, 0xc55);

struct Unk_d54260_Place {
    float32x4_t field_0[0xa];
};
// The four handles it holds, copied.
struct Unk_d54260_Handles {
    Unk_Handle h[4];
};
struct Unk_d54260_Self {
    u8 _0[0x390];
    Unk_d54260_Place field_390;
    u8 _430[0x680 - 0x430];
    s32 field_680;
    u8 _684[0x690 - 0x684];
    u8 field_690[0x20];
    Unk_e37b80_Slot field_6b0[4];
    s32 field_6f0;
};
PKMN_SIZE_ASSERT(Unk_d54260_Place, 0xa0);
PKMN_SIZE_ASSERT(Unk_d54260_Handles, 0x20);
PKMN_OFFSET_ASSERT(Unk_d54260_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_d54260_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_d54260_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_d54260_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_d54260_Self, field_6f0, 0x6f0);

// The lock of src/gflib3/Unk_Lock.h, with the kind's test called.
inline Unk_239a418_Ref<Unk_d06c10_Object> Unk_d06c10_Lock(const Unk_Handle& ref) {
    Unk_239a418_Handle* handle = ref.m_ptr;
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_d06c10_Object>();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_d06c10_Object>();
    do {
        if (!Unk_d087b0(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_d06c10_Object>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_d06c10_Object> result;
            result.m_ptr =
                static_cast<Unk_d06c10_Object*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_d06c10_Object>();
}
inline bool Unk_IsAlive(const Unk_Handle& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}
// The object of a handle that is there.
inline Unk_d06c10_Object* Unk_ObjectOf(const Unk_Handle& handle) {
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    return Unk_d087b0(const_cast<Unk_239a418_Type*>(interface->vf_type()))
               ? reinterpret_cast<Unk_d06c10_Object*>(reinterpret_cast<u8*>(interface) - 0x50)
               : nullptr;
}
// Holds what another handle holds: a copy is made and swapped with.
inline void Unk_Assign(Unk_Handle& handle, const Unk_Handle& other) {
    Unk_Handle copy(other);
    std::swap(copy.m_ptr, handle.m_ptr);
}
inline bool Unk_IsNear(void* place, const Unk_Handle& handle, void* shape) {
    return Unk_c8dd80(place, Unk_d06c10_Lock(handle).m_ptr->field_b0, shape, 0.0f);
}

inline bool Unk_LetGo(Unk_d06c10_Self* self, const Unk_Handle& handle) {
    const bool isKept = Unk_ObjectOf(handle)->field_b20;
    if (!Unk_e37b80(Unk_Handle(handle), self->field_c40, 1, !isKept))
        return false;
    --self->field_c50;
    return true;
}
inline bool Unk_LetGo(Unk_d54260_Self* self, const Unk_Handle& handle) {
    const bool isKept = Unk_ObjectOf(handle)->field_b20;
    if (!Unk_e37b80(Unk_Handle(handle), self->field_6b0, 4, !isKept))
        return false;
    --self->field_6f0;
    self->field_680 = 90;
    return true;
}

// 0x7100d06c10: the one it holds is let go of when it isn't near, or marked.
void Unk_d06c10(void* a0) {
    Unk_d06c10_Self* self = static_cast<Unk_d06c10_Self*>(a0);
    if (self->field_c50 < 1)
        return;
    Unk_Handle handles[1];
    for (u32 i = 0; i < 1; ++i)
        Unk_Assign(handles[i], self->field_c40[i].field_0);
    for (u32 i = 0; i < 1; ++i) {
        if (!Unk_IsAlive(handles[i]))
            continue;
        const u8 isGone = !Unk_IsNear(self->field_b80, handles[i], self->field_c20);
        const bool isMarked = Unk_d06c10_Lock(handles[i]).m_ptr->field_b22;
        if (isMarked || isGone) {
            Unk_LetGo(self, Unk_Handle(handles[i]));
            self->field_c55 = false;
        }
    }
}

// 0x7100d54260: the same with four.
void Unk_d54260(Unk_d54260_Self* self) {
    if (self->field_6f0 < 1)
        return;
    Unk_d54260_Handles handles;
    for (u32 i = 0; i < 4; ++i)
        Unk_Assign(handles.h[i], self->field_6b0[i].field_0);
    for (const Unk_Handle& one : handles.h) {
        if (!Unk_IsAlive(one))
            continue;
        u8 isGone;
        {
            Unk_d54260_Place place = self->field_390;
            isGone = !Unk_IsNear(&place, one, self->field_690);
        }
        const bool isMarked = Unk_d06c10_Lock(one).m_ptr->field_b22;
        if (isMarked || isGone)
            Unk_LetGo(self, Unk_Handle(one));
    }
}

// 0x7100d54e90: lets go of all four.
void Unk_d54e90(Unk_d54260_Self* self) {
    Unk_d54260_Handles handles;
    for (u32 i = 0; i < 4; ++i)
        Unk_Assign(handles.h[i], self->field_6b0[i].field_0);
    for (u32 i = 0; i < 4; ++i) {
        const Unk_Handle& one = handles.h[i];
        Unk_Handle handle(one.m_ptr);
        if (Unk_IsAlive(handle))
            Unk_LetGo(self, Unk_Handle(handle));
    }
}
