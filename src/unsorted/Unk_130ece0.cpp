// Scope: common
//
// Two sizes by a kind and a language (0x710130ece0): the second is larger for three of the
// languages. Placeholder names: rename once the class is known.
#include <types.h>

u8 Unk_7c2280();
u32 Unk_7c2af0(u8, bool);

struct Unk_130ece0_Sizes {
    f32 field_0;
    f32 field_4;
};

static inline bool Unk_130ece0_IsLarge(u32 language) {
    switch (language) {
        case 7:
        case 8:
        case 9:
            return true;
        default:
            return false;
    }
}

// 0x710130ece0
Unk_130ece0_Sizes Unk_130ece0(u32 kind, u32 language) {
    if (language == 10)
        language = Unk_7c2af0(Unk_7c2280(), false);
    if (!Unk_130ece0_IsLarge(language)) {
        switch (kind) {
            case 0:
                return {32.0f, 40.0f};
            case 1:
                return {42.0f, 52.0f};
            case 2:
                return {54.0f, 67.0f};
            case 3:
                return {100.0f, 124.0f};
            default:
                return {42.0f, 52.0f};
        }
    }
    switch (kind) {
        case 0:
            return {32.0f, 48.0f};
        case 1:
            return {42.0f, 63.0f};
        case 2:
            return {54.0f, 81.0f};
        case 3:
            return {100.0f, 150.0f};
        default:
            return {42.0f, 63.0f};
    }
}
