// Scope: common
// Reads the record that holds Unk_1070050.h's numbers. Placeholder names:
// rename once the frames are known.
#include "Unk_106e150_View.h"
#include "Unk_1070050.h"

struct Unk_106f8b0_Name {
    void Clear() { memset(field_0, 0, sizeof(field_0)); }
    u16 field_0[13];
};

struct Unk_106f8b0_Value {
    Unk_106f8b0_Value(bool a, bool b, u8 c, u8 d, const Unk_1070050& numbers)
        : field_1c(a), field_20(b), field_24(c), field_25(d), field_26(numbers) {
        field_0.Clear();
    }

    Unk_106f8b0_Name field_0;
    u32 field_1c;
    u32 field_20;
    u8 field_24;
    u8 field_25;
    Unk_1070050 field_26;
};
PKMN_OFFSET_ASSERT(Unk_106f8b0_Value, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106f8b0_Value, field_26, 0x26);
PKMN_SIZE_ASSERT(Unk_106f8b0_Value, 0x4c);

inline Unk_106f8b0_Value Unk_106f8b0_ReadParts(const Unk_106e150_View& row) {
    const bool a = row.GetBits<0xc0, 1>();
    const bool b = row.GetBits<0xc1, 1>();
    const u8 c = row.GetBitsMax<0xc2, 4, 10>();
    const u8 d = row.Get<0x19, u8>();
    return Unk_106f8b0_Value(a, b, c, d, Unk_1070050(row.Sub<0x1a, 0x16>().field_8));
}

// 0x710106f8b0
// NON_MATCHING: the numbers' address is taken before the part's size is
// tested here, on both ways after it in the original.
Unk_106f8b0_Value Unk_106f8b0(void* data, u64 size) {
    const Unk_106e150_View row(static_cast<const u8*>(data), size);
    Unk_106f8b0_Value result = Unk_106f8b0_ReadParts(row);
    if (data != nullptr && size << 3 >= 0xc0)
        memcpy(result.field_0.field_0, data, 0x18);
    return result;
}
