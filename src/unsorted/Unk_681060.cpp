// Scope: common
// What a player keeps of a track (src/unsorted/Unk_6809a0.h).
#include "unsorted/Unk_6809a0.h"

// 0x7100681060
Unk_6809a0_Item::Unk_6809a0_Item(const void* track) : field_0(track), field_48(0) {
    field_28 = Unk_5cf0f0_Name(static_cast<const Unk_6809a0_Track*>(track)->field_6()->c_str());
    field_8 = Unk_5cf0f0_Name(static_cast<const Unk_6809a0_Track*>(track)->field_4()->c_str());
}
