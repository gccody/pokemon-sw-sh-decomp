// Scope: common
//
// The key of a pair of objects: the hash of their names, "<a>:<b>".
// Placeholder names: rename once the class is known.
#include <stdio.h>
#include <string.h>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_dd2220_Object {
    u8 _0[0x20];
    Unk_d0c0_String field_20;
};
PKMN_OFFSET_ASSERT(Unk_dd2220_Object, field_20, 0x20);

inline u64 Unk_HashOf(const char* chars, u64 length) {
    u64 hash = 0xcbf29ce484222645;
    for (; length != 0; --length)
        hash = (hash ^ static_cast<u8>(*chars++)) * 0x100000001b3;
    return hash;
}

// 0x7100dd2220
u64 Unk_dd2220(const Unk_dd2220_Object* a, const Unk_dd2220_Object* b) {
    char str[0x200];
    Unk_5cfaf0_Name first = a->field_20.Unk_5cfaf0();
    Unk_5cfaf0_Name second = b->field_20.Unk_5cfaf0();
    snprintf(str, sizeof(str), "%s:%s", first.field_8, second.field_8);
    return Unk_HashOf(str, strlen(str));
}
