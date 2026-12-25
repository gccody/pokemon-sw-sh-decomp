// Scope: common
// A class of game/rental_team on gflib3's object (vtable 0x7102430808) that
// keeps five entries of 0x880 bytes, picked by index: its constructor,
// destructors and the accessors of the entries. Its destructor is its key
// function: its vtables, inline type getter and its thunks are emitted here.
// Placeholder names: rename once the class is known.
#include <cstring>

#include <types.h>

#include "unsorted/rental_team/Unk_24307f8.h"

// 0x710132bb70
// NON_MATCHING: the stores of the entries' initialisers after the memset are
// scheduled in another order (the original stores each entry's +0x86e byte,
// then the next entry's first word, then its +0x86a word).
Unk_24307f8::Unk_24307f8() : field_60(0), field_910() {}

// 0x710132bd50, 0x710132bdd0 (D0), thunks 0x710132bf40/0x710132bfc0 (+0x48)
// and 0x710132c060/0x710132c0e0 (+0x50); vf_type's thunks 0x710132c040 (+0x48)
// and 0x710132c050 (+0x50)
Unk_24307f8::~Unk_24307f8() {}

// 0x710132bc40
void Unk_24307f8::Unk_132bc40(u32 value) {
    field_68 = field_60;
    field_60.m_value = value;
    field_60.m_set = true;
}

// 0x710132bc60
bool Unk_24307f8::Unk_132bc60(u32 index, Unk_24307f8_Entry* out) {
    if (index > 4 || out == nullptr)
        return false;
    memcpy(out, &field_910[index], sizeof(Unk_24307f8_Entry));
    return out->field_0 != 0;
}

// 0x710132bcb0
void Unk_24307f8::Unk_132bcb0(u32 index, const Unk_24307f8_Entry* entry) {
    if (index > 4 || entry == nullptr)
        return;
    field_910[index] = *entry;
}

// 0x710132bce0
void Unk_24307f8::Unk_132bce0(u32 index) {
    if (index > 4)
        return;
    field_910[index] = Unk_24307f8_Entry();
}

// 0x710132bd10
Unk_24307f8_Word Unk_24307f8::Unk_132bd10() {
    Unk_24307f8_Value index = Unk_GetIndex();
    u64 i = index.m_value;
    if (!index.m_set || i >= 5)
        return Unk_24307f8_Word();
    return Unk_24307f8_Word(field_910[i].field_0);
}
