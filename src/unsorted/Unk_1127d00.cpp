// Scope: common
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_add740_Callable.h"

// Holds a copy of the other callable instead of its own.
inline void Unk_1127d00_Set(Unk_23d4470_Callable& to, const Unk_23d4470_Callable& from) {
    Unk_add740_Callable& self = reinterpret_cast<Unk_add740_Callable&>(to);
    self.Assign(self.field_0.field_8, reinterpret_cast<const Unk_add740_Callable&>(from));
}

// 0x7101127d00
void Unk_1127d00_Owner::Unk_1127d00(u64 hash, Unk_23d4470_Callable& callable, bool) {
    Unk_1127d00_Entry* entry = Unk_1127fc0(hash);
    if (entry != field_80 + 16) {
        Unk_1127d00_Set(entry->field_10, callable);
        return;
    }
    for (Unk_1127d00_Entry& empty : field_80) {
        if (empty.field_10.field_0 == 0) {
            empty.field_0 = hash;
            Unk_1127d00_Set(empty.field_10, callable);
            break;
        }
    }
}
