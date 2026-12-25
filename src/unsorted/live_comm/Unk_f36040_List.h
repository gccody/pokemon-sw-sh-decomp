#pragma once
// The lists of the views of live communication, and what they call. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_7a4ba0.h"
#include "unsorted/Unk_add740_Callable.h"

// A view's list, by the layers its functions know it as.
struct Unk_14f1840 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();

    u8 _60[0x82 - 0x60];
    bool field_82;
    u8 _83[0xc0 - 0x83];
    Unk_add740_Callable field_c0;
    u8 _140[0x80];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x4e2];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_14f1840, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_14f1840, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14f1840, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14f1840, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14f1840, field_7a2, 0x7a2);
struct Unk_14f1850 {
    Unk_14f1840 field_0;
};
struct Unk_f36040_List {
    Unk_14f1840* Get() { return &field_0.field_0; }

    Unk_14f1850 field_0;
};

// Holds a copy of a callable.
inline void Unk_f36040_Set(Unk_add740_Callable& to, const Unk_add740_Callable& from) {
    to.Assign(to.field_0.field_8, from);
}

void Unk_14f1870(void* list, void* entries);

// Gives a list its entries.
inline void Unk_f36040_SetEntries(Unk_f36040_List* list,
                                  Unk_239a418_Ref2<Unk_7a4ba0_List> entries) {
    Unk_14f1870(list, &entries);
}
