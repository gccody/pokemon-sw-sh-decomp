// Scope: common
// The stamps' pages: the selection, a stamp's move, and one page's into
// another.
#include "unsorted/stamps/Unk_f2a0d0.h"

#include "unsorted/Unk_10783c0.h"
#include "unsorted/live_comm/Unk_f324d0.h"

struct Unk_10784a0;
struct Unk_1078430;
struct Unk_1078420;
struct Unk_1078460;
struct Unk_1074fe0;
struct Unk_106ea00;
struct Unk_106e9f0;
struct Unk_1078400;
struct Unk_10783f0;
struct Unk_1064970_Handle {
    Unk_1064970_Handle(const Unk_1064970_Handle& other) : field_0(other.field_0) {}

    void* field_0;
};
extern void* Unk_24ba5b8;
Unk_1064970_Handle Unk_1064970(void* records, void* id);
u32* Unk_10784a0_getField230Ptr(Unk_10784a0* record);
u8* Unk_1078430_getField60Ptr(Unk_1078430* record);
u8* Unk_1078420_getField90Ptr(Unk_1078420* record);
u8* Unk_1078460_getField210Ptr(Unk_1078460* record);
bool Unk_106f330_call(const Unk_1074fe0* value);
u8 Unk_106ea00_getField0(const Unk_106ea00* value);
bool Unk_106e9f0_check(const Unk_106e9f0* value);
u8* Unk_1078400_getField190Ptr(Unk_1078400* record);
u8* Unk_10783f0_getField1e8Ptr(Unk_10783f0* record);

// 0x7100f28d40
void Unk_f28d40(Unk_f2a0d0_Stamps* self) {
    switch (self->field_119e8) {
        case 0: {
            u32 count = 0;
            for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
                const Unk_f2a0d0_Stamp& stamp = self->field_0[0][i];
                if (stamp.field_50 != 0 && !stamp.IsEmpty()) {
                    self->field_0[2][count] = stamp;
                    count++;
                }
            }
            self->field_119e4 = count;
            if (count != 0)
                self->field_119e8 = 0;
            break;
        }
        case 1:
            Unk_f2a390(self, 5, 1);
            break;
        case 2:
            Unk_f2a390(self, 2, 2);
            break;
        case 3:
            Unk_f2a390(self, 3, 3);
            break;
        case 4:
            Unk_f2a390(self, 4, 4);
            break;
        case 5:
            Unk_f2a390(self, 1, 5);
            break;
        default:
            break;
    }
}

// 0x7100f2a0d0
void Unk_f2a0d0(Unk_f2a0d0_Stamps* self, u32 from, u32 to, u32 page) {
    if (from == to)
        return;
    if (from >= Unk_f2a0d0_Stamps::kPage || to >= Unk_f2a0d0_Stamps::kPage)
        return;
    Unk_f2a0d0_Stamp stamp = self->field_0[page][from];
    if (from < to) {
        for (u32 i = from; i < to; i++)
            self->field_0[page][i] = self->field_0[page][i + 1];
    } else {
        for (s32 i = from; i > static_cast<s32>(to); i--)
            self->field_0[page][i] = self->field_0[page][i - 1];
    }
    self->field_0[page][to] = stamp;
}

// 0x7100f334f0
u32 Unk_f334f0(Unk_f2a0d0_Stamps* self) {
    u32 added = 0;
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++)
        if (!self->field_0[1][i].IsEmpty())
            added++;
    if (added == 0)
        return 0;
    u32 count = 0;
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++)
        if (!self->field_0[0][i].IsEmpty())
            count++;
    const u32 total = count + added;
    if (total >= Unk_f2a0d0_Stamps::kPage) {
        // The entry at `added` itself is dropped, not moved.
        for (u64 i = added; i < Unk_f2a0d0_Stamps::kPage - 1; i++) {
            const u64 to = i - added;
            const s32 next = i + 1;
            self->field_0[0][to] = self->field_0[0][next];
        }
        const u32 first = Unk_f2a0d0_Stamps::kPage - added;
        u32 at = 0;
        for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++)
            if (!self->field_0[1][i].IsEmpty()) {
                self->field_0[0][first + at] = self->field_0[1][i];
                at++;
            }
    } else {
        u32 at = 0;
        for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++)
            if (!self->field_0[1][i].IsEmpty()) {
                self->field_0[0][count + at] = self->field_0[1][i];
                at++;
            }
    }
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++)
        self->field_0[1][i].field_4 = -1;
    return total >= Unk_f2a0d0_Stamps::kPage ? Unk_f2a0d0_Stamps::kPage : total;
}

