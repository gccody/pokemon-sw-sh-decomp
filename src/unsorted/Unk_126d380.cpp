// Scope: common
// The matching status of a camp's players: a view shows up to four of them, and what each is doing.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23f4760;
void Unk_e833a0(Unk_23f4760* body, const char* name);
void Unk_e83870(Unk_23f4760* body, const char* name, f32 frame);
void Unk_e83ac0(void* body, const char* pane, void* text, u32 kind);
bool Unk_14ab2b0(u64 parts, u64 key);

struct Unk_126d380_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;  // whether it's visible
};
Unk_126d380_Part* Unk_8f3180(void* parts, void* key);

// A part of a name.
inline Unk_126d380_Part* Unk_PartOf(void* parts, const char* name) {
    u64 key = Unk_5cfaf0_Name::Hash(name);
    return Unk_8f3180(parts, &key);
}

// A player: who, what they're doing, and what's known about them.
struct Unk_126d380_Player {
    u64 field_0;
    s32 field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
};
PKMN_SIZE_ASSERT(Unk_126d380_Player, 0x18);
PKMN_OFFSET_ASSERT(Unk_126d380_Player, field_10, 0x10);

struct Unk_126d380_Players {
    Unk_126d380_Player field_0[4];
};

struct Unk_126d380_Self {
    // Whether the animation of a name is done (true without parts).
    bool Unk_IsDone(const char* name) const {
        u64 key = Unk_5cfaf0_Name::Hash(name);
        if (field_2b0 == nullptr)
            return true;
        return Unk_14ab2b0(reinterpret_cast<u64>(field_2b0), reinterpret_cast<u64>(&key));
    }
    void Unk_Hide(const char* name) { Unk_PartOf(field_2b0, name)->field_58_0 = false; }
    void Unk_Start(const char* name) { Unk_e833a0(Body(), name); }
    Unk_23f4760* Body() { return reinterpret_cast<Unk_23f4760*>(field_100); }

    u8 _0[0x100];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x658 - 0x2b8];
    Unk_126d380_Players field_658;
    bool field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_126d380_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_126d380_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_126d380_Self, field_6b8, 0x6b8);

// Shows a player: what 0x710126d720 is called on.
struct Unk_126d380_Shower {
    Unk_126d380_Self* field_0;
    const Unk_126d380_Players* field_8;
};
void Unk_126d720(void* shower, u32 index);

// Names of each player's panes and animations.
struct Unk_126d380_Names {
    const char* field_0;
    const char* field_8;
};
extern const char* const Unk_24285a0[4];        // the pane of their name
extern const char* const Unk_24285c0[4];        // the icon's pattern
extern const Unk_126d380_Names Unk_24285e0[4];  // the icon coming and going
extern const Unk_126d380_Names Unk_2428620[4];  // not there, and there
extern const char* const Unk_2428660[4];        // the pane of their picture

// 0x710126d380
void Unk_126d380(Unk_126d380_Self* self, const Unk_126d380_Players* players) {
    if (!self->field_6b8 || !self->Unk_IsDone("anime_in"))
        return;
    Unk_126d380_Shower show = {self, players};
    for (s32 i = 0; i < 4; ++i) {
        const Unk_126d380_Player& now = players->field_0[i];
        const Unk_126d380_Player& was = self->field_658.field_0[i];
        if (now.field_0 != was.field_0) {
            if (now.field_0 == 0) {
                self->Unk_Hide(Unk_2428660[i]);
                Unk_e83ac0(self->Body(), Unk_24285a0[i], const_cast<char16_t*>(u""), 10);
                self->Unk_Start(Unk_24285e0[i].field_8);
                self->Unk_Start(Unk_2428620[i].field_0);
                continue;
            }
            if (now.field_10.m_ptr == nullptr)
                continue;
            Unk_126d720(&show, i);
        }
        if (now.field_0 != 0 && now.field_10.m_ptr != nullptr && was.field_10.m_ptr == nullptr)
            Unk_126d720(&show, i);
        if (now.field_8 != was.field_8) {
            switch (now.field_8) {
                case 1:
                case 6:
                    self->Unk_Start(Unk_24285e0[i].field_0);
                    Unk_e83870(self->Body(), Unk_24285c0[i], 1.0f);
                    break;
                case 2:
                    self->Unk_Start(Unk_24285e0[i].field_0);
                    Unk_e83870(self->Body(), Unk_24285c0[i], 0.0f);
                    break;
                case 7:
                    self->Unk_Start(Unk_24285e0[i].field_8);
                    break;
            }
        }
    }
    self->field_658 = *players;
}
