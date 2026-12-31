// Scope: common
// What a calendar has for a day: of the row with a key, the entry of the day of the year.
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <nn/time.h>
#include <types.h>

struct Unk_e9ccb0_Row : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    // An entry for each day of a leap year.
    const flatbuffers::Vector<u8>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(6);
    }
};
struct Unk_e9ccb0_Calendar : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_e9ccb0_Row>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_e9ccb0_Row>>*>(4);
    }
};

class Unk_23f5d00;
bool Unk_ead670(Unk_23f5d00* self);
const u8* Unk_ead710(void*);

inline const Unk_e9ccb0_Row* Unk_FindRow(void* file, const u64& key) {
    if (!Unk_ead670(static_cast<Unk_23f5d00*>(file)))
        return nullptr;
    for (auto* row : *flatbuffers::GetRoot<Unk_e9ccb0_Calendar>(Unk_ead710(file))->field_4()) {
        if (row->field_4() == key)
            return row;
    }
    return nullptr;
}
// The day's place in a leap year, from 0, or -1 when there's no such day.
inline s32 Unk_DayOfLeapYear(s32 year, s32 month, s32 day) {
    const bool leap = nn::time::IsLeapYear(year);
    const s32 skipped = month > 2 && !leap;  // the 29th of February
    const s32 first = nn::time::DateToDays(year, 1, 1);
    const s32 date = nn::time::DateToDays(year, month, day);
    const s32 index = skipped - first + date;
    if (!nn::time::IsValidDate(year, month, day) || static_cast<u32>(index) >= 366)
        return -1;
    return index;
}

// 0x7100e9ccb0
u8 Unk_e9ccb0(void* file, void* key, u32 year, u32 month, u32 day, u32 other) {
    const Unk_e9ccb0_Row* row = Unk_FindRow(file, *static_cast<const u64*>(key));
    if (row == nullptr)
        return other;
    const s32 index = Unk_DayOfLeapYear(year, month, day);
    const flatbuffers::Vector<u8>* entries = row->field_6();
    if (index < 0 || entries->size() <= static_cast<u32>(index))
        return other;
    return entries->Get(index);
}
