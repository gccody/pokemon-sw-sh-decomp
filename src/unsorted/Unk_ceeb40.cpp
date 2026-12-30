// Scope: common
// The constructor of Unk_23e4758 (src/unsorted/Unk_23dd820.h), a field object.
#include <types.h>

#include "unsorted/Unk_23dd820.h"
#include "unsorted/Unk_Table.h"

// 0x7100ceeb40
Unk_23e4758::Unk_23e4758(void* allocator, void* field_78, void* table)
    : Unk_23dd820(
          allocator,
          field_78,
          const_cast<Unk_Table*>(static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(4))) {
    field_36c |= 4;
    field_378 |= 8;
}
