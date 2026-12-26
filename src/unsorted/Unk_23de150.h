#pragma once
// A camera of the field (vtable 0x71023de150), on Unk_23dc940: the view it
// makes, what it follows, and its place. Three classes are on it
// (0x71023df930, 0x71023e4008, 0x71023e7b38). Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_608660.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_ce7e10_View.h"
#include "unsorted/Unk_d3aae0.h"

class Unk_23de150 : public Unk_23dc940 {
public:
    // 0x7100c88aa0: its field 4 is the base's table.
    Unk_23de150(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table,
                Unk_239bfa0_Kind kind);
    ~Unk_23de150() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf47();
    virtual void vf48(bool reset);
    virtual bool vf49();

    Unk_239a418_Ref2<Unk_ce7e10_View> field_390;
    Unk_239a418_Ref<Unk_239a418_Handle> field_398;  // what it follows
    Unk_ce9be0_Value field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23de150, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23de150, field_3a0, 0x3a0);
PKMN_SIZE_ASSERT(Unk_23de150, 0x3e0);
