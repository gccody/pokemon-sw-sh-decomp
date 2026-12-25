// Scope: common
//
// The Pokedex's view of where a Pokemon lives ("ViewBunpu"): the next one of
// the list.
#include "battle/battle_engine/Unk_1379600.h"
#include "contents/pokedex/Unk_dex.h"

// The save data's Pokedex.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
inline Unk_2432ae0* Unk_Dex() {
    return Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
}
void Unk_1379150(Unk_2432ae0* self, u16 value);

// The view (vtable 0x7102448660).
class Unk_2448660 : public Unk_23f4660 {
public:
    // The next species of the list that's registered, `step` at a time (0
    // when there's no list).
    u32 Unk_Next(s32 step) const {
        if (field_5d8 == nullptr || field_5d4 == 0)
            return 0;
        for (s32 i = 0; i < 400; ++i) {
            if (field_5d8[i] != field_5d4)
                continue;
            s32 at = i;
            for (u32 j = 0; j < 400; ++j) {
                at += step;
                at = at > 399 ? 0 : at < 0 ? 399 : at;
                if (Unk_IsRegistered(at))
                    return field_5d8[at];
            }
            break;
        }
        return field_5d4;
    }
    // The next species of the list that's registered, `step` at a time: the
    // one shown when there's no list.
    u32 Unk_NextOrSame(s32 step) const {
        const u32* list = field_5d8;
        u32 species = field_5d4;
        if (list == nullptr || species == 0)
            return species;
        for (s32 i = 0; i < 400; ++i) {
            if (list[i] != species)
                continue;
            s32 at = i;
            for (u32 j = 0; j < 400; ++j) {
                at += step;
                at = at > 399 ? 0 : at < 0 ? 399 : at;
                if (Unk_IsRegistered(at))
                    return field_5d8[at];
            }
            break;
        }
        return field_5d4;
    }
    bool Unk_IsRegistered(s32 index) const {
        return field_5d8[index] != 0 && Unk_Dex()->Unk_1379b90(field_5d8[index]);
    }

    // What was pressed.
    u32 field_5cc;
    bool field_5d0;
    // The species shown, and the list of the Pokedex's 400.
    u32 field_5d4;
    const u32* field_5d8;
    bool field_5e0;
    u8 _5e1[0x5f8 - 0x5e1];
    bool field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_2448660, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_2448660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2448660, field_5f8, 0x5f8);

// Whether one of the buttons was pressed.
bool Unk_ea4760(const void* input, u64 buttons);

// 0x7102448760
static const Unk_5cfad0_Literal Unk_2448760("Play_UI_common_cancel");
// 0x7102448778
static const Unk_5cfad0_Literal Unk_2448778("Play_UI_common_decide");
// 0x7102448790
static const Unk_5cfad0_Literal Unk_2448790("Play_UI_common_select");

// 0x71015313a0
bool Unk_15313a0(Unk_2448660* self, const void* input) {
    if (!self->field_5d0)
        return false;
    if (Unk_ea4760(input, 0x2000000000000)) {
        Unk_1502120(Unk_2448760.Unk_5cfad0());
        self->field_5cc = 1;
        return true;
    }
    if (self->field_5e0 && Unk_ea4760(input, 0x1000000000000)) {
        Unk_1502120(Unk_2448778.Unk_5cfad0());
        self->field_5cc = 2;
        return true;
    }
    if (Unk_ea4760(input, 0x400000000)) {
        Unk_1502120(Unk_2448778.Unk_5cfad0());
        self->field_5cc = 3;
        return true;
    }
    if (self->field_5f8 && Unk_ea4760(input, 0x8000000000)) {
        Unk_1502120(Unk_2448778.Unk_5cfad0());
        self->field_5cc = 4;
        return true;
    }
    if (Unk_ea4760(input, 0x40)) {
        u32 next = self->Unk_Next(-1);
        if (next != 0 && next != self->field_5d4) {
            Unk_1502120(Unk_2448790.Unk_5cfad0());
            self->field_5cc = 5;
            return true;
        }
    } else if (Unk_ea4760(input, 0x80)) {
        u32 next = self->Unk_Next(1);
        if (next != 0 && next != self->field_5d4) {
            Unk_1502120(Unk_2448790.Unk_5cfad0());
            self->field_5cc = 6;
            return true;
        }
    }
    return false;
}

// 0x7101532150: shows the next one.
void Unk_1532150(void* a0, u32 step) {
    Unk_2448660* self = static_cast<Unk_2448660*>(a0);
    Unk_2432ae0* dex = Unk_Dex();
    self->field_5d4 = self->Unk_NextOrSame(step);
    Unk_1379150(dex, self->field_5d4);
}
