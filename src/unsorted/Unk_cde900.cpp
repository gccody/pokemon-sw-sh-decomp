// Scope: common
// Held item and mark selection for wild encounters.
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

namespace {
u32 Draw(u32 limit) {
    return std::uniform_int_distribution<u32>(0, limit - 1)(*Unk_24ba5a8->field_98);
}
}  // namespace

// 0x7100cde900 (Shield 0x7100cde930)
u16 Unk_cde900(void*, u32 species, u32 form, void* options) {
    Unk_76bc60(species, form);
    const std::array<u16, 3> items = {static_cast<u16>(Unk_76bc80(17)),
                                      static_cast<u16>(Unk_76bc80(18)),
                                      static_cast<u16>(Unk_76bc80(19))};
    if (items[0] == items[1])
        return items[0];

    const auto draw = Draw(100);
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

// A point in time, broken down.
struct Unk_eaf6b0_Time {
    u32 field_0;  // the second
    u32 field_4;  // the minute
    s32 field_8;  // the hour
    u8 _c[0x2c];
};
PKMN_OFFSET_ASSERT(Unk_eaf6b0_Time, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_eaf6b0_Time, 0x38);
void Unk_eaec80(void* time);
u32 Unk_d63270();
extern const u16 Unk_1f24d34[28] __attribute__((visibility("hidden")));

struct Unk_cdea20_Self {
    u8 _0[0x278];
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_cdea20_Self, field_278, 0x278);
PKMN_SIZE_ASSERT(Unk_cdea20_Self, 0x27c);

// 0x7100cdea20 (Shield 0x7100cdea50)
u16 Unk_cdea20(void* object) {
    auto* self = static_cast<Unk_cdea20_Self*>(object);
    // Draw every category before testing any of them. Only a personality mark needs a second draw.
    const u32 rare = Draw(1000);
    const u32 personality = Draw(100);
    const u32 uncommon = Draw(50);
    const u32 weather = Draw(50);
    const u32 timeOfDay = Draw(50);
    const u32 fishing = Draw(25);
    if (rare == 0)
        return 69;
    if (personality == 0)
        return Unk_1f24d34[Draw(28)];
    if (uncommon == 0)
        return 68;
    if (weather == 0) {
        switch (Unk_d63270()) {
            case 1:
                return 57;
            case 2:
                return 58;
            case 3:
                return 59;
            case 4:
                return 60;
            case 5:
                return 61;
            case 6:
                return 62;
            case 7:
                return 63;
            case 8:
                return 64;
        }
    }
    if (timeOfDay == 0) {
        Unk_eaf6b0_Time time;
        Unk_eaec80(&time);
        switch (time.field_8) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                return 54;
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                return 56;
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
                return 53;
            case 19:
                return 55;
            case 20:
            case 21:
            case 22:
            case 23:
                return 54;
        }
    }
    if (fishing == 0 && self->field_278 == 1)
        return 66;
    return 255;
}