// 0x7100f28970
void Unk_f28970(Unk_f2a0d0_Stamps* self) {
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
        Unk_f2a0d0_Stamp& stamp = self->field_0[0][i];
        if (stamp.IsEmpty())
            continue;
        for (u64 j = i + 1; j < Unk_f2a0d0_Stamps::kPage; j++) {
            if (stamp.field_58 == self->field_0[0][j].field_58) {
                {
                    stamp.field_4 = -1;
                    stamp.field_58 = Unk_f2a0d0_Id();
                }
                break;
            }
        }
        for (u64 j = 0; j < Unk_f2a0d0_Stamps::kPage; j++) {
            if (!self->field_0[1][j].IsEmpty() && stamp.field_58 == self->field_0[1][j].field_58) {
                {
                    stamp.field_4 = -1;
                    stamp.field_58 = Unk_f2a0d0_Id();
                }
                break;
            }
        }
    }
    void* const records = Unk_24ba5b8;
    for (u32 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
        Unk_f2a0d0_Stamp& stamp = self->field_0[0][i];
        if (stamp.IsEmpty())
            continue;
        const Unk_1064970_Handle record = Unk_1064970(records, &stamp.field_58);
        if (record.field_0 == nullptr)
            continue;
        if (*Unk_10784a0_getField230Ptr(static_cast<Unk_10784a0*>(record.field_0)) == 2) {
            stamp.field_4 = -1;
            stamp.field_58 = Unk_f2a0d0_Id();
        }
        const Unk_10783c0_Optional<Unk_106f1c0_Value> value =
            *reinterpret_cast<const Unk_10783c0_Optional<Unk_106f1c0_Value>*>(
                Unk_1078430_getField60Ptr(static_cast<Unk_1078430*>(record.field_0)));
        if (value.Has() && Unk_106f330_call(reinterpret_cast<const Unk_1074fe0*>(&value.Get()))) {
            const Unk_10783c0_Optional<u32>& state =
                *reinterpret_cast<const Unk_10783c0_Optional<u32>*>(
                    Unk_1078460_getField210Ptr(static_cast<Unk_1078460*>(record.field_0)));
            if (state.Has() && state.Get() == 0 && stamp.field_4 >= 0x11 && stamp.field_4 <= 0x1a) {
                stamp.field_4 = -1;
                stamp.field_58 = Unk_f2a0d0_Id();
            }
        }
    }
    for (u32 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
        Unk_f2a0d0_Stamp& stamp = self->field_0[0][i];
        if (stamp.IsEmpty())
            continue;
        const Unk_1064970_Handle record = Unk_1064970(records, &stamp.field_58);
        if (record.field_0 == nullptr)
            continue;
        const Unk_10783c0_Optional<Unk_106e890_Value> value =
            *reinterpret_cast<const Unk_10783c0_Optional<Unk_106e890_Value>*>(
                Unk_1078420_getField90Ptr(static_cast<Unk_1078420*>(record.field_0)));
        if (value.Has() &&
            Unk_106ea00_getField0(reinterpret_cast<const Unk_106ea00*>(&value.Get())) == 0xff) {
            stamp.field_4 = -1;
            stamp.field_58 = Unk_f2a0d0_Id();
        }
    }
    u32 count = 0;
    for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
        if (!self->field_0[0][i].IsEmpty()) {
            Unk_f2a0d0(self, i, count, 0);
            count++;
        }
    }
    self->field_119e4 = count;
}

// Takes the new stamp of a record's player out of the page.
// 0x7100f19250
// NON_MATCHING: the count of the inlined move (49 - i) is computed before the first address, not
// after
void Unk_f19250(Unk_24ba708_Data* self, void* record) {
    const Unk_10783c0_Optional<Unk_106e890_Value> found =
        *reinterpret_cast<const Unk_10783c0_Optional<Unk_106e890_Value>*>(
            Unk_1078420_getField90Ptr(static_cast<Unk_1078420*>(record)));
    if (!found.Has())
        return;
    if (!Unk_106e9f0_check(reinterpret_cast<const Unk_106e9f0*>(&found.Get())))
        return;
    Unk_106ea00_getField0(reinterpret_cast<const Unk_106ea00*>(&found.Get()));
    const Unk_10783c0_Optional<Unk_106fa30_Return> card =
        *reinterpret_cast<const Unk_10783c0_Optional<Unk_106fa30_Return>*>(
            Unk_1078400_getField190Ptr(static_cast<Unk_1078400*>(record)));
    if (!card.Has())
        return;
    const Unk_f2a0d0_Id id = *reinterpret_cast<const Unk_f2a0d0_Id*>(
        Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(record)));
    for (u32 i = 0; i < Unk_f2a0d0_Stamps::kPage; i++) {
        Unk_f2a0d0_Stamp& stamp = self->field_108.field_0[1][i];
        if (stamp.field_58.IsSet() && !stamp.IsEmpty() && stamp.field_58 == id) {
            stamp.field_4 = -1;
            Unk_f2a0d0(&self->field_108, i, Unk_f2a0d0_Stamps::kPage - 1, 1);
            break;
        }
    }
}
