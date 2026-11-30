// Scope: common
//
// Helpers of the battle spot's state Unk_23ce160 (src/contents/btl_spot/
// source/state/Unk_b1ca10.h) that fill in the object at its +0x90 from its
// results and the saved block. Placeholder names: rename once the classes are
// known.
#include <nn/os.h>
#include <nn/time.h>
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"

namespace nn {
namespace time {

// What ToCalendarTime gives besides the calendar time (0x18 bytes).
struct CalendarAdditionalInfo {
    u8 field_0[0x18];
};
static_assert(sizeof(CalendarAdditionalInfo) == 0x18, "CalendarAdditionalInfo");

Result ToCalendarTime(CalendarTime* outCalendar,
                      CalendarAdditionalInfo* outInfo,
                      const PosixTime& time) noexcept;

}  // namespace time
}  // namespace nn

// 0x7100abf970
Unk_abf970_Result Unk_abf970(const nn::time::CalendarTime& time);

// Getters of the object (src/unsorted/leaf/Unk_ab97a0.cpp, each with a
// placeholder type of its own): the tables of the two sides.
struct Unk_abaf70;
struct Unk_abaf80;
struct Unk_ac1b10_Table;
const Unk_ac1b10_Table* Unk_abaf70_getField1910(const Unk_abaf70* self);
const Unk_ac1b10_Table* Unk_abaf80_getField1918(const Unk_abaf80* self);

// What a side's table gives for a value.
u32 Unk_ac1b10(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac1c60(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac1ce0(const Unk_ac1b10_Table* table, u32 value);

// The values, capped at 9999999.
u32 Unk_ac0c60(u32 value);
u32 Unk_ac14f0(u32 value);
u32 Unk_ac1510(u32 value);
u32 Unk_ac1530(u32 value);

// A result's value when its kind is 3, otherwise 0.
static inline u32 Unk_b1c2d0_Value(const Unk_b077d0_Result* result) {
    return result->field_2c == 3 ? result->field_14 : 0;
}

// Fills in a side of the state's object from its table, its slot of the
// saved block and its value.
static inline void Unk_b1c2d0_Fill(Unk_23ce160* self,
                                   int index,
                                   const Unk_ac1b10_Table* table,
                                   const Unk_1386a80_Slot& slot,
                                   const Unk_23ce160_70& value) {
    u32 rank = slot.field_0;
    self->field_90.Get()->field_1a0[index].field_0 = Unk_ac1ce0(table, rank);
    self->field_90.Get()->field_1a0[index].field_4 = Unk_ac1b10(table, rank) + 1;
    self->field_90.Get()->field_1a0[index].field_8 = Unk_ac1c60(table, rank);
    self->field_90.Get()->field_1a0[index].field_c = Unk_ac0c60(slot.field_10);
    self->field_90.Get()->field_1a0[index].field_20 =
        Unk_ac14f0(value.field_4c + value.field_50 + value.field_54);
    self->field_90.Get()->field_1a0[index].field_24 = Unk_ac1510(value.field_4c);
    self->field_90.Get()->field_1a0[index].field_28 = Unk_ac1530(value.field_50);
}

// 0x7100b1c2d0
bool Unk_b1c2d0(Unk_23ce160* self) {
    if (!self->field_13e8.m_engaged || !self->field_1c40.m_engaged || !self->field_12d8.m_engaged ||
        !self->field_1350.m_engaged)
        return false;
    Unk_ab97c0* object = Unk_afc380(self);
    if (object == nullptr)
        return false;
    if (Unk_abaf70_getField1910(reinterpret_cast<const Unk_abaf70*>(object)) == nullptr)
        return false;
    if (Unk_abaf80_getField1918(reinterpret_cast<const Unk_abaf80*>(object)) == nullptr)
        return false;
    if (self->field_90.Get() == nullptr)
        return false;
    object = Unk_afc380(self);
    if (object == nullptr)
        return false;

    Unk_1386a80_Data data;
    Unk_1386a80(&data);

    const Unk_b077d0_Result& mine = self->field_13e8.m_value;
    const Unk_b077d0_Result& theirs = self->field_1c40.m_value;
    if (Unk_b1c2d0_Value(&mine) != Unk_b1c2d0_Value(&theirs) || mine.field_38 != theirs.field_38 ||
        mine.field_40 != theirs.field_40)
        return false;
    self->field_90.Get()->field_128 = Unk_b1c2d0_Value(&mine);

    nn::time::CalendarTime calendar;
    nn::time::CalendarAdditionalInfo info;
    nn::time::PosixTime time = {static_cast<int64_t>(mine.field_38)};
    if (!nn::time::ToCalendarTime(&calendar, &info, time).IsSuccess())
        return false;
    self->field_90.Get()->field_130 = Unk_abf970(calendar);
    time = {static_cast<int64_t>(mine.field_40)};
    if (!nn::time::ToCalendarTime(&calendar, &info, time).IsSuccess())
        return false;
    self->field_90.Get()->field_168 = Unk_abf970(calendar);

    Unk_b1c2d0_Fill(self, 0, Unk_abaf70_getField1910(reinterpret_cast<const Unk_abaf70*>(object)),
                    data.field_0[0], self->field_12d8.m_value);
    Unk_b1c2d0_Fill(self, 1, Unk_abaf80_getField1918(reinterpret_cast<const Unk_abaf80*>(object)),
                    data.field_0[1], self->field_1350.m_value);
    return true;
}
