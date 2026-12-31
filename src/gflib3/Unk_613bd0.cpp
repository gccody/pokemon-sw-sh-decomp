// Scope: common
// The constructor of what a drawn model has for its materials (at first, the values of the model's
// file), and what gives those values to the shaders. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_613bd0.h"

#include <types.h>

#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_New.h"

namespace {

inline float32x4_t Unk_ToVector(const Unk_239d4d8_Vector& vector) {
    return float32x4_t{vector.field_0, vector.field_4, vector.field_8, 0.0f};
}

// What the file has for a material.
inline void Unk_ReadSwitches(Unk_5a1d00_BitVector& switches, const Unk_62cb80_Item& material) {
    const u32 count = material.field_40->Unk_1c()->size();
    if (count == 0)
        return;
    switches.reserve(count);
    for (u32 i = 0; i < count; ++i)
        switches.push_back(material.field_40->Unk_1c()->Get(i)->Unk_6());
}
inline void Unk_ReadNumbers(Unk_6146f0_T::List<f32>& numbers, const Unk_62cb80_Item& material) {
    const u32 count = material.field_40->Unk_1e()->size();
    if (count == 0)
        return;
    numbers.reserve(count);
    for (u32 i = 0; i < count; ++i)
        numbers.push_back(material.field_40->Unk_1e()->Get(i)->Unk_Number());
}
inline void Unk_ReadColors(Unk_6146f0_T::List<Unk_6157f0>& colors,
                           const Unk_62cb80_Item& material) {
    const u32 count = material.field_40->Unk_20()->size();
    if (count == 0)
        return;
    colors.reserve(count);
    for (u32 i = 0; i < count; ++i) {
        const float32x4_t color = Unk_ToVector(*material.field_40->Unk_20()->Get(i)->Unk_Color());
        colors.push_back(Unk_6157f0(color));
    }
}

// Fills the buffer that this frame has for one kind of a material's values.
template <class T, class L>
inline void Unk_WriteAll(Unk_239c6c8* object, const L& values) {
    Unk_5f6f50_Buffer* buffer = object->Unk_Open(Unk_2777120);
    u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
    for (u32 i = 0; i < values.size(); ++i) {
        *reinterpret_cast<T*>(to) = values[i];
        to += buffer->field_68;
    }
    Unk_5f7120_call(reinterpret_cast<u64>(buffer));
}

}  // namespace

// 0x7100613bd0
Unk_613bd0_Slots::Unk_613bd0_Slots(const Unk_23c1460& model, Unk_239a418_Allocator* allocator)
    : field_0(static_cast<const Unk_23c1440&>(model)) {
    const Unk_239d4d8* file = static_cast<const Unk_239d4d8*>(model.field_8.m_ptr);
    const auto& materials = file->field_1b0.field_e0;
    field_110.resize(materials.size());
    for (u32 i = 0; i < materials.size(); ++i) {
        const Unk_62cb80_Item& material = materials[i];
        Unk_6146f0_T& slot = field_110[i];
        slot.field_0 = material.field_0;
        Unk_ReadSwitches(slot.field_20, material);
        Unk_ReadNumbers(slot.field_50, material);
        Unk_ReadColors(slot.field_80, material);
        if (slot.field_20.size() != 0)
            slot.field_b0 = Unk_239a4c0_Ref<Unk_239c6c8>(Unk_New().Create<Unk_239c6c8>(
                allocator, sizeof(u32), static_cast<s32>(slot.field_20.size()), Unk_Memory()));
        if (slot.field_50.size() != 0)
            slot.field_b8 = Unk_239a4c0_Ref<Unk_239c6c8>(Unk_New().Create<Unk_239c6c8>(
                allocator, sizeof(f32), static_cast<s32>(slot.field_50.size()), Unk_Memory()));
        if (slot.field_80.size() != 0)
            slot.field_c0 = Unk_239a4c0_Ref<Unk_239c6c8>(Unk_New().Create<Unk_239c6c8>(
                allocator, sizeof(Unk_6157f0), static_cast<s32>(slot.field_80.size()),
                Unk_Memory()));
    }
}

// 0x7100614450
void Unk_614450(void* self_) {
    Unk_613bd0_Slots* self = static_cast<Unk_613bd0_Slots*>(self_);
    for (const Unk_6146f0_T& slot : self->field_110) {
        if (slot.field_20.size() != 0)
            Unk_WriteAll<u32>(slot.field_b0.m_ptr, slot.field_20);
        if (slot.field_50.size() != 0)
            Unk_WriteAll<f32>(slot.field_b8.m_ptr, slot.field_50);
        if (slot.field_80.size() != 0)
            Unk_WriteAll<Unk_6157f0>(slot.field_c0.m_ptr, slot.field_80);
    }
}
