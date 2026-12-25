// Scope: common
// The League Cards that are kept (300): whether there are none, and adding one.
#include <time.h>
#include <types.h>

#include <cstring>

// The time now.
void Unk_eaed70(void* time);

// A kept card: its data, whether its place is free, and when and how it came.
struct Unk_1345d20_Entry {
    u8 field_0[0x1c4];
    u8 _1c4[0x4];
    bool field_1c8;
    u8 field_1c9;
    u16 field_1ca;  // the year
    u8 field_1cc;   // the month
    u8 field_1cd;   // the day
    u8 field_1ce;
    u8 field_1cf;
};
PKMN_SIZE_ASSERT(Unk_1345d20_Entry, 0x1d0);

struct Unk_1345d20_Self {
    u8 _0[0x230];
    Unk_1345d20_Entry field_230[300];

    Unk_1345d20_Entry* Unk_At(u16 index) { return &field_230[index]; }
    bool Unk_IsFree(u16 index) const { return field_230[index].field_1c8; }
};
PKMN_OFFSET_ASSERT(Unk_1345d20_Self, field_230, 0x230);

// 0x7101345d20: puts a card in the first free place; its index, or 0xffff.
u16 Unk_1345d20(void* cards, void* card, u8 a2, u32 a3) {
    Unk_1345d20_Self* self = static_cast<Unk_1345d20_Self*>(cards);
    for (u16 i = 0; i < 300; ++i) {
        if (!self->Unk_IsFree(i))
            continue;
        Unk_1345d20_Entry* entry = self->Unk_At(i);
        u8* data = entry->field_0;
        entry->field_1c8 = false;
        std::memcpy(data, card, sizeof(entry->field_0));
        entry->field_1c9 = 0;
        tm now;
        Unk_eaed70(&now);
        entry->field_1ca = now.tm_year + 1900;
        entry->field_1cc = now.tm_mon + 1;
        entry->field_1cd = now.tm_mday;
        entry->field_1ce = a2;
        entry->field_1cf = a3;
        return i;
    }
    return 0xffff;
}

struct Unk_1345e70_Entry {
    u8 _0[0x58];
    bool field_58;
    u8 _59[0x177];
};
struct Unk_1345e70_Self {
    u8 _0[0x3a0];
    Unk_1345e70_Entry field_3a0[300];
};

// 0x7101345e70
bool Unk_1345e70(void* a0) {
    Unk_1345e70_Self* self = static_cast<Unk_1345e70_Self*>(a0);
    u16 count = 0;
    for (s32 i = 0; i < 300; ++i) {
        if (!self->field_3a0[i].field_58)
            ++count;
    }
    return count == 300;
}
