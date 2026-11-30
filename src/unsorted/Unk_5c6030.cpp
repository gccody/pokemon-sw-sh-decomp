// Scope: common
// A TU of its own: Unk_5c6170 (src/unsorted/Unk_5c5de0.cpp) is out of line in
// the original, and clang would inline it into this from the same file.
#include "unsorted/Unk_5c5de0.h"

// 0x71005c6030: evaluates the curves of the data's table at field_120's time.
void Unk_5c5de0::Unk_5c6030() {
    if (field_10.field_8.m_ptr == nullptr)
        return;
    f32 time = Unk_5a0870(&field_120);
    const Unk_5b4150_Table* table = Root()->GetPointer<Unk_5b4150_Table>(6);
    Unk_5c6170(&field_140, table, time);
}
