// Scope: common
// The staff roll's document: its list and how it scrolls. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_1426bd0_File {
    u8 _0[0x170];
    bool field_170;  // loaded
    u8 _171[0xf];
    size_t field_180;
    u8 _188[0x8];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1426bd0_File, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1426bd0_File, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1426bd0_File, field_190, 0x190);

struct Unk_1426bd0_Self {
    u8 _0[0x8];
    Unk_1426bd0_File* field_8;
    u8 _10[0x100];
    Unk_1106320_Node field_110;  // the document's root
    Unk_1106320_Node field_120;  // "staffList"
    u8 _130[0x8];
    f32 field_138;   // the scroll's speed
    f32 field_13c;   // a text's height
    f32 field_140;   // the delay before it starts
    f32 field_144;   // how long a text takes
    s32 field_148;   // the rows
    bool field_14c;  // read
};
PKMN_OFFSET_ASSERT(Unk_1426bd0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1426bd0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1426bd0_Self, field_14c, 0x14c);

struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_1106200_set(Unk_1106200* self, const Unk_1106200_arg1* value);

static inline void Unk_Set(const Unk_1106320_Node& value, Unk_1106320_Node* node) {
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(node),
                    reinterpret_cast<const Unk_1106200_arg1*>(&value));
}

// 0x7101426bd0: whether the document is there (it's read once).
bool Unk_1426bd0(void* a0) {
    Unk_1426bd0_Self* self = static_cast<Unk_1426bd0_Self*>(a0);
    if (self->field_14c)
        return true;
    Unk_1426bd0_File* file = self->field_8;
    if (!file || !file->field_170)
        return false;
    Unk_Set(Unk_1106f30(file->field_190, file->field_180), &self->field_110);
    Unk_Set(self->field_110.Unk_11063e0("staffList"), &self->field_120);
    self->field_140 =
        self->field_110.Unk_11063e0("startDelay").Unk_11063e0("value").Unk_11067c0(0.0f);
    self->field_138 =
        self->field_110.Unk_11063e0("scrollSpeed").Unk_11063e0("value").Unk_11067c0(0.0f);
    self->field_13c =
        self->field_110.Unk_11063e0("textHeight").Unk_11063e0("value").Unk_11067c0(0.0f);
    self->field_148 = self->field_110.Unk_11063e0("rowCount").Unk_11063e0("value").Unk_11065b0(0);
    self->field_144 = (self->field_13c + 1080.0f) / self->field_138;
    self->field_14c = true;
    return true;
}
