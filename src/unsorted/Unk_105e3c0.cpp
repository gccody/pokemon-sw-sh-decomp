// Scope: common
#include <types.h>

// A u16 that may be missing: the flag, then the value.
struct Unk_105e320_Arg2 {
    bool field_0;
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_105e320_Arg2, field_2, 0x2);

static inline bool Unk_105e320_Has(const Unk_105e320_Arg2& arg) {
    return arg.field_0;
}
// Whether it's there and no less than `value`.
static inline bool Unk_105e320_AtLeast(const Unk_105e320_Arg2& arg, u16 value) {
    return Unk_105e320_Has(arg) && arg.field_2 >= value;
}

// 0x710105e320
bool Unk_105e320(void*, u16 value, const Unk_105e320_Arg2* arg2) {
    if (value == 0xffff)
        return false;
    if (Unk_105e320_AtLeast(*arg2, 10000))
        return false;
    if (value >= 60000 && !Unk_105e320_Has(*arg2))
        return true;
    switch (value) {
        case 0:
        case 10000:
        case 20000:
        case 30000:
        case 40000:
        case 50000:
            return true;
        default:
            return false;
    }
}

// 0x710105e3c0
bool Unk_105e3c0(void*, u16 value) {
    switch (value) {
        case 0:
        case 10000:
        case 20000:
        case 30000:
        case 40000:
        case 50000:
            return true;
        default:
            return false;
    }
}
