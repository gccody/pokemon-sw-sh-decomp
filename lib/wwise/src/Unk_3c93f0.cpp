// Scope: common
// Wwise: what a change of a property's value does to what plays. Placeholder
// names.
#include <types.h>

void Unk_34f5e0(void*, u32, f32, f32);

struct Unk_3c93f0_20 {
    u8 _0[0x120];
    f32 field_120;
};
PKMN_OFFSET_ASSERT(Unk_3c93f0_20, field_120, 0x120);

struct Unk_3c93f0_158 {
    struct Entry {
        u16 field_0;
        u8 _2[0x7e];
    };

    // Whether a count comes from or goes to 0 is to be told.
    void Unk_Set(u16& count, u16 value) {
        bool changed = (count != 0) != (value != 0);
        field_344_1 = changed;
        count = value;
        if (changed && field_20 != nullptr)
            field_20->field_120 = 101.0f;
    }

    u8 _0[0x20];
    Unk_3c93f0_20* field_20;
    u8 _28[0x118];
    Entry field_140[4];
    u16 field_340;
    u8 _342[2];
    u8 field_344_0 : 1;
    u8 field_344_1 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3c93f0_158, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_3c93f0_158, field_340, 0x340);

struct Unk_3c93f0_T {
    u8 _0[0x60];
    f32 field_60;
    u8 _64[0xf4];
    Unk_3c93f0_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_3c93f0_T, field_158, 0x158);

// 0x71003c93f0
void Unk_3c93f0(void* a0, u32 prop, f32 value, f32 change) {
    Unk_3c93f0_T* self = static_cast<Unk_3c93f0_T*>(a0);
    switch (prop) {
        case 5:
            self->field_60 += change;
            break;
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20: {
            Unk_3c93f0_158* p = self->field_158;
            u16& count = p->field_140[prop - 0x1d].field_0;
            p->Unk_Set(count, count + static_cast<s32>(change));
            break;
        }
        case 0x21: {
            Unk_3c93f0_158* p = self->field_158;
            p->Unk_Set(p->field_340, p->field_340 + static_cast<s32>(change));
            break;
        }
        default:
            Unk_34f5e0(self, prop, value, change);
            break;
    }
}
