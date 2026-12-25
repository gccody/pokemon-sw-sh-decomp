// Scope: common
//
// How many pages the script's table has ("pages" of its field_68), 0 without
// one. Placeholder names.
#include <types.h>
#include "unsorted/Unk_112dd40.h"

struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    u64 _0[0x2];
};

struct Unk_eb9b90_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9b90_Self, field_68, 0x68);
bool Unk_1106220(void*);
u64 Unk_1106280(const Unk_1106320_Node&);

// 0x7100eb9b90
u32 Unk_eb9b90(void* a0) {
    Unk_eb9b90_Self* self = static_cast<Unk_eb9b90_Self*>(a0);
    if (!Unk_1106220(reinterpret_cast<Unk_1106320_Node*>(self->field_68))) {
        return 0;
    }
    return Unk_1106280(
        reinterpret_cast<Unk_1106320_Node*>(self->field_68)->Unk_11063e0(Unk_112dd40("pages")));
}
