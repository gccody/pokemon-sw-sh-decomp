// Scope: common
//
// Unk_23d3490 (Unk_bb0bd0.h): its maker, destructors and slots. Its
// destructor is its key function: its vtable and thunks are emitted here.
// Placeholder names: rename once the class is known.
#include "contents/comp_organize/source/state/Unk_bb0bd0.h"

#include "gflib3/Unk_New.h"

// 0x7100bb0bd0
// NON_MATCHING: instruction selection only. The original computes the end of
// the first move (madd) and its byte count (mul) separately, where this
// shares the multiply.
template Unk_23d3490* Unk_New::Create<Unk_23d3490>(Unk_239a418_Allocator*,
                                                   u32&,
                                                   Unk_239a418_Allocator*&);

// 0x7100bb0dd0, 0x7100bb0ec0 (D0), thunks 0x7100bb11b0/0x7100bb12a0 (+0x48)
// and 0x7100bb1470/0x7100bb1560 (+0x50)
Unk_23d3490::~Unk_23d3490() {}

// 0x7100bb0fb0
// 0x7100bb1390
// 0x7100bb1400
const Unk_239a418_Type* Unk_23d3490::vf_type() {
    return Unk_GetType();
}

// 0x7100bb1020
bool Unk_23d3490::vf7(u32 index) {
    return field_a0.m_data[index].field_18;
}

// 0x7100bb1040
void Unk_23d3490::vf8(u32 a, u32 b) {
    std::swap(field_a0.m_data[a], field_a0.m_data[b]);
}

// 0x7100bb10b0
// NON_MATCHING: control flow. The original peels the first test of the
// search for a flagged entry and keeps the compares of what it found with
// the end on the path that found none (computing the end first); this folds
// them.
void Unk_23d3490::vf9() {
    field_a0.erase(std::remove_if(field_a0.begin(), field_a0.end(),
                                  [](const Unk_23d3490_Entry& entry) { return entry.field_18; }),
                   field_a0.end());
}

// 0x7100bb11a0
u32 Unk_23d3490::vf10() {
    return field_a0.m_size;
}
