// Scope: common
// The demo commands' callables that set an object's values by name: its
// switches, its numbers and its colours, in every slot that has the name.
// The one that starts a change keeps the values it starts from, the one that
// runs eases them to the command's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_bcafd0.h"
#include "unsorted/Unk_ee3500_Object.h"

struct Unk_bd59a0 {
    f32 field_0;
};

// A number's: its name, the number it ends at, and what each slot had.
struct Unk_bd53c0_Self : Unk_bcafd0_Command {
    char field_348[0x20];
    f32 field_368;
    u8 _36c[4];
    Unk_2771620_AlignedMap<s32, Unk_bd59a0, 4> field_370;
};
PKMN_OFFSET_ASSERT(Unk_bd53c0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bd53c0_Self, field_370, 0x370);

// A switch's.
struct Unk_bd62f0_Self : Unk_bcafd0_Command {
    char field_348[0x20];
    bool field_368;
};
PKMN_OFFSET_ASSERT(Unk_bd62f0_Self, field_368, 0x368);

// The value of a colour's map: four numbers, not set.
struct alignas(16) Unk_bd44b0 {
    Unk_bd44b0() {}
    f32 field_0[4];
};

// A colour's.
struct Unk_bd3da0_Self : Unk_bcafd0_Command {
    char field_348[0x20];
    u8 _368[8];
    f32 field_370[4];
    Unk_2771620_AlignedMap<s32, Unk_bd44b0, 16> field_380;
};
PKMN_OFFSET_ASSERT(Unk_bd3da0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_bd3da0_Self, field_380, 0x380);

class Unk_23cf990 : public Unk_239a418 {};

// What the command's object shows, and the part of it that has the values
// (src/unsorted/Unk_be7240.cpp).
Unk_239a418_Ref<Unk_23cf990> Unk_be7240(void* command);
Unk_239a418_Ref<Unk_239ca40> Unk_be7940(void* command);
// The handle it keeps of its values' object.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b48550(Unk_23cf990* self);

inline Unk_239a498* Unk_HandleObject(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
}
inline bool Unk_Lives(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// 0x7100bd3da0
void Unk_bd3da0(void* a0) {
    Unk_bd3da0_Self* self = *static_cast<Unk_bd3da0_Self**>(a0);
    s32 count = Unk_be7940(self).m_ptr->field_320.size();
    for (s32 i = 0; i < count; ++i) {
        s32 index = Unk_be7940(self).m_ptr->Unk_FindName(i, self->field_348);
        if (index == -1)
            continue;
        if (Unk_be7240(self).m_ptr != nullptr) {
            Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_b48550(Unk_be7240(self).m_ptr);
            float32x4_t color = vdupq_n_f32(0.0f);
            if (Unk_Lives(handle))
                color = Unk_ee36b0(Unk_DynamicCast<Unk_239ca40>(Unk_HandleObject(handle)),
                                   self->field_348);
            reinterpret_cast<float32x4_t&>(self->field_380[i]) = color;
        } else {
            reinterpret_cast<float32x4_t&>(self->field_380[i]) =
                Unk_be7940(self).m_ptr->field_320.at(i).field_80.at(index);
        }
    }
}

// 0x7100bd47b0
void Unk_bd47b0(void* a0, u32) {
    Unk_bd3da0_Self* self = *static_cast<Unk_bd3da0_Self**>(a0);
    s32 count = Unk_be7940(self).m_ptr->field_320.size();
    for (s32 i = 0; i < count; ++i) {
        s32 index = Unk_be7940(self).m_ptr->Unk_FindName(i, self->field_348);
        if (index == -1)
            continue;
        float32x4_t color;
        color = vsetq_lane_f32(
            Unk_Ease(self->field_380[i].field_0[0], self->field_370[0], self->Unk_Rate()), color,
            0);
        color = vsetq_lane_f32(
            Unk_Ease(self->field_380[i].field_0[1], self->field_370[1], self->Unk_Rate()), color,
            1);
        color = vsetq_lane_f32(
            Unk_Ease(self->field_380[i].field_0[2], self->field_370[2], self->Unk_Rate()), color,
            2);
        color = vsetq_lane_f32(0.0f, color, 3);
        if (Unk_be7240(self).m_ptr != nullptr) {
            Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_b48550(Unk_be7240(self).m_ptr);
            if (Unk_Lives(handle))
                Unk_ee37c0(Unk_DynamicCast<Unk_239ca40>(Unk_HandleObject(handle)), self->field_348,
                           color);
        } else {
            Unk_be7940(self).m_ptr->Unk_SetColor(i, index, color);
        }
    }
}

// 0x7100bd53c0
void Unk_bd53c0(void* a0) {
    Unk_bd53c0_Self* self = *static_cast<Unk_bd53c0_Self**>(a0);
    s32 count = Unk_be7940(self).m_ptr->field_320.size();
    for (s32 i = 0; i < count; ++i) {
        s32 index = Unk_be7940(self).m_ptr->Unk_FindNumber(i, self->field_348);
        if (index != -1)
            self->field_370[i].field_0 = Unk_be7940(self).m_ptr->field_320.at(i).field_50.at(index);
    }
}

// 0x7100bd5ca0
void Unk_bd5ca0(void* a0, u32) {
    Unk_bd53c0_Self* self = *static_cast<Unk_bd53c0_Self**>(a0);
    s32 count = Unk_be7940(self).m_ptr->field_320.size();
    for (s32 i = 0; i < count; ++i) {
        s32 index = Unk_be7940(self).m_ptr->Unk_FindNumber(i, self->field_348);
        if (index != -1)
            Unk_be7940(self).m_ptr->field_320.at(i).field_50.at(index) =
                Unk_Ease(self->field_370[i].field_0, self->field_368, self->Unk_Rate());
    }
}

// 0x7100bd62f0
void Unk_bd62f0(void* a0) {
    Unk_bd62f0_Self* self = *static_cast<Unk_bd62f0_Self**>(a0);
    s32 count = Unk_be7940(self).m_ptr->field_320.size();
    for (s32 i = 0; i < count; ++i) {
        s32 index = Unk_be7940(self).m_ptr->Unk_FindSwitch(i, self->field_348);
        if (index != -1) {
            Unk_239a418_Ref<Unk_239ca40> object = Unk_be7940(self);
            std::vector<bool>& values = object.m_ptr->field_320.at(i).field_20;
            values.at(index) = self->field_368;
        }
    }
}
