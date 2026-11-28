// Scope: common
// A 0x40-byte record of up to five (value, flag) entries with a current
// index into them. Placeholder names: rename once the class is known.
#include <cstring>

#include <types.h>

struct Unk_7c56e0;
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 value);

struct Unk_800a30_Entry {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_800a30_Entry, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_800a30_Entry, 0x8);

struct Unk_800a30 {
    const Unk_7c56e0* field_0;
    u64 field_8;
    Unk_800a30_Entry field_10[5];
    u8 field_38;
    u8 field_39;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_800a30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_800a30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_800a30, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_800a30, field_39, 0x39);
PKMN_OFFSET_ASSERT(Unk_800a30, field_3c, 0x3c);
PKMN_SIZE_ASSERT(Unk_800a30, 0x40);

// 0x7100800ab0
void Unk_800ab0(Unk_800a30* self, const Unk_800a30* other) {
    memcpy(self->field_10, other->field_10, sizeof(self->field_10));
    self->field_38 = other->field_38;
    self->field_39 = other->field_39;
}

// 0x7100800ae0
bool Unk_800ae0(const Unk_800a30* self) {
    if (Unk_7c56e0_check(self->field_0, 0x1000))
        return false;
    return self->field_38 > 1;
}

// 0x7100800b30
void Unk_800b30(Unk_800a30* self, u32 value) {
    if (self->field_38 < 5) {
        self->field_10[self->field_38].field_0 = value;
        self->field_10[self->field_38].field_4 = 0;
        self->field_38++;
    }
}

// 0x7100800b60
void Unk_800b60(void* object, u32 value) {
    Unk_800a30* self = static_cast<Unk_800a30*>(object);
    for (u64 i = 0; i < self->field_38; i++) {
        if (self->field_10[i].field_0 == value) {
            self->field_10[i].field_4 = 1;
            return;
        }
    }
}

// 0x7100800ba0
s32 Unk_800ba0(const Unk_800a30* self, u32 value) {
    for (u8 i = 0; i < self->field_38; i++) {
        if (self->field_10[i].field_0 == value)
            return i;
    }
    return -1;
}

// 0x7100800c00
u32 Unk_800c00(const Unk_800a30* self) {
    if (self->field_38 == 0)
        return 5;
    return self->field_10[self->field_39].field_0;
}

// 0x7100800c20
bool Unk_800c20(Unk_800a30* self) {
    if (self->field_38 < 2)
        return false;
    self->field_3c = 0;
    self->field_39 = (self->field_39 + 1) % self->field_38;
    return true;
}
