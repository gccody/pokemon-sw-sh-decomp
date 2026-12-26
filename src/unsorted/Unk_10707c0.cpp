// Scope: common
//
// The player's looks unpacked, with the number its three digits make (0x71010707c0). Placeholder
// names: rename once the class is known.
#include <algorithm>
#include <iterator>

#include <types.h>

void Unk_b70e60(void* self);
void Unk_b70ea0(void* self);
void Unk_b70eb0(void* self, const void* looks);

// The packed form.
struct Unk_10707c0_Packed {
    explicit Unk_10707c0_Packed(const void* looks) {
        Unk_b70e60(this);
        Unk_b70eb0(this, looks);
    }
    ~Unk_10707c0_Packed() { Unk_b70ea0(this); }

    u64 field_0_0 : 3;
    u64 field_0_3 : 5;
    u64 field_0_8 : 4;
    u64 field_0_12 : 4;
    u64 field_0_16 : 4;
    u64 field_0_20 : 10;
    u64 field_0_30 : 2;
    u64 field_0_32 : 10;
    u64 field_0_42 : 10;
    u64 field_0_52 : 10;
    u64 field_0_62 : 2;
    u64 field_8_0 : 10;
    u64 field_8_10 : 10;
    u64 field_8_20 : 10;
    u64 field_8_30 : 2;
    u64 field_8_32 : 10;
    u64 field_8_42 : 10;
    u64 field_8_52 : 10;
    u64 field_8_62 : 2;
    u32 field_10_0 : 10;
    u32 field_10_10 : 10;
    u32 field_10_20 : 10;
    u32 field_10_30 : 2;
    u16 field_14_0 : 10;
    u16 field_14_10 : 5;
    u16 field_14_15 : 1;
};

struct Unk_10707c0 {
    u16 field_0[16] = {};
    u16 field_20 = 0;
    u8 field_22 = 0;

    explicit Unk_10707c0(const void* looks);
};
PKMN_OFFSET_ASSERT(Unk_10707c0, field_20, 0x20);

// 0x71010707c0
Unk_10707c0::Unk_10707c0(const void* looks) {
    Unk_10707c0_Packed packed(looks);
    field_0[0] = packed.field_0_3;
    field_0[1] = packed.field_0_20;
    field_0[2] = packed.field_0_32;
    field_0[3] = packed.field_0_42;
    field_0[4] = packed.field_0_52;
    field_0[5] = packed.field_8_0;
    field_0[6] = packed.field_8_10;
    field_0[7] = packed.field_8_20;
    field_0[8] = packed.field_8_32;
    field_0[9] = packed.field_8_42;
    field_0[10] = packed.field_8_52;
    field_0[11] = packed.field_10_0;
    field_0[12] = packed.field_10_10;
    field_0[13] = packed.field_10_20;
    field_0[14] = packed.field_14_0;
    field_0[15] = packed.field_14_10;
    const u8 digits[3] = {static_cast<u8>(packed.field_0_8), static_cast<u8>(packed.field_0_12),
                          static_cast<u8>(packed.field_0_16)};
    field_20 = 0;
    const s64 number =
        std::count_if(std::begin(digits), std::end(digits), [](u8 digit) { return digit != 15; });
    field_22 = static_cast<u8>(number) - (number != 0);
    u32 count = 0;
    for (const u8 digit : digits) {
        if (digit == 15)
            break;
        field_20 = field_20 * 10 + digit;
        ++count;
    }
    if (field_22 + 1u != count) {
        field_20 = 0;
        field_22 = 2;
    }
}
