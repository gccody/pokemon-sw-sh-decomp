// The sort in 0x71006264e0 (not written yet) and the pieces of std::sort it uses.
// Scope: common

#include <types.h>
#include <algorithm>

#include <flatbuffers/flatbuffers.h>

#include "gflib3/Unk_239a418.h"

namespace {

struct Table : private flatbuffers::Table {
    s32 Unk_field2() const { return GetField<s32>(8, 0); }
};

struct Data {
    u8 field_0[0x40];
    const Table* field_40;
};
PKMN_OFFSET_ASSERT(Data, field_40, 0x40);

struct Entry {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Data* field_10;
};
PKMN_SIZE_ASSERT(Entry, 0x18);

}  // namespace

// Part of 0x71006264e0.
// 0x710062e420, 0x710062f260, 0x710062f6b0, 0x710062f9d0, 0x710062fde0: std::sort
void Unk_6264e0_Sort(void* begin, void* end) {
    std::sort(static_cast<Entry*>(begin), static_cast<Entry*>(end),
              [](const Entry& a, const Entry& b) {
                  return a.field_10->field_40->Unk_field2() < b.field_10->field_40->Unk_field2();
              });
}
