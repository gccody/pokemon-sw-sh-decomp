// Scope: common
// How many units an object of the graphics library needs for a count, times its largest scale.
// Placeholder names.
#include <math.h>
#include <types.h>

struct Unk_17d88a0_Item {
    u8 _0[0xc];
    f32 field_c;
};
PKMN_SIZE_ASSERT(Unk_17d88a0_Item, 0x10);

// The items start at the same address as the header, whose last word they leave alone.
union Unk_17d88a0_List {
    struct {
        u32 field_0;
        s32 field_4;
    };
    Unk_17d88a0_Item items[1];
};

struct Unk_17d88a0_A0 {
    u8 _0[0x7e4];
    u8 field_7e4;
    u8 _7e5[0xb];
    u8 field_7f0;
    u8 _7f1[0xb];
    s32 field_7fc;
    f32 field_800;
    u8 _804[4];
    s32 field_808;
    u8 _80c[0x2c];
    u8 field_838;
    u8 _839[0x3b];
    u32 field_874;
    u8 _878[8];
    s32 field_880;
    u8 _884[4];
    s32 field_888;
    u8 _88c[0x1c];
    u8 field_8a8;
};
PKMN_OFFSET_ASSERT(Unk_17d88a0_A0, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_17d88a0_A0, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_17d88a0_A0, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_17d88a0_A0, field_8a8, 0x8a8);

struct Unk_17d88a0_238 {
    u8 _0[0x2b8];
    const Unk_17d88a0_List* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_17d88a0_238, field_2b8, 0x2b8);

struct Unk_17d88a0_548 {
    u8 _0[0x230];
    s32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_17d88a0_548, field_230, 0x230);

struct Unk_17d88a0_Self {
    u8 field_0;
    u8 _1[0x9f];
    const Unk_17d88a0_A0* field_a0;
    u8 _a8[0x190];
    const Unk_17d88a0_238* field_238;
    u8 _240[0x308];
    const Unk_17d88a0_548* field_548;
};
PKMN_OFFSET_ASSERT(Unk_17d88a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17d88a0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17d88a0_Self, field_548, 0x548);

// The largest of the items' scales and the object's own; at least 1 with a list.
static inline f32 GetMaxScale(const Unk_17d88a0_Self* self) {
    f32 scale = self->field_a0->field_800;
    const Unk_17d88a0_List* list = self->field_238->field_2b8;
    s32 i;
    s32 count;
    if (list == nullptr)
        goto end;
    count = list->field_4;
    for (i = 0; i < count; ++i) {
        f32 x = list->items[i].field_c;
        if (scale < x)
            scale = x;
    }
    if (scale < 1.0f)
        scale = 1.0f;
end:
    return scale;
}

// 0x71017d88a0 (Shield: 0x71017d8940)
u32 Unk_17d88a0(void* a0, u32 a1) {
    const Unk_17d88a0_Self* self = static_cast<const Unk_17d88a0_Self*>(a0);
    const Unk_17d88a0_A0* a = self->field_a0;
    f32 scale = GetMaxScale(self);
    u8 field_7f0 = a->field_7f0;
    u8 field_8a8 = a->field_8a8;
    s32 total = a->field_7fc;
    s32 extra = a->field_808;
    f32 totalF = total == 0 ? 1.0f : static_cast<f32>(total);
    f32 divisor = static_cast<f32>(extra + 1);
    s32 p = static_cast<s32>(ceilf(totalF / divisor));
    s32 q = static_cast<s32>(ceilf(static_cast<f32>(static_cast<s32>(a1)) / divisor));
    s32 count = (p < q || field_8a8) && field_7f0 ? p : q;
    f32 scaled = scale * count;
    f32 whole = ceilf(scale);
    s32 result = static_cast<s32>(whole + ceilf(scaled));
    if (a->field_874 == 0) {
        if (a->field_838 == 2)
            result *= a->field_880;
        else if (a->field_838 == 13)
            result *= a->field_888;
    }
    if (self->field_0 != 0 && a->field_7e4 == 0)
        result *= self->field_548->field_230;
    return result;
}
