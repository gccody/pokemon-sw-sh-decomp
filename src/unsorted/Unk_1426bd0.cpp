// Scope: diverged
// The staff roll's document: its list and how it scrolls. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "pkmn/version.h"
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

// A row that is on the screen.
struct Unk_1426ea0_Row {
    s32 field_0;   // which one it is
    f32 field_4;   // its height
    u64 field_8;   // the text on the right
    u64 field_10;  // in the middle
    u64 field_18;  // on the left
};
PKMN_SIZE_ASSERT(Unk_1426ea0_Row, 0x20);

// Shield has another text for one of the labels.
static inline u64 Unk_1426ea0_Label(u64 label) {
#if PKMN_IS_SHIELD
    if (label == 0x414c1c5b920e9abb)
        return 0x414c1d5b920e9c6e;
#endif
    return label;
}

// The rows that are on the screen at `time`: how many.
// 0x7101426ea0 (Shield 0x7101426ed0)
u32 Unk_1426ea0(void* a0, void* a1, f32 time) {
    Unk_1426bd0_Self* self = static_cast<Unk_1426bd0_Self*>(a0);
    Unk_1426ea0_Row* rows = static_cast<Unk_1426ea0_Row*>(a1);
    f32 height = 0.0f;
    s32 count = 0;
    for (s32 i = 0; i < self->field_148; ++i) {
        const Unk_1106320_Node row = self->field_120.Unk_1106320(i);
        height += row.Unk_11063e0("y_offset").Unk_11067c0(0.0f) + (i != 0 ? self->field_13c : 0.0f);
        const f32 start = height / self->field_138 + self->field_140;
        if (start > time)
            break;
        if (start + self->field_144 >= time) {
            const u64 left = Unk_1426ea0_Label(Unk_1106cd0(row.Unk_11063e0("left_staff"), 0));
            const u64 right = Unk_1426ea0_Label(Unk_1106cd0(row.Unk_11063e0("right_staff"), 0));
            const u64 center = Unk_1426ea0_Label(Unk_1106cd0(row.Unk_11063e0("center_staff"), 0));
            const f32 y = (time - start) * self->field_138 + -540.0f + self->field_13c * -0.5f;
            Unk_1426ea0_Row& out = rows[count++];
            out.field_0 = i;
            out.field_4 = y;
            out.field_8 = right;
            out.field_10 = center;
            out.field_18 = left;
        }
    }
    return count;
}
