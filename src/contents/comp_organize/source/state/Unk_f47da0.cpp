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

// 0x7100f411d0: the state that shows it.
template Unk_23fda38* Unk_New::Create<Unk_23fda38>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

// Tail-called by slot 15. A placeholder.
void Unk_6d7ac0(u64, u64, bool);

// 0x7100f479f0
void Unk_23fda38::vf11() {
    if (field_e0 == 8) {
        field_e0 = 9;
        field_d8 = 0;
        return;
    }
    field_d4 = 0x14;
    field_d8 = 0;
}

// 0x7100f47ab0
void Unk_23fda38::vf13() {}

// 0x7100f47ad0
void Unk_23fda38::vf14() {
    field_f8 = 1;
}

// 0x7100f47af0
void Unk_23fda38::vf15(u64 /*unused*/, u64 arg2) {
    if (field_e8.Get() != nullptr)
        Unk_6d7ac0(field_e8.Get()->field_2a0, arg2, 1);
}

// 0x7100f47fe0, 0x7100f480d0 (D0), thunks 0x7100f480f0/0x7100f48100 (+0x48),
// 0x7100f48130/0x7100f48140 (+0x50) and 0x7100f48150/0x7100f48160 (+0x78).
Unk_23fda38::~Unk_23fda38() {}

// 0x7100f480e0, thunks 0x7100f48110 (+0x48) and 0x7100f48120 (+0x50).
const Unk_239a418_Type* Unk_23fda38::vf_type() {
    return Unk_GetType();
}

// The state and its handle (what a callable of the state keeps).
struct Unk_f48ad0 {
    Unk_23fda38* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f48ad0, field_8, 0x8);

// 0x7100f48ad0: while the state is alive, clears its +0xd8 flag.
void Unk_f48ad0_call(const Unk_f48ad0* self) {
    Unk_23fda38* target = self->field_0;
    if (self->field_8 != nullptr && self->field_8->field_54.load() != 0)
        target->field_d8 = 0;
}

struct Unk_f48b90 {
    Unk_23fda38* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f48b90, field_8, 0x8);

// 0x7100f48b90: the same, after 0x7100f47920.
void Unk_f48b90_call(const Unk_f48b90* self) {
    Unk_23fda38* target = self->field_0;
    if (self->field_8 != nullptr && self->field_8->field_54.load() != 0) {
        target->Unk_f47920();
        target->field_d8 = 0;
    }
}
