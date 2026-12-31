// Scope: common
//
// Fills the list of the clothes of a kind with the rows of a table: all of them, or those that
// pass a test (0x7100c21af0). Placeholder names.
#include <cstring>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_Table.h"

u8 Unk_c20c10(const u32& kind);
u8 Unk_c21020(u32 kind);
u64 Unk_c218a0(u8 id, u32 kind);
const Unk_Table* Unk_c21040(const u64& key, const u8& flag);
bool Unk_c21af0(const Unk_Table* table);

struct Unk_c260c0 {
    u8 field_0 = 0;
    s32 field_4 = 0;
    s32 field_8 = 0x3ff;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u32 field_30 = 0;
    u32 field_34 = 0;
    u32 field_38 = 0;
    char field_3c[0x100];
};
PKMN_OFFSET_ASSERT(Unk_c260c0, field_3c, 0x3c);
PKMN_SIZE_ASSERT(Unk_c260c0, 0x140);

struct Unk_c258c0_Owner {
    struct Flag {
        u8 _0[0x58];
        u8 field_58;
    };
    u8 _0[0x278];
    const Flag* field_278;
    const u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c258c0_Owner, field_278, 0x278);

struct Unk_c258c0_Self {
    const Unk_c258c0_Owner* field_0;
    std::vector<Unk_c260c0, Unk_2771620_Allocator<Unk_c260c0>> field_8[11];
};
PKMN_SIZE_ASSERT(Unk_c258c0_Self, 0x218);

// 0x7100c258c0
void Unk_c258c0(void* a0, bool all) {
    Unk_c258c0_Self* self = static_cast<Unk_c258c0_Self*>(a0);
    const u8 flag = self->field_0->field_278->field_58;
    const u8 at = Unk_c20c10(0xb);
    const u32 kind = *self->field_0->field_280;
    for (u8 i = 0; i < Unk_c21020(kind); ++i) {
        const u64 id = Unk_c218a0(i, kind);
        const Unk_Table* table = Unk_c21040(id, flag);
        if (all || Unk_c21af0(table)) {
            Unk_c260c0 row;
            row.field_10 = table->Get<u64>(4, 0);
            strncpy(row.field_3c, table->GetPointer<flatbuffers::String>(0xc)->c_str(), 0xff);
            row.field_30 = 0x4650;
            self->field_8[at].push_back(row);
        }
    }
}
