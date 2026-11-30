// Scope: common
// Unk_2398848's slots on its vectors of u32s (+0x68) and floats (+0x98)
// (src/gflib3/Unk_5b2810.h), and the ids the bools and triggers are found by.
// Slot 6 finds a name in each vector in turn and makes a weak reference to
// the value (src/gflib3/Unk_5b4370.h). It calls the find slots and the
// handle getter without their vtable (they're inlined, and come out of line
// in the order it names them). Each slot's thunk from +0x48 comes with it.
// Placeholder names.
#include "gflib3/Unk_5b4370.h"

#include <algorithm>
#include <utility>

namespace {

// The id of the entry with the name's hash, or an id that names none.
template <class T>
Unk_2398848_Id Unk_Find(const Unk_2398848_Vector<T>& entries, const Unk_8a9570_Name& name) {
    size_t i = 0;
    for (; entries.size() > i; ++i) {
        if (entries[i].field_8.field_0 == name.field_0)
            return {true, static_cast<u32>(i)};
    }
    return {false, static_cast<u32>(i)};
}

// What the callable at +0x130 is handed when a u32 changes (as
// Unk_2398848_Event, src/gflib3/Unk_5b2810.h): the entry's name and id, then
// its value before and after.
template <class T>
struct Unk_2398848_Change {
    Unk_2398848_Change(const Unk_8a9570_Name& name, Unk_2398848_Id id, T before, T after)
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
    T field_28;
    T field_2c;
};
PKMN_SIZE_ASSERT(Unk_2398848_Change<s32>, 0x30);
PKMN_OFFSET_ASSERT(Unk_2398848_Change<s32>, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2398848_Change<s32>, field_2c, 0x2c);

}  // namespace

// 0x71005b0a20, 0x71005b0ea0 (its thunk from +0x48)
Unk_5b9680_Weak Unk_2398848::vf6(const Unk_8a9570_Name& name) {
    Unk_2398848_Id id = Unk_2398848::vf8(name);
    if (id.field_0) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_2398848::vf2();
        return Unk_5b9680_Weak(std::move(handle), 0, id);
    }
    id = Unk_2398848::vf13(name);
    if (id.field_0) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_2398848::vf2();
        return Unk_5b9680_Weak(std::move(handle), 1, id);
    }
    id = Unk_2398848::vf18(name);
    if (id.field_0) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_2398848::vf2();
        return Unk_5b9680_Weak(std::move(handle), 2, id);
    }
    id = Unk_2398848::vf23(name);
    if (id.field_0) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_2398848::vf2();
        return Unk_5b9680_Weak(std::move(handle), 3, id);
    }
    return Unk_5b9680_Weak();
}

// 0x71005b0eb0, 0x71005b0ed0 (its thunk from +0x48)
u32 Unk_2398848::vf7() {
    return field_68.size();
}

// 0x71005b0cc0, 0x71005b0ef0 (its thunk from +0x48)
// NON_MATCHING: block layout only. The original keeps three return blocks
// (no entries: `mov w8, wzr` and its own copy of the return; found: `mov w0,
// #1` there); this branches from the empty test into the not-found return and
// hoists the found flag's `mov w0, #1` above the loop. Slot 6 (0x71005b0a20)
// inlines the same search and matches. Its thunk from +0x48 is the same.
Unk_2398848_Id Unk_2398848::vf8(const Unk_8a9570_Name& name) {
    return Unk_Find(field_68, name);
}

// 0x71005b0f60, 0x71005b1050 (its thunk from +0x48)
const Unk_8a9570_Name& Unk_2398848::vf9(const Unk_2398848_Id& id) {
    return id.field_0 ? field_68.at(id.field_4).field_8 : Unk_8a9570_Name::Default();
}

// 0x71005b1140, 0x71005b1390 (its thunk from +0x48)
// The value is kept between the entry's table's fields 6 and 8 (its bounds).
// NON_MATCHING: the test that the table's vtable has field 6: the original
// tests `cmp #6, b.ls`, this `cmp #7, b.lo` (the same test); field 8's matches.
// Tried the bounds read in either order, after the value, and the table's
// read written as nested ifs: no change.
void Unk_2398848::vf10(const Unk_2398848_Id& id, s32 value) {
    Unk_2398848_Entry<u32>& entry = field_68.at(id.field_4);
    s32 before = entry.field_28;
    const Unk_5b4150_Table* table = static_cast<const Unk_5b4150_Table*>(entry.field_0);
    s32 min = table->Get<s32>(6, 0);
    s32 max = table->Get<s32>(8, 0);
    if (value > max)
        value = max;
    if (value < min)
        value = min;
    entry.field_28 = value;
    s32 after = field_68.at(id.field_4).field_28;
    if (field_130 && before != after) {
        Unk_2398848_Change<s32> change(Unk_2398848::vf9(id), id, before, after);
        field_130(&change);
    }
}

// 0x71005b1340, 0x71005b13a0 (its thunk from +0x48)
s32 Unk_2398848::vf11(const Unk_2398848_Id& id) {
    return field_68.at(id.field_4).field_28;
}

// 0x71005b13f0, 0x71005b1410 (its thunk from +0x48)
u32 Unk_2398848::vf12() {
    return field_98.size();
}

// 0x71005b0d50, 0x71005b1430 (its thunk from +0x48)
// NON_MATCHING: block layout only. The original keeps three return blocks
// (no entries: `mov w8, wzr` and its own copy of the return; found: `mov w0,
// #1` there); this branches from the empty test into the not-found return and
// hoists the found flag's `mov w0, #1` above the loop. Slot 6 (0x71005b0a20)
// inlines the same search and matches. Its thunk from +0x48 is the same.
Unk_2398848_Id Unk_2398848::vf13(const Unk_8a9570_Name& name) {
    return Unk_Find(field_98, name);
}

// 0x71005b14a0, 0x71005b1590 (its thunk from +0x48)
const Unk_8a9570_Name& Unk_2398848::vf14(const Unk_2398848_Id& id) {
    return id.field_0 ? field_98.at(id.field_4).field_8 : Unk_8a9570_Name::Default();
}

// 0x71005b0dc0, 0x71005b1970 (its thunk from +0x48)
// NON_MATCHING: block layout only. The original keeps three return blocks
// (no entries: `mov w8, wzr` and its own copy of the return; found: `mov w0,
// #1` there); this branches from the empty test into the not-found return and
// hoists the found flag's `mov w0, #1` above the loop. Slot 6 (0x71005b0a20)
// inlines the same search and matches. Its thunk from +0x48 is the same.
Unk_2398848_Id Unk_2398848::vf18(const Unk_8a9570_Name& name) {
    return Unk_Find(field_c8, name);
}

// 0x71005b0e30, 0x71005b1e70 (its thunk from +0x48)
// NON_MATCHING: block layout only. The original keeps three return blocks
// (no entries: `mov w8, wzr` and its own copy of the return; found: `mov w0,
// #1` there); this branches from the empty test into the not-found return and
// hoists the found flag's `mov w0, #1` above the loop. Slot 6 (0x71005b0a20)
// inlines the same search and matches. Its thunk from +0x48 is the same.
Unk_2398848_Id Unk_2398848::vf23(const Unk_8a9570_Name& name) {
    return Unk_Find(field_f8, name);
}
