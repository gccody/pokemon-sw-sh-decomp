// Scope: common
// Reads the frames of a table of files. Placeholder names: rename once the
// class is known.
#include <types.h>

#include <unordered_map>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_2771620.h"

struct alignas(1) Unk_96b680 {
    u8 _0[0x4];
};

struct Unk_96b130_File {
    u8 _0[0x180];
    size_t field_180;
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_96b130_File, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_96b130_File, field_190, 0x190);

struct Unk_96b130_Self {
    u8 _0[0x1c68];
    Unk_96b130_File* field_1c68;
    u8 _1c70[0x100];
    std::unordered_map<u64,
                       Unk_96b680,
                       std::hash<u64>,
                       std::equal_to<u64>,
                       Unk_2771620_Allocator<std::pair<const u64, Unk_96b680>>>
        field_1d70;
};
PKMN_OFFSET_ASSERT(Unk_96b130_Self, field_1c68, 0x1c68);
PKMN_OFFSET_ASSERT(Unk_96b130_Self, field_1d70, 0x1d70);

// 0x710096b130
void Unk_96b130(Unk_96b130_Self* const* captures) {
    Unk_96b130_Self* self = *captures;
    Unk_96b130_File* file = self->field_1c68;
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    Unk_1106320_Node table = root.Unk_11063e0("g_table");
    self->field_1d70.reserve(Unk_1106280(table));
    u32 i = 0;
    while (i < Unk_1106280(table)) {
        Unk_1106320_Node row = table.Unk_1106320(static_cast<s32>(i++));
        reinterpret_cast<s32&>(self->field_1d70[Unk_1106cd0(row.Unk_11063e0("fileName"), 0)]) =
            row.Unk_11063e0("frame").Unk_11065b0(-1);
    }
}
