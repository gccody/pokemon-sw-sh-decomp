// Scope: common
// Unk_23ff740, one of the mystery gift app's views (src/unsorted/Unk_f6b590.h):
// its slots 11 and 12, a state query, its destructor and type getter, and the
// slots 21 and 22 it shares with Unk_23ffe00.
#include "unsorted/Unk_f6b590.h"

void Unk_14e6550(u64 handle, void* arg, u32 arg2, u32 arg3);
void Unk_14e1a30(u64 handle, u32 value);
void Unk_e80580(u64 view, u32 arg1, u32 arg2);
struct Unk_e807f0;
void Unk_e807f0_call(Unk_e807f0* self, bool value);

// What Unk_14e6550 reads through its second argument: two u32s (it
// multiplies one by a width and adds the other, as a cell's column and row).
struct Unk_14e6550_Cell {
    u32 field_0;
    u32 field_4;
};
static_assert(sizeof(Unk_14e6550_Cell) == 8, "Unk_14e6550_Cell");

// What slot 12 hands the forwarded-to object in state 2: five (kind, object)
// entries, the unused ones of kind 8.
struct Unk_f6b600_Entry {
    u32 field_0 = 8;
    Unk_239a418* field_8 = nullptr;
};
static_assert(sizeof(Unk_f6b600_Entry) == 0x10, "Unk_f6b600_Entry");

// 0x7100f6b590
void Unk_f6b590(Unk_23ff740* self, u32 state) {
    Unk_f6c620(self, state);
    self->field_5e0 = -1;
    self->field_5e4() = false;
    u64 handle = self->field_5e8();
    Unk_14e6550_Cell cell = {0, 0};
    Unk_14e6550(handle, &cell, 1, 0);
    if (state == 3 && self->field_5d8)
        self->field_5d8->vf1();
}

// 0x7100f6b600
void Unk_f6b600(Unk_23ff740* self, u32 state) {
    Unk_f6c6f0(self, state);
    switch (state) {
        case 1:
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            break;
        case 2: {
            Unk_f6b600_Entry entries[5];
            entries[0].field_0 = 0;
            entries[0].field_8 = self->field_678.m_ptr;
            entries[1].field_0 = 1;
            entries[1].field_8 = self->field_680.m_ptr;
            if (self->field_5d8)
                self->field_5d8->vf0(entries);
        }
            // fall through
        case 0:
            Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
            break;
    }
}

// 0x7100f6b6e0
u32 Unk_f6b6e0(const Unk_23ff740* self) {
    if (self->field_5e4())
        return 1;
    switch (self->field_5e0) {
        case 0:
            return 2;
        case 1:
            return 3;
        case 2:
            return 4;
        default:
            return 0;
    }
}

// 0x7100f6b710 (D2), 0x7100f6b790 (D0) and thunks for +0x48 (0x7100f6b8c0,
// 0x7100f6b940), +0x50 (0x7100f6bb20, 0x7100f6bba0) and +0x5d0 (0x7100f6bc20,
// 0x7100f6bca0).
// NON_MATCHING: the +0x48 thunks (0x7100f6b8c0, 0x7100f6b940) only: after the
// first release the original addresses the second reference from the object
// (one saved register), this from the thunk's pointer, keeping both. The same
// source matches the +0x50 and +0x5d0 thunks; an implicit destructor and raw
// pointers released in the body compile the same.
Unk_23ff740::~Unk_23ff740() {}

// 0x7100f6b810
// 0x7100f6b9c0
// 0x7100f6ba70
const Unk_239a418_Type* Unk_23ff740::vf_type() {
    return Unk_GetType();
}

// 0x7100f6c960
void Unk_23ff740::vf21() {
    Unk_14e1a30(field_5f0, 1);
}

// 0x7100f6c970
void Unk_23ff740::vf22() {
    Unk_14e1a30(field_5f0, 0);
}
