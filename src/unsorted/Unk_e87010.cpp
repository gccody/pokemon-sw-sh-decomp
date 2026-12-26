// Scope: common
//
// Adding a copy at the end of a table of names with two callables (src/unsorted/Unk_e85c50.cpp).
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_6b8610.h"
#include "unsorted/Unk_e85c50.h"

void Unk_e871e0(void* table, void* start, u64 capacity, void* pos, u64 count, void* value);

// 0x7100e87010
void Unk_e87010(void* table, void* value) {
    static_cast<Unk_6b8610_Table<Unk_e85c50_Element>*>(table)->PushBackWith(
        *static_cast<const Unk_e85c50_Element*>(value), &Unk_e871e0);
}
