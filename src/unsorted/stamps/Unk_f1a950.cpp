// Scope: common
// The stamps' order, their sort (std::sort's helpers, libc++) and a new one's
// place in the page.
#include <algorithm>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

u64 Unk_1106280(const Unk_1106320_Node&);

// Compares two stamps by the table's "showNum" of theirs, then by field_0.
struct Unk_f1b4e0 {
    Unk_f2a0d0_Stamps* field_0;

    bool operator()(const Unk_f2a0d0_Stamp& a, const Unk_f2a0d0_Stamp& b) const;
};

// 0x7100f1b4e0
bool Unk_f1b4e0::operator()(const Unk_f2a0d0_Stamp& a, const Unk_f2a0d0_Stamp& b) const {
    const Unk_1106320_Node table = reinterpret_cast<const Unk_1106320_Node*>(field_0->field_119f0)
                                       ->Unk_11063e0(Unk_112dd40("stamp_table"));
    s32 placeA = 0;
    s32 placeB = 0;
    u32 count = 0;
    for (u64 i = 0; Unk_1106280(table) > i; ++i) {
        if (table.Unk_1106320(i).Unk_11063e0(Unk_112dd40("stampId")).Unk_11065b0(0) == a.field_4) {
            placeA = table.Unk_1106320(i).Unk_11063e0(Unk_112dd40("showNum")).Unk_11065b0(0);
            ++count;
        }
        if (table.Unk_1106320(i).Unk_11063e0(Unk_112dd40("stampId")).Unk_11065b0(0) == b.field_4) {
            placeB = table.Unk_1106320(i).Unk_11063e0(Unk_112dd40("showNum")).Unk_11065b0(0);
            ++count;
        }
        if (count >= 2)
            break;
    }
    if (placeA > placeB)
        return true;
    if (placeA != placeB)
        return false;
    return static_cast<u32>(a.field_0) < static_cast<u32>(b.field_0);
}

// 0x7100f1a950: __sort
// 0x7100f1b710: __sort3
// 0x7100f1bc90: __sort4
// 0x7100f1c050: __sort5
// 0x7100f1c520: __insertion_sort_incomplete
template void std::__sort<Unk_f1b4e0&, Unk_f2a0d0_Stamp*>(Unk_f2a0d0_Stamp*,
                                                          Unk_f2a0d0_Stamp*,
                                                          Unk_f1b4e0&);

// Puts a stamp behind the page's; in a full page the first one goes.
// 0x7100f1c880
void Unk_f1c880(Unk_f2a0d0_Stamps* self, const Unk_f2a0d0_Stamp& stamp) {
    const u32 page = self->field_119e0;
    u32 at = Unk_f2a0d0_Stamps::kPage - 1;
    if (!self->field_0[page][Unk_f2a0d0_Stamps::kPage - 1].IsEmpty()) {
        for (u64 i = 0; i < Unk_f2a0d0_Stamps::kPage - 1; i++)
            self->field_0[page][i] = self->field_0[page][i + 1];
    } else {
        for (at = 0; at < Unk_f2a0d0_Stamps::kPage - 1; at++)
            if (self->field_0[page][at].IsEmpty())
                break;
    }
    self->field_0[page][at] = stamp;
    if (self->field_119e0 == 0)
        self->field_119e4++;
    if (self->field_119e4 > Unk_f2a0d0_Stamps::kPage)
        self->field_119e4 = Unk_f2a0d0_Stamps::kPage;
}
