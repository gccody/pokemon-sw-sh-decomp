// Scope: common
// Eight ids by the object they're for (0x7101076bd0 adds one from a frame's
// first field, src/unsorted/Unk_10674e0_Fields.h).
#include <types.h>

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

struct Unk_1076f70_Self {
    u8 _0[0x30];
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
