// Scope: common
//
// Copies a message whose parts may each be missing (Unk_b2ed40.h). The copy makes the message
// (0x7100b2f890) or assigns to it, its body out of line (0x7100b2fb20). Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_b2ed40.h"

struct Unk_b2ed40_Self {
    u8 _0[0x70];
    Unk_b2f890_Optional<Unk_b2f890_Message> field_70;
};

// Emitted here, where they're used:
// 0x7100b2f890
// 0x7100b2fb20

// 0x7100b2ed40: copies the message to the one at +0x70.
void Unk_b2ed40(void* a0, void* a1) {
    static_cast<Unk_b2ed40_Self*>(a0)->field_70 =
        *static_cast<const Unk_b2f890_Optional<Unk_b2f890_Message>*>(a1);
}
