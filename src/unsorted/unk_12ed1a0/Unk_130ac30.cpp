// Scope: common
//
// A number as text, in wide or narrow digits. Placeholder names: rename once
// the text's class is known.
#include <algorithm>

#include <types.h>

struct Unk_67bea0_Buffer;
void Unk_67bf00(Unk_67bea0_Buffer* buffer, u16 c);
void Unk_67bfa0(void* buffer);

// The digits, wide and narrow, with a character for what isn't one at the end,
// and the powers of ten.
extern const u16 Unk_1f33650[11] __attribute__((visibility("hidden")));
extern const u16 Unk_1f33666[11] __attribute__((visibility("hidden")));
extern const u32 Unk_1f3367c[] __attribute__((visibility("hidden")));

// What stands in front of a number with fewer digits.
enum : u32 {
    Unk_130ac30_Nothing = 0,
    Unk_130ac30_Spaces = 1,
    Unk_130ac30_Zeros = 2,
};

// 0x710130ac30
void Unk_130ac30(void* a0, u32 a1, u32 digits, u32 fill, u32 narrow) {
    Unk_67bea0_Buffer* buffer = static_cast<Unk_67bea0_Buffer*>(a0);
    s32 value = a1;
    Unk_67bfa0(buffer);
    u32 rest = value < 0 ? -value : value;
    const u16* table = narrow == 0 ? Unk_1f33650 : Unk_1f33666;
    if (value < 0)
        Unk_67bf00(buffer, narrow == 0 ? 0x30fc : 0x2d);
    u32 power = Unk_1f3367c[digits - 1];
    do {
        u32 digit = static_cast<u16>(rest / power);
        rest -= digit * power;
        digit = std::min<u32>(digit, 10);
        if (fill == Unk_130ac30_Zeros) {
            Unk_67bf00(buffer, table[digit]);
        } else if (power == 1 || digit != 0) {
            Unk_67bf00(buffer, table[digit]);
            fill = Unk_130ac30_Zeros;
        } else if (fill == Unk_130ac30_Spaces) {
            Unk_67bf00(buffer, narrow == 0 ? 0x3000 : 0x20);
        }
        power /= 10;
    } while (power != 0);
}
