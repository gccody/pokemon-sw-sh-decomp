// Scope: common
#include <types.h>

#include "unsorted/Unk_1106320.h"
Unk_1106320_Node Unk_1106f30(const void* data, size_t size);
u64 Unk_1106cd0(const Unk_1106320_Node& self, const u64& value);

struct Unk_b83240_File {
    u8 _0[0x180];
    u64 field_180;
    u64 field_188;
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b83240_File, field_190, 0x190);
struct Unk_b83240_Self {
    u8 _0[0x68];
    Unk_b83240_File* field_68;
};
// Whether the file's table has an entry of that category and name.
// 0x7100b83240
bool Unk_b83240(void* a0, void* a1, void* a2) {
    Unk_b83240_Self* self = static_cast<Unk_b83240_Self*>(a0);
    const u64& category = *static_cast<const u64*>(a1);
    const u64& name = *static_cast<const u64*>(a2);
    const Unk_1106320_Node root = Unk_1106f30(self->field_68->field_190, self->field_68->field_180);
    const Unk_1106320_Node list = root.Unk_11063e0("DATA");
    for (u32 i = 0; Unk_1106280(list) > i;) {
        const Unk_1106320_Node entry = list.Unk_1106320(static_cast<s32>(i++));
        u64 c = Unk_1106cd0(entry.Unk_11063e0("categoryHash"), 0);
        u64 h = Unk_1106cd0(entry.Unk_11063e0("nameHash"), 0);
        if (c == category && h == name)
            return true;
    }
    return false;
}
