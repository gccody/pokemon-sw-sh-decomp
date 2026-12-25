// Scope: common
//
// Shows or hides the panes of a list's rows that its bits (+0x30a0) name. Placeholder names: rename
// once the class is known.
#include <types.h>

// Placeholder: the signature is what the calls pass.
void Unk_14ab040(u64, const u64&, bool);

struct Unk_ab2a10_Item {
    u64 field_0;
    u8 _8[0x70];
};
static_assert(sizeof(Unk_ab2a10_Item) == 0x78, "Unk_ab2a10_Item");

struct Unk_ab2a10_List {
    Unk_ab2a10_Item& Unk_At(u8 index) { return field_68[index]; }

    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x8];
    Unk_ab2a10_Item field_68[96];
    u8 _2d68[0x1e];
    u8 field_2d86[30];
    u8 _2da4[0x30a0 - 0x2da4];
    u32 field_30a0;
};
PKMN_OFFSET_ASSERT(Unk_ab2a10_List, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ab2a10_List, field_2d86, 0x2d86);
PKMN_OFFSET_ASSERT(Unk_ab2a10_List, field_30a0, 0x30a0);

// 0x7100ab2a10
void Unk_ab2a10(u64 a0, bool a1) {
    Unk_ab2a10_List* self = reinterpret_cast<Unk_ab2a10_List*>(a0);
    for (u32 i = 0; i < 30; ++i) {
        if (self->field_30a0 & (1 << i))
            Unk_14ab040(self->field_58, self->Unk_At(self->field_2d86[i]).field_0, a1);
    }
}
