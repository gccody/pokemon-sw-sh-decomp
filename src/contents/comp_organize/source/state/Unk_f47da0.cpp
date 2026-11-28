// Scope: common
// A live tournament state's data (Unk_23fdc28, src/contents/comp_organize/
// source/state/Unk_f47da0.h): its destructors, type getter, slot 7 and what
// makes one. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f47da0.h"
#include "gflib3/Unk_New.h"

// The kind of key the source gives (its slot is free again once it's read).
static inline u32 Unk_f47da0_KeyKind(Unk_104ad10_Source* source) {
    Unk_104ab60 key = Unk_104ad10(source);
    return Unk_104ab60_getField0(&key);
}

// 0x7100f47da0
// NON_MATCHING: block placement, and the original keeps the arrays'
// allocator addresses in registers across their move assignments (the same
// instructions otherwise).
// Once the source's key is the first kind, makes the record
// from it (when there's none yet) and hands it the source.
void Unk_23fdc28::vf7(Unk_104ad10_Source* source) {
    if (Unk_f47da0_KeyKind(source) != 1)
        return;
    if (!field_60.m_engaged)
        field_60 = Unk_104a480(field_8, Unk_104ad10(source));
    if (field_60.m_engaged)
        field_60.m_value.Unk_104a550(source);
}

// 0x7100f48170, 0x7100f48230 (D0), thunks 0x7100f483e0/0x7100f484a0 (+0x48)
// and 0x7100f48580/0x7100f48640 (+0x50).
Unk_23fdc28::~Unk_23fdc28() {}

// 0x7100f48c70
template Unk_23fdc28* Unk_New::Create<Unk_23fdc28>(Unk_239a418_Allocator*);
