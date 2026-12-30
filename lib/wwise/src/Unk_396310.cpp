// Scope: common
// Wwise: the rays of an object's places to its listeners, kept with the
// places. Written from the executable. Placeholder names.
#include "Unk_24bcaf8.h"
#include "Unk_32e540.h"
#include "sorted_array.h"

struct Unk_3969e0_T;
struct Unk_32e540_Ray;
Unk_32e540_Listener* Unk_32c040(u64 id);
f32 Unk_32e540(const Unk_32e540_Listener* self, Unk_32e540_Ray* ray, f32 scale);
void Unk_3969e0(Unk_3969e0_T* self, u32 index, void* listener);

typedef Unk_SortedKeyArray<u64, u64, Unk_KeyIsItem<u64>> Unk_396310_Ids;

// The object the places are of.
struct Unk_396310_Object {
    Unk_24bcaf8_Data_0* Get(u32 index) const { return index < field_40 ? field_38[index] : nullptr; }

    u8 _0[0x38];
    Unk_24bcaf8_Data_0** field_38;
    u32 field_40;
};

struct Unk_396310_Self {
    u8 _0[8];
    Unk_396310_Object* field_8;
    u8 _10[0x10];
    Unk_32c870_Channel* field_20;
    Unk_KeyArray<u64, Unk_Array<Unk_32c870_Between>> field_28;  // by the listener's ID
    u16 field_38;  // places
    u8 _3a[6];
    f32 field_40;  // scales the listeners' range
    Unk_32c5b0_Rays field_48;
    u8 field_58_0 : 1;  // the rays have to be made again
};
PKMN_OFFSET_ASSERT(Unk_396310_Self, field_48, 0x48);

// Whether the levels to a listener are the object's own.
static inline bool Unk_396310_Has(const Unk_24bcaf8_Data_0* data, const u64& id) {
    while (!data->field_b8)
        data = Unk_3e5160_Get();
    return reinterpret_cast<const Unk_396310_Ids*>(&data->field_50)->Exists(id) != nullptr;
}

// 0x7100396310: makes the rays again when that is wanted, and reports the
// nearest one whose listener is one of the object's own
void Unk_396310(void* a0) {
    Unk_396310_Self* self = static_cast<Unk_396310_Self*>(a0);
    if (!self->field_58_0)
        return;
    u32 count = self->field_38;
    Unk_24bcaf8_Data_0* data = self->field_8->Get(1);
    if (data == nullptr)
        data = Unk_3e5160_Get();
    const Unk_Array<u64>& listeners = *reinterpret_cast<const Unk_Array<u64>*>(&data->field_a8);
    u32 size = listeners.Length() * count;
    self->field_48.field_8 = 0;
    if (size > self->field_48.field_c) {
        if (!Unk_350c50(&self->field_48, size - self->field_48.field_c))
            return;
    }
    Unk_32c870_Between* between = static_cast<Unk_32c870_Between*>(__builtin_alloca(count * sizeof(Unk_32c870_Between)));
    const Unk_32c870_Channel* channels = self->field_20;
    f32 nearest = 1e10f;
    Unk_32e540_Listener* nearestListener = nullptr;
    u32 nearestRay = 0;
    for (Unk_Array<u64>::Iterator it = listeners.Begin(); it != listeners.End(); ++it) {
        Unk_32e540_Listener* listener = Unk_32c040(*it);
        if (listener == nullptr)
            continue;
        Unk_350030_Between(self->field_28, listener->field_8->field_48, between, count);
        bool has = Unk_396310_Has(data, *it);
        for (u32 i = 0; i < count; ++i) {
            Unk_32c870_Ray* ray = self->field_48.AddLast();
            f32 scale = self->field_40;
            u32 mask = channels[i].field_24;
            const Unk_32c870_Channel& channel = channels[i];
            ray->field_0 = channel.field_0;
            ray->field_4c = mask;
            ray->field_50 = listener->field_8->field_48;
            ray->field_3c.field_4 = between[i].field_4;
            ray->field_3c.field_0 = between[i].field_0;
            ray->field_3c.field_8 = between[i].field_8;
            ray->field_3c.field_c = between[i].field_c;
            f32 distance = Unk_32e540(listener, reinterpret_cast<Unk_32e540_Ray*>(ray), scale);
            if (has && distance < nearest) {
                nearest = distance;
                nearestListener = listener;
                nearestRay = self->field_48.field_8 - 1;
            }
        }
    }
    if (size != 0 && nearestListener != nullptr)
        Unk_3969e0(reinterpret_cast<Unk_3969e0_T*>(self), nearestRay, nearestListener);
    self->field_58_0 = 0;
}
