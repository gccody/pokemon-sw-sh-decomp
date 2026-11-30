// Scope: common
// Unk_2398848's slots on its vectors of floats (+0x98) and bools (+0xc8)
// (src/gflib3/Unk_5b2810.h): set and get a value, an entry's name, the
// bools' count. The setters keep the value between the entry's table's
// bounds (the floats) and tell a callable when it changes. Each slot's thunk
// from +0x48 comes with it. Placeholder names.
#include "gflib3/Unk_5b4370.h"

namespace {

// What the callable at +0x1b0 is handed when a float changes (as
// Unk_2398848_Event, src/gflib3/Unk_5b2810.h): the entry's name and id, then
// its value before and after.
struct Unk_2398848_FloatChange {
    Unk_2398848_FloatChange(const Unk_8a9570_Name& name, Unk_2398848_Id id, f32 before, f32 after)
        : field_0(name.field_0),
          field_8(name.field_8),
          field_10(name.field_10),
          field_18(name.field_18),
          field_20(id),
          field_28(before),
          field_2c(after) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
    Unk_2398848_Id field_20;
    f32 field_28;
    f32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_2398848_FloatChange, 0x30);
PKMN_OFFSET_ASSERT(Unk_2398848_FloatChange, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2398848_FloatChange, field_2c, 0x2c);

// The name of the entry with the id, or "" (as each vector's name slot: the
// float setter inlines the floats' one, 0x71005b14a0, which is written in
// src/gflib3/Unk_5b0a20.cpp).
template <class T>
const Unk_8a9570_Name& Unk_Name(const Unk_2398848_Vector<T>& entries, const Unk_2398848_Id& id) {
    return id.field_0 ? entries.at(id.field_4).field_8 : Unk_8a9570_Name::Default();
}

}  // namespace

// 0x71005b1680, 0x71005b18d0 (its thunk from +0x48)
// The value is kept between the entry's table's fields 6 and 8 (its bounds).
// NON_MATCHING: the test that the table's vtable has field 6, as the u32
// setter's (0x71005b1140): the original tests `cmp #6, b.ls`, this `cmp #7,
// b.lo` (the same test); the rest matches. Also tried the table's reads with
// early returns.
void Unk_2398848::vf15(const Unk_2398848_Id& id, f32 value) {
    Unk_2398848_Entry<f32>& entry = field_98.at(id.field_4);
    f32 before = entry.field_28;
    const Unk_5b4150_Table* table = static_cast<const Unk_5b4150_Table*>(entry.field_0);
    f32 min = table->Get<f32>(6, 0.0f);
    f32 max = table->Get<f32>(8, 0.0f);
    if (value > max)
        value = max;
    if (value < min)
        value = min;
    entry.field_28 = value;
    f32 after = field_98.at(id.field_4).field_28;
    if (field_1b0 && before != after) {
        Unk_2398848_FloatChange change(Unk_Name(field_98, id), id, before, after);
        field_1b0(&change);
    }
}

// 0x71005b1880, 0x71005b18e0 (its thunk from +0x48)
f32 Unk_2398848::vf16(const Unk_2398848_Id& id) {
    return field_98.at(id.field_4).field_28;
}

// 0x71005b1930, 0x71005b1950 (its thunk from +0x48)
u32 Unk_2398848::vf17() {
    return field_c8.size();
}

// 0x71005b19e0, 0x71005b1ad0 (its thunk from +0x48)
const Unk_8a9570_Name& Unk_2398848::vf19(const Unk_2398848_Id& id) {
    return id.field_0 ? field_c8.at(id.field_4).field_8 : Unk_8a9570_Name::Default();
}

// 0x71005b1bc0, 0x71005b1dd0 (its thunk from +0x48)
// NON_MATCHING: the test that the value changed, as the triggers' setter's
// (0x71005b20c0): the original tests both values against zero, then the
// callable, then their exclusive or; this compares the bytes and merges both
// tests into one (ccmp). Also tried `before ^ after` and the values' test
// first.
void Unk_2398848::vf20(const Unk_2398848_Id& id, bool value) {
    Unk_2398848_Entry<bool>& entry = field_c8.at(id.field_4);
    bool before = entry.field_28;
    entry.field_28 = value;
    bool after = field_c8.at(id.field_4).field_28;
    if (field_230 && before != after) {
        Unk_2398848_Event event(Unk_2398848::vf19(id), id, before, after);
        field_230(&event);
    }
}

// 0x71005b1d80, 0x71005b1de0 (its thunk from +0x48)
bool Unk_2398848::vf21(const Unk_2398848_Id& id) {
    return field_c8.at(id.field_4).field_28;
}

// 0x71005b1e30, 0x71005b1e50 (its thunk from +0x48)
u32 Unk_2398848::vf22() {
    return field_f8.size();
}
