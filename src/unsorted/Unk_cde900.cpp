// Scope: common
// Picks one of the three held items in the personal data for this species and form.
// Placeholder names until the field classes are known.
#include <array>
#include <random>

#include <types.h>

#include "unsorted/Unk_13630d0.h"

void Unk_76bc60(u32 species, u16 form);
u32 Unk_76bc80(u32 field);

struct Unk_cde900_Context {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_cde900_Context, field_98, 0x98);
extern Unk_cde900_Context* Unk_24ba5a8;

// Two sets of three percentage weights, selected by bit 2.
extern const u8 Unk_1f24d6c[2][3] __attribute__((visibility("hidden")));

struct Unk_cde900_Options {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_cde900_Options, field_4, 4);

// 0x7100cde900 (Shield 0x7100cde930)
u16 Unk_cde900(void*, u32 species, u32 form, void* options) {
    Unk_76bc60(species, form);
    const std::array<u16, 3> items = {static_cast<u16>(Unk_76bc80(17)),
                                      static_cast<u16>(Unk_76bc80(18)),
                                      static_cast<u16>(Unk_76bc80(19))};
    if (items[0] == items[1])
        return items[0];

    const auto draw = std::uniform_int_distribution<u32>(0, 99)(*Unk_24ba5a8->field_98);
    const auto* settings = static_cast<const Unk_cde900_Options*>(options);
    const auto& rates = Unk_1f24d6c[(settings->field_4 >> 2) & 1];
    u32 total = 0;
    for (size_t i = 0; i < items.size(); i++) {
        total += rates[i];
        if (draw < total)
            return items[i];
    }
    return 0;
}
