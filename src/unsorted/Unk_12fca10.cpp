// Scope: common
//
// Gives "WOODS" and 0 to 0x71012fa580 when a place is one of four and the one before it wasn't.
// Placeholder names.
#include <types.h>

#include "unsorted/Unk_d0c0.h"

void Unk_12fa580(void* name, void* value);

inline bool Unk_IsWoods(u64 place) {
    switch (place) {
        case 0x8f67cb45f405d308:
        case 0x8f67cc45f405d4bb:
        case 0x8f67cd45f405d66e:
        case 0xa88ac04602050b95:
            return true;
    }
    return false;
}
// What's given is a temporary.
template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}

// 0x71012fca10
void Unk_12fca10(const u64& from, const u64& to) {
    if (!Unk_IsWoods(to) || Unk_IsWoods(from))
        return;
    Unk_12fa580(Unk_AddressOf(Unk_5cfaf0_Name("WOODS")), Unk_AddressOf(u64(0)));
}
