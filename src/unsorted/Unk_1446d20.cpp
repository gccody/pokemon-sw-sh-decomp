// Scope: common
//
// Sets the weather icons of a map view: one for each of up to 60 places, whose animation's frame is
// the weather (Unk_12b1550.h). Placeholder names: rename once the class is known.
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_23f4760;
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);

s32 Unk_d62e30(u64);
struct Unk_1446d20_View {
    struct Item {
        u64 field_0;
        u8 _8[0x70];
    };
    u8 _0[0x100];
    u8 field_100[0x788];
    Item field_888[60];
};
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_888, 0x888);

// 0x7101446d20
void Unk_1446d20(u64 a0) {
    Unk_1446d20_View* self = reinterpret_cast<Unk_1446d20_View*>(a0);
    for (u8 i = 0; i < 60; ++i) {
        u64 key = self->field_888[i].field_0;
        if (key == 0xaf670d4c860758cf)
            break;
        s32 weather = Unk_d62e30(key);
        Unk_12b1550_Parts parts = {Unk_12b1550_Name("L_weather_%02d", i)};
        u64 anime = parts.Anime("weather_ptn");
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &anime);
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), anime,
                   weather > 8 ? 1 : static_cast<u16>(weather) + 1);
    }
}
