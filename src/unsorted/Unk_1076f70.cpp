// Scope: common
// Eight ids by the object they're for (0x7101076bd0 adds one from a frame's
// first field, src/unsorted/Unk_10674e0_Fields.h).
#include <types.h>

#include "unsorted/Unk_10674e0_Fields.h"

struct Unk_106dc30;
void Unk_106dc30_set(Unk_106dc30* self);

struct Unk_1076f70_Id {
    Unk_1076f70_Id() { Unk_106dc30_set(reinterpret_cast<Unk_106dc30*>(this)); }
    Unk_1076f70_Id(const Unk_1076f70_Id&) = default;
    Unk_1076f70_Id& operator=(const Unk_1076f70_Id&) = default;

    u64 field_0;
    u64 field_8[4];
};
PKMN_SIZE_ASSERT(Unk_1076f70_Id, 0x28);

struct Unk_1076f70_Slot {
    Unk_1076f70_Slot(u64 object, Unk_1076f70_Id id) : field_0(object), field_8(id) {}

    u64 field_0;
    Unk_1076f70_Id field_8;
};
PKMN_OFFSET_ASSERT(Unk_1076f70_Slot, field_8, 0x8);

template <class T>
struct Unk_1076f70_Opt {
    T& Get() { return reinterpret_cast<T&>(field_8); }

    bool field_0;
    alignas(T) u8 field_8[sizeof(T)];
};
struct Unk_1076f70_Self {
    Unk_1076f70_Opt<Unk_1076f70_Id> field_0;
    Unk_1076f70_Slot field_30[8];
};
PKMN_OFFSET_ASSERT(Unk_1076f70_Self, field_30, 0x30);

// 0x7101076f70: takes the object's id out.
void Unk_1076f70(void* a0, u64 object) {
    Unk_1076f70_Self* self = static_cast<Unk_1076f70_Self*>(a0);
    if (object == 0)
        return;
    for (Unk_1076f70_Slot& slot : self->field_30) {
        if (slot.field_0 == object) {
            Unk_1076f70_Id none;
            slot = Unk_1076f70_Slot(0, none);
            return;
        }
    }
}

extern void* Unk_24ba5b8;
extern void* Unk_27d1048;
void Unk_1063950(void*, void*);
u64 Unk_1061810(u64);

typedef Unk_10674e0_Fields<0,
                           Unk_106dc40_Field,
                           Unk_106f8b0_Field,
                           Unk_1075ee0_Field,
                           Unk_106e860_Field,
                           Unk_106f190_Field,
                           Unk_106e150_Field,
                           Unk_1048160_Field,
                           Unk_106dae0_Field,
                           Unk_106db80_Field>
    Unk_1077a10_Fields;
extern template void Unk_1077a10_Fields::Read(const Unk_10674e0_Data&);

inline bool Unk_1076bd0_IsWhole(const Unk_10674e0_Fields<0xfe>&) {
    return true;
}
template <u64 At, class Field, class... Fields>
inline bool Unk_1076bd0_IsWhole(const Unk_10674e0_Fields<At, Field, Fields...>& fields) {
    return fields.field_0.Has() &&
           Unk_1076bd0_IsWhole(
               static_cast<const Unk_10674e0_Fields<At + Field::kSize, Fields...>&>(fields));
}

inline Unk_1077a10_Fields Unk_1076bd0_Read(u8* bytes, u64 size) {
    const Unk_10674e0_Data data = {bytes, size};
    Unk_1077a10_Fields fields;
    fields.Read(data);
    return fields;
}
// 0x7101076bd0
// NON_MATCHING: the original's second loop uses the first loop's load of the
// first slot only and loads the other slots again; here it uses four of them.
void Unk_1076bd0(void* a0, u64 object, u8* bytes, u64 size) {
    Unk_1076f70_Self* self = static_cast<Unk_1076f70_Self*>(a0);
    if (object != 0) {
        const Unk_1077a10_Fields fields = Unk_1076bd0_Read(bytes, size);
        if (Unk_1076bd0_IsWhole(fields)) {
            const Unk_1076f70_Id id = reinterpret_cast<const Unk_1076f70_Id&>(fields.field_0.Get());
            if (Unk_24ba5b8 != nullptr)
                Unk_1063950(Unk_24ba5b8, const_cast<Unk_1077a10_Fields*>(&fields));
            for (u32 i = 0; i < 8; i++)
                if (self->field_30[i].field_0 == object)
                    return;
            for (Unk_1076f70_Slot& slot : self->field_30) {
                if (slot.field_0 == 0) {
                    slot = Unk_1076f70_Slot(object, id);
                    return;
                }
            }
        }
    }
}

// 0x7101076e30
void Unk_1076e30(Unk_1076f70_Self* self) {
    if (Unk_27d1048 == nullptr)
        return;
    const u64 object = Unk_1061810(reinterpret_cast<u64>(Unk_27d1048));
    if (object == 0 || !self->field_0.field_0)
        return;
    for (u32 i = 0; i < 8; i++)
        if (self->field_30[i].field_0 == object)
            return;
    for (Unk_1076f70_Slot& slot : self->field_30) {
        if (slot.field_0 == 0) {
            slot = Unk_1076f70_Slot(object, self->field_0.Get());
            return;
        }
    }
}
