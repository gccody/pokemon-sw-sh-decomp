// Scope: common
// The animations of a page's layout by its kind. Placeholder names: rename
// once the class is known.
#include <stdio.h>

#include <types.h>

void Unk_6855a0(void* layout, u32 index, const char* name, bool a3);

struct Unk_c4bec0_Self {
    struct Name {
        const char* field_0;
        u64 field_8;
    };

    // Loads one of the animations, with the kind's number in place of "00".
    void Load(s32 index, s32 number) {
        char name[0x40] = {};
        snprintf(name, sizeof(name), "%s", field_80[index].field_0);
        for (u64 i = 0; name[i] != '\0'; ++i) {
            if (name[i] == '0' && name[i + 1] == '0') {
                const u32 at = i;
                snprintf(name + at, sizeof(name) - at, "%02d%s", number,
                         field_80[index].field_0 + (at + 2));
                break;
            }
        }
        Unk_6855a0(field_358, index - field_3a0, name, false);
    }

    u8 _0[0x80];
    Name field_80[13];
    u8 _150[0x8];
    s32 field_158;  // the kind
    u8 _15c[0x1fc];
    void* field_358;  // the layout
    u8 _360[0x40];
    s32 field_3a0;  // the first of its animations
};
PKMN_OFFSET_ASSERT(Unk_c4bec0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c4bec0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c4bec0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c4bec0_Self, field_3a0, 0x3a0);

// 0x7100c4bec0
void Unk_c4bec0(void* a0) {
    static const s32 numbers[] = {1, 5, 7, 9, 10, 11, 14, 15, 16, 17, 18, 19, 20};
    Unk_c4bec0_Self* self = static_cast<Unk_c4bec0_Self*>(a0);
    const s32 kind = self->field_158;
    s32 start = 0;
    s32 end = 0;
    switch (kind) {
        case 10:
            start = 6;
            end = 9;
            break;
        case 11:
            start = 9;
            end = 12;
            break;
        case 12:
            start = 3;
            end = 6;
            break;
    }
    if (kind >= 10 && kind <= 12) {
        self->field_3a0 = start;
        for (s32 i = start; i < end; ++i)
            Unk_6855a0(self->field_358, i - self->field_3a0, self->field_80[i].field_0, false);
    } else {
        self->field_3a0 = 0;
        const s32 number = numbers[kind];
        for (s32 i = 0; i < 3; ++i)
            self->Load(i, number);
    }
}
