// Scope: common

// A curry that is being cooked: how rare its berries are, and which of the five tastes is its own.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <algorithm>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"

// The entry of an item in a table.
Unk_1106320_Node Unk_117a380(void* table, u32 item);

struct Unk_117b050_Player {
    u64 field_0;
    u64 field_8;
};

// What one player put in.
struct Unk_117b050_Row {
    u32 field_0;
    u32 field_4[10];
    u32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_117b050_Row, 0x30);

struct Unk_117b050_Self {
    // How many of the players there are, at least one.
    u64 Players() const {
        const u64 count = std::count_if(field_0, field_0 + 4, [](const Unk_117b050_Player& player) {
            return player.field_0 != 0;
        });
        return count != 0 ? count : 1;
    }
    s32 Rows() const {
        const u32 n = Players();
        return field_2a0 + n;
    }

    Unk_117b050_Player field_0[4];
    u8 _40[0x40];
    Unk_117b050_Row field_80[11];
    u8 _290[0x10];
    u32 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_117b050_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_117b050_Self, field_2a0, 0x2a0);

// The rare grades of all berries, added up.
// 0x710117b050
s32 Unk_117b050(void* a0, Unk_239a418_Ref<Unk_239a418> object) {
    const Unk_117b050_Self* self = static_cast<const Unk_117b050_Self*>(a0);
    void* const& table = reinterpret_cast<void* const&>(object.m_ptr);
    u32 total = 0;
    const Unk_117b050_Row* row = self->field_80;
    for (s32 i = 0; i < self->Rows(); ++i, ++row) {
        for (u32 item : row->field_4) {
            if (item == 0)
                break;
            total += Unk_117a380(table, item).Unk_11063e0("rare_grade").Unk_11065b0(0);
        }
    }
    return total;
}

// A member's name of which only the hash is kept.
inline const Unk_112dd40& Unk_117b400_Name(const u64& hash) {
    return reinterpret_cast<const Unk_112dd40&>(hash);
}

// The five tastes.
struct Unk_117b400_Sums {
    const s32* begin() const { return &field_0; }
    const s32* end() const { return begin() + 5; }
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    s32 field_10;
};

// Which taste is the strongest, from 1; 0 if two are, or for one kind of curry.
// NON_MATCHING: the 0 that is returned is set once in front of both tests in the original.
// 0x710117b400
u32 Unk_117b400(void* a0, void* a1) {
    const Unk_117b050_Self* self = static_cast<const Unk_117b050_Self*>(a0);
    void* const& table = *static_cast<void**>(a1);
    Unk_117b400_Sums sums = {};
    const Unk_117b050_Row* rows = self->field_80;
    for (s32 i = 0; i < self->Rows(); ++rows, ++i) {
        const Unk_117b050_Row& row = *rows;
        for (const u32& item : row.field_4) {
            if (item == 0)
                break;
            sums.field_0 += Unk_117a380(table, item)
                                .Unk_11063e0(Unk_117b400_Name(0x76c44275498ebae2))
                                .Unk_11065b0(0);
            sums.field_4 += Unk_117a380(table, item)
                                .Unk_11063e0(Unk_117b400_Name(0xb8ee9fec040b545a))
                                .Unk_11065b0(0);
            sums.field_8 += Unk_117a380(table, item)
                                .Unk_11063e0(Unk_117b400_Name(0xbd6712d3cdc0ef38))
                                .Unk_11065b0(0);
            sums.field_c += Unk_117a380(table, item)
                                .Unk_11063e0(Unk_117b400_Name(0xfbef80262a1cb536))
                                .Unk_11065b0(0);
            sums.field_10 += Unk_117a380(table, item)
                                 .Unk_11063e0(Unk_117b400_Name(0x1a17051f157cf9b3))
                                 .Unk_11065b0(0);
        }
    }
    const s32* most = std::max_element(sums.begin(), sums.end());
    if (std::count_if(sums.begin(), sums.end(), [&](const s32& sum) { return *most == sum; }) ==
            1 &&
        self->field_80[0].field_0 != 0x4f0)
        return most - sums.begin() + 1;
    return 0;
}
