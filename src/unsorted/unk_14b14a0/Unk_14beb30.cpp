// Scope: common
//
// Whether a picture's data can't be shown: a value out of its range. Placeholder names: rename once
// the classes are known.
#include <types.h>

bool Unk_1100aa0(void* data, u32 kind);

struct Unk_14beb30_Data {
    u8 _0[0x1a];
    u8 field_1a;
    u8 field_1b;  // its kind
    u8 _1c[0x9];
    u8 field_25;
    u8 _26[0x14e];
    u8 field_174;
    u8 field_175;
    u8 field_176;
    u8 field_177;
    u8 field_178;
    u8 _179[0x3];
    f32 field_17c[2];
    f32 field_184;
    f32 field_188[2];
    f32 field_190;
    f32 field_194;
    f32 field_198;
    f32 field_19c;
    f32 field_1a0;
    u8 field_1a4;
    u8 field_1a5;
};
PKMN_OFFSET_ASSERT(Unk_14beb30_Data, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_14beb30_Data, field_1a4, 0x1a4);

namespace {
inline bool Unk_IsBetween(f32 value, f32 low, f32 high) {
    return (value > low) && (value < high);
}
}  // namespace

// 0x71014beb30
bool Unk_14beb30(void* a0) {
    Unk_14beb30_Data* data = static_cast<Unk_14beb30_Data*>(a0);
    bool bad = !Unk_1100aa0(data, data->field_1b);
    bad |= !(data->field_1b >= 1 && data->field_1b <= 10 && data->field_1b != 6);
    bad |= !(data->field_1a <= 1);
    bad |= !(data->field_25 <= 2 || data->field_25 == 0xff);
    bad |= !(data->field_174 <= 0x37);
    bad |= !(data->field_175 <= 0x14);
    bad |= !(data->field_176 <= 0x14);
    bad |= !(data->field_177 <= 4);
    bad |= !(data->field_178 <= 8);
    bad |= !(data->field_1a4 <= 0x1d);
    bad |= !(data->field_1a5 <= 0x13);
    bad |= !(data->field_1a0 >= 6.0f && data->field_1a0 <= 50.0f);
    bad |= !(Unk_IsBetween(data->field_184, 395.0f, 405.0f));
    bad |= !(Unk_IsBetween(data->field_190, -5.0f, 5.0f));
    bad |= !(Unk_IsBetween(data->field_17c[0] - data->field_188[0], -1.0f, 1.0f));
    bad |= !(Unk_IsBetween(data->field_17c[1] - data->field_188[1], -1.0f, 1.0f));
    bad |= !(Unk_IsBetween(data->field_194, -2.0f, 2.0f));
    bad |= !(data->field_198 >= -90.0f && data->field_198 <= 90.0f);
    bad |= !(Unk_IsBetween(data->field_19c, -2.0f, 2.0f));
    return bad;
}
