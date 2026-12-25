// The sort in 0x7100609420 (not written yet) and the pieces of std::sort it uses.
// Scope: common

#include <types.h>
#include <algorithm>

namespace {

struct Object {
    u8 field_0[0xa0];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Object, field_a0, 0xa0);

struct Entry {
    const Object* field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Entry, 0x10);

}  // namespace

// Part of 0x7100609420: by the objects' keys, then by the entries' own.
// 0x710060af40, 0x710060b520, 0x710060b6b0, 0x710060b7c0, 0x710060b920: std::sort
void Unk_609420_Sort(void* begin, void* end) {
    std::sort(static_cast<Entry*>(begin), static_cast<Entry*>(end),
              [](const Entry& a, const Entry& b) {
                  if (a.field_0->field_a0 == b.field_0->field_a0)
                      return a.field_8 < b.field_8;
                  return a.field_0->field_a0 < b.field_0->field_a0;
              });
}
