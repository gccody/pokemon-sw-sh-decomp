// Scope: common
// Held item, mark and slot selection for wild encounters.
// Placeholder names until the field classes are known.
#include <array>

#include <types.h>

#include "gflib3/Unk_Random128.h"

void Unk_76bc60(u32 species, u16 form);
u32 Unk_76bc80(u32 field);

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

    const auto draw = Unk_RandomBelow(100);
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
    const u32 rare = Unk_RandomBelow(1000);
    const u32 personality = Unk_RandomBelow(100);
    const u32 uncommon = Unk_RandomBelow(50);
    const u32 weather = Unk_RandomBelow(50);
    const u32 timeOfDay = Unk_RandomBelow(50);
    const u32 fishing = Unk_RandomBelow(25);
    if (rare == 0)
        return 69;
    if (personality == 0)
        return Unk_1f24d34[Unk_RandomBelow(28)];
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

struct Unk_cdf480_Slot {
    u16 field_0;
    u16 field_2;  // species
    u16 field_4;  // form
};
PKMN_SIZE_ASSERT(Unk_cdf480_Slot, 6);
PKMN_OFFSET_ASSERT(Unk_cdf480_Slot, field_2, 2);
PKMN_OFFSET_ASSERT(Unk_cdf480_Slot, field_4, 4);

// Pick uniformly among occupied slots with a fixed form and either type matching.
// 0x7100cdf480 (Shield 0x7100cdf4b0)
s8 Unk_cdf480(void*, const Unk_cdf480_Slot* entries, u32 type) {
    std::array<s8, 10> matches;
    matches.fill(-1);
    u32 count = 0;
    for (u32 i = 0; i < 10; ++i) {
        const auto& entry = entries[i];
        if (entry.field_2 == 0 || entry.field_4 == 31)
            continue;
        Unk_76bc60(entry.field_2, entry.field_4);
        const u32 first = Unk_76bc80(6);
        const u32 second = Unk_76bc80(7);
        if (first == type || second == type)
            matches.at(count++) = i;
    }
    if (!count)
        return -1;
    return matches.at(Unk_RandomBelow(count));
}
