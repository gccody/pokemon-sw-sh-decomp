// Scope: common
//
// Checking the players (Unk_17273b0_entry: a name, its language and a user)
// that the mesh starts with.
#include "pia/common/Unk_17273b0.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_165c080_arg0;
class Unk_165c180;
u32 Unk_165c080(const Unk_165c080_arg0*);
u32 Unk_165c180_get(const Unk_165c180*);
static inline u32 Unk_Length(const Unk_17273b0_entry& e) {
    return Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(&e));
}
static inline u32 Unk_Encoding(const Unk_17273b0_entry& e) {
    return Unk_165c180_get(reinterpret_cast<const Unk_165c180*>(&e));
}

// Whether it's a player's name: up to 20 characters in UTF-8 with a language,
// or none.
// 0x71016a6090
Unk_165e060 Unk_16a6090(void*, void* a1) {
    Unk_17273b0_entry* entry = static_cast<Unk_17273b0_entry*>(a1);
    Unk_17273b0_entry none;  // unused in the original, too
    if (Unk_Length(*entry) == 0 && Unk_Encoding(*entry) == 0 && entry->field_70 == 0xff)
        return Unk_165e060Value<0x10c07>();
    if (Unk_Length(*entry) > 20)
        return Unk_165e060Value<0x10c07>();
    if (Unk_Length(*entry) != 0 && (Unk_Encoding(*entry) != 1 || entry->field_70 == 0xff))
        return Unk_165e060Value<0x10c07>();
    return Unk_165e060Value<0>();
}

// Whether the mesh can start with these players (1 to 4).
// 0x71016a5fd0
Unk_165e060 Unk_16a5fd0(Unk_16a8390* self, Unk_17273b0_entry* entries, u8 count) {
    if (entries == nullptr)
        return Unk_165e060Value<0x10c07>();
    if (count == 0)
        return Unk_165e060Value<0x10c07>();
    if (count > 4)
        return Unk_165e060Value<0x10c07>();
    for (u32 i = 0; i < count; ++i) {
        if (Unk_16a6090(self, &entries[i]).m_Value != 0)
            return Unk_165e060Value<0x10c07>();
    }
    return Unk_165e060Value<0>();
}
