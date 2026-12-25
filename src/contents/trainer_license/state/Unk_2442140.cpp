// Scope: common
//
// The destructor of what a League Card view keeps its parts in: it gives back
// its number and its objects first (0x710130eda0 and 0x710130ee10).
#include "contents/trainer_license/state/Unk_2442140.h"

extern void* Unk_24ba5c8;
void* Unk_130eda0(void* a0, u32 a1);
void Unk_130ee10(void* a0, void* a1);

static inline void Unk_2442140_Drop(Unk_239a418_Ref2<Unk_239a418> object) {
    Unk_130ee10(Unk_24ba5c8, object.m_ptr);
}

// 0x71014aa880 (D0 0x71014aaca0, their +0x48 thunks 0x71014aac90 and 0x71014aacb0)
Unk_2442140::~Unk_2442140() {
    if (field_2f8 != -1)
        Unk_130eda0(Unk_24ba5c8, field_2f8);
    for (Unk_14abaa0_Entry entry : field_100)
        Unk_2442140_Drop(entry.object);
}
