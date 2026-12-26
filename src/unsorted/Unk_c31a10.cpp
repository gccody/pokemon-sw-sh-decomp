// Scope: common
// Sets the flag of a line's part by another part's flag and by a test of the line's item.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_Table.h"

struct Unk_14aaec0_Parts;
struct Unk_137cd00;
class Unk_2432c78 : public Unk_239a418 {
public:
    bool Unk_137cb30(s32 index, u32 bit);
};
bool Unk_137cd00_check(const Unk_137cd00* self, u32 value);
const Unk_Table* Unk_c21040(const u64& key, const u8& flag);

struct Unk_c31a10_Part {
    u8 _0[0x58];
    u8 field_58;
};
Unk_c31a10_Part* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);

// The names of a line's parts.
struct Unk_1f23bf0_Entry {
    u8 _0[0x28];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1f23bf0_Entry, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f23bf0_Entry, field_38, 0x38);
const Unk_1f23bf0_Entry* Unk_c20e60(const u8& id);

struct Unk_c31a10_Item {
    u32 field_0;
    s32 field_4;
    u32 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c31a10_Item, field_10, 0x10);
struct Unk_c31a10_Items {
    u8 _0[0xe0];
    struct {
        const Unk_c31a10_Item* field_0;
        u64 field_8;
    }* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c31a10_Items, field_e0, 0xe0);
struct Unk_c31a10_State {
    u8 _0[0x278];
    struct {
        u8 _0[0x58];
        u8 field_58;
    }* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c31a10_State, field_278, 0x278);
struct Unk_c31a10_Self {
    u8 _0[0x2b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    const Unk_c31a10_State* field_5d0;
    u32 field_5d8;
    u32 field_5dc;
    u8 _5e0[0x5f0 - 0x5e0];
    const Unk_c31a10_Items* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c31a10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c31a10_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c31a10_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c31a10_Self, field_5f0, 0x5f0);

struct Unk_24ba4e0_Type {
    u8 _0[0x218];
    Unk_239a418_Ref<Unk_2432c78> field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_218, 0x218);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// 0x7100c31a10
// NON_MATCHING: the last `and`'s two operands are swapped.
void Unk_c31a10(void* a0, void* a1, void* a2) {
    const Unk_c31a10_Self* self = static_cast<const Unk_c31a10_Self*>(a0);
    const u32& index = *static_cast<const u32*>(a1);
    const u8& line = *static_cast<const u8*>(a2);
    const Unk_c31a10_Item* item = self->field_5f0->field_e0[index].field_0;
    Unk_239a418_Ref<Unk_2432c78> flags = Unk_24ba4e0->field_218;
    bool have;
    if (self->field_5dc == 0xb) {
        have =
            Unk_137cd00_check(reinterpret_cast<const Unk_137cd00*>(flags.m_ptr),
                              Unk_c21040(item->field_10, u8(self->field_5d0->field_278->field_58))
                                  ->Get<u32>(0x2c, 0));
    } else {
        have = flags.m_ptr->Unk_137cb30(item->field_4, item->field_8);
    }
    const Unk_1f23bf0_Entry* names = Unk_c20e60(line);
    const bool hidden = !(Unk_14aad40(self->field_2b0, u64(names->field_38))->field_58 & 1);
    Unk_c31a10_Part* part = Unk_14aad40(self->field_2b0, u64(names->field_28));
    part->field_58 = (part->field_58 & 0xfe) | (hidden && have);
}
