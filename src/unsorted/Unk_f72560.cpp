// Scope: common
// Shows a date the server gave, in the console's time zone or, without one, in UTC, with the
// zone's offset. Placeholder names: rename once the state (Unk_23ffd30, "StateReceiveMenu") is
// known.
#include <stdlib.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5c5de0_Time.h"

struct Unk_b077d0_Time;
struct Unk_1311c60;
s64 Unk_15b8140(const Unk_b077d0_Time* time);
void Unk_1315b90(void* message, u32 index, u32 value, u32 digits, u32 arg4, u32 arg5);
void Unk_67d450(Unk_239a418* archive, u64* id, Unk_239a418* buffer);
void Unk_1311c60_call(Unk_1311c60* message, void* value, Unk_239a418& buffer);

// What's shown, and where.
struct Unk_f72560_Args {
    // A number of the text's, with two digits.
    void Unk_SetNumber(u32 index, u32 value) const { Unk_1315b90(field_18, index, value, 2, 2, 1); }

    void* field_0;
    u64 field_8;
    Unk_239a418* field_10;
    Unk_1311c60* field_18;
    Unk_239a418* field_20;
    // Whether the zone's offset is shown.
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_f72560_Args, field_28, 0x28);

// 0x7100f72560
void Unk_f72560(const Unk_f72560_Args* self) {
    nn::time::CalendarTime calendar = {};
    u64 text = 0x2d1369c00638f590;
    s8 hours = 0;
    s8 minutes = 0;
    const u64 time = self->field_8;
    const nn::time::PosixTime posix = {
        Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&time))};
    nn::time::CalendarAdditionalInfo info = {};
    if (!nn::time::ToCalendarTime(&calendar, &info, posix).IsSuccess()) {
        calendar = nn::time::ToCalendarTimeInUtc(posix);
    } else if (self->field_28) {
        const s32 offset = abs(info.field_14);
        hours = offset / 3600;
        minutes = (offset - hours * 3600) / 60;
        if (info.field_14 > 0)
            text = minutes == 0 ? 0x2d136fc00638ffc2 : 0x2d136ec00638fe0f;
        else if (info.field_14 < 0)
            text = minutes == 0 ? 0x2d1372c0063904db : 0x2d136dc00638fc5c;
        else
            text = 0x2d1370c006390175;
    }
    self->Unk_SetNumber(0, calendar.field_0 % 100);
    self->Unk_SetNumber(1, calendar.field_2);
    self->Unk_SetNumber(2, calendar.field_3);
    self->Unk_SetNumber(3, calendar.field_4);
    self->Unk_SetNumber(4, calendar.field_5);
    self->Unk_SetNumber(5, hours);
    self->Unk_SetNumber(6, minutes);
    Unk_67d450(self->field_20, &text, self->field_10);
    Unk_1311c60_call(self->field_18, self->field_0, *self->field_10);
}
