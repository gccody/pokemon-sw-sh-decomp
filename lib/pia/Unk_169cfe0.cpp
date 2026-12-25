// Scope: common
// The players of the stations in a mesh: copies of a station's entry, found by
// its number or by one of its players' numbers.
#include <pia/common/Unk_169cfe0.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

namespace nn {
namespace pia {

// A critical section.
class Unk_1655c60 {
public:
    void Unk_1655c80();  // enters
    void Unk_1655c90();  // leaves

    u64 _0[4];
};

}  // namespace pia
}  // namespace nn

struct Unk_169cfe0_Node {
    Unk_169cfe0_Node* field_0;
    Unk_169cfe0_Node* field_8;  // the next one
};

struct Unk_169cfe0_Entry : Unk_169cfe0_Node {
    bool Unk_HasPlayer(u64 id) const {
        return field_10.field_410[0] == id || field_10.field_410[1] == id || field_10.field_410[2] == id ||
               field_10.field_410[3] == id;
    }  // an inline helper (its name isn't the executable's)

    Unk_169cfe0_Players field_10;
    u8 field_440;
    u64 field_448;
};
PKMN_OFFSET_ASSERT(Unk_169cfe0_Entry, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_169cfe0_Entry, field_448, 0x448);

struct Unk_169cfe0_Self {
    Unk_169cfe0_Players field_0;
    Unk_169cfe0_Node field_430;
    u8 _440[0x8e78 - 0x440];
    nn::pia::Unk_1655c60 field_8e78;
};
PKMN_OFFSET_ASSERT(Unk_169cfe0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_169cfe0_Self, field_8e78, 0x8e78);

// 0x710169cfe0
Unk_165e060 Unk_169cfe0(const Unk_169cfe0_Players* self, Unk_169cfe0_Players* out) {
    if (out == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    memcpy(out->field_0, self->field_0, sizeof(self->field_0));
    for (u32 i = 0; i < 4; ++i) {
        out->field_2e0[i].vf2(&self->field_2e0[i]);
        out->field_120[i].vf2(&self->field_120[i]);
        out->field_400[i] = self->field_400[i];
        memcpy(out->field_20[i], self->field_20[i], sizeof(out->field_20[i]));
        out->field_410[i] = self->field_410[i];
    }
    out->Unk_CopyCounts(*self);
    return Unk_165e060Value<0>();
}

// The entry of a station, inline.
static inline const Unk_169cfe0_Players* Unk_FindStation(Unk_169cfe0_Self* self, u64 station) {
    self->field_8e78.Unk_1655c80();
    for (Unk_169cfe0_Node* node = self->field_430.field_8; node != &self->field_430; node = node->field_8) {
        Unk_169cfe0_Entry* entry = static_cast<Unk_169cfe0_Entry*>(node);
        if (entry->field_448 == station && entry->field_440 == 3) {
            self->field_8e78.Unk_1655c90();
            return &entry->field_10;
        }
    }
    self->field_8e78.Unk_1655c90();
    return nullptr;
}

// The entry of the station with a player, inline.
static inline const Unk_169cfe0_Players* Unk_FindPlayer(Unk_169cfe0_Self* self, u64 player) {
    const Unk_169cfe0_Players* found = nullptr;
    self->field_8e78.Unk_1655c80();
    for (Unk_169cfe0_Node* node = self->field_430.field_8; node != &self->field_430; node = node->field_8) {
        Unk_169cfe0_Entry* entry = static_cast<Unk_169cfe0_Entry*>(node);
        if (entry->field_440 == 3 && entry->Unk_HasPlayer(player)) {
            found = &entry->field_10;
            break;
        }
    }
    self->field_8e78.Unk_1655c90();
    return found;
}

// 0x710169d670
Unk_165e060 Unk_169d670(void* self, u64 station, Unk_169cfe0_Players* out) {
    if (station == 0 || out == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    const Unk_169cfe0_Players* players = Unk_FindStation(static_cast<Unk_169cfe0_Self*>(self), station);
    if (players == nullptr) {
        return Unk_165e060Value<0x2c09>();
    }
    memcpy(out->field_0, players->field_0, sizeof(players->field_0));
    for (u32 i = 0; i < 4; ++i) {
        out->Unk_CopyPlayer(i, *players);
    }
    out->Unk_CopyCounts(*players);
    return Unk_165e060Value<0>();
}

// 0x710169d8d0
Unk_165e060 Unk_169d8d0(void* self, u64 player, Unk_169cfe0_Players* out) {
    if (out == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    const Unk_169cfe0_Players* players = Unk_FindPlayer(static_cast<Unk_169cfe0_Self*>(self), player);
    if (players == nullptr) {
        return Unk_165e060Value<0x2c09>();
    }
    memcpy(out->field_0, players->field_0, sizeof(players->field_0));
    for (u32 i = 0; i < 4; ++i) {
        out->Unk_CopyPlayer(i, *players);
    }
    out->Unk_CopyCounts(*players);
    return Unk_165e060Value<0>();
}
