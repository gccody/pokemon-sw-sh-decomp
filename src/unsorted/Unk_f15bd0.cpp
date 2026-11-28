// Scope: common
//
// Unk_23fb720 (src/unsorted/Unk_f15bd0.h): its destructor, vf_type and slot 9.
// vf_type is its key function: its vtable, type getter and destructor thunks
// are emitted here.
#include "unsorted/Unk_f15bd0.h"

// 0x7100767950: whether the item's +0x128 is in the given state.
bool Unk_767950(void* self, u32 state);
// 0x71007847d0
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
// 0x7100eb8a30
void Unk_eb8a30(void* self, u32 value);
// 0x7100f13480, not decompiled yet.
void Unk_f13480(Unk_23fb720_Item* item);

// 0x7100f15ff0, 0x7100f16060 (D0), thunks 0x7100f160e0/0x7100f16160 (+0x48)
// and 0x7100f16200/0x7100f16280 (+0x50)
Unk_23fb720::~Unk_23fb720() {}

// 0x7100f160d0
// 0x7100f161e0
// 0x7100f161f0
const Unk_239a418_Type* Unk_23fb720::vf_type() {
    return Unk_GetType();
}

// 0x7100f15fb0
void Unk_23fb720::vf9() {
    if (field_a5) {
        Unk_eb8a30(field_88, 1);
        field_a5 = false;
    }
}

// 0x7100f15ed0: when an item that isn't in state 2 has its +0x15c set, runs
// 0x7100f13480 on every item that isn't.
void Unk_23fb720::Unk_f15ed0() {
    s32 count = Unk_7847d0_getField88(field_98->field_40);
    bool done = true;
    for (s32 i = 0; i < count; i++) {
        Unk_23fb720_Item* item = field_78->field_698[i];
        if (!Unk_767950(item->field_128, 2))
            done &= item->field_15c == 0;
    }
    if (done)
        return;
    for (u32 i = 0; i < Unk_7847d0_getField88(field_98->field_40); i++) {
        Unk_23fb720_Item* item = field_78->field_698[i];
        if (!Unk_767950(item->field_128, 2))
            Unk_f13480(item);
    }
}

// 0x7100f15bd0 isn't written yet: its natural form needs two callees with
// the parameters their code reads. 0x7100f0e420 is the out-of-line type getter
// of the class on vtable 0x71023fb1e0 (Unk_DynamicCast of the frame's +0x60
// object to it; named Unk_f0e420(void*), it takes none), and slot 17 of the
// message view (0x7100eb7ef0, declared Unk_23f6328::vf17()) takes two
// pointers: the message (Unk_eb8930_Params) and a 0x40-byte struct of its own.
