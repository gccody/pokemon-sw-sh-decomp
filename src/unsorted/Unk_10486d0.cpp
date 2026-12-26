// Scope: common
#include "unsorted/Unk_e4afa0.h"

// The parts of a record that an item keeps.
// 0x71010486d0
// NON_MATCHING: the last part's flag is kept inverted, the original keeps it as it is.
Unk_e4afa0_Item::Unk_e4afa0_Item(const Unk_10783c0_Record& record)
    : Unk_e4afa0_Item(Unk_10783c0_Optional<Unk_1075f10_Value>(record.field_10.field_d0),
                      Unk_10783c0_Optional<Unk_106fa30_Return>(record.field_10.field_180),
                      Unk_10783c0_Optional<Unk_106dcb0_Return>(record.field_10.field_1d0)) {}
