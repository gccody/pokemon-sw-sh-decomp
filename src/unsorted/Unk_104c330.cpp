// Scope: common
// Two errors reported with a value of the caller's, like
// src/unsorted/Unk_104c140.cpp's.
#include <types.h>

struct Unk_104c330_Local {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 field_10[0x30];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_104c330_Local, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_104c330_Local, 0x48);

void Unk_104d700(void*);
extern u64 Unk_24ba598;
void Unk_104da30(u64, void*, bool);

// 0x710104c330
void Unk_104c330(u64 /*unused*/, const u32& value) {
    Unk_104c330_Local error;
    Unk_104d700(&error);
    error.field_0 = 2;
    error.field_4 = 1;
    error.field_c = value;
    Unk_104da30(Unk_24ba598, &error, false);
}

// 0x710104c390
void Unk_104c390(u64 /*unused*/, const u64& value) {
    Unk_104c330_Local error;
    Unk_104d700(&error);
    error.field_0 = 2;
    error.field_4 = 0;
    error.field_40 = value;
    Unk_104da30(Unk_24ba598, &error, false);
}
