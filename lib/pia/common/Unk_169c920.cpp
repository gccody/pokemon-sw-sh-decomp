// Scope: common
//
// A player's information, and what holds one player's and a pool of 32 others'
// (placeholders: the classes aren't known).
#include <string.h>

#include "pia/common/Unk_16cc450.h"
#include "pia/common/Unk_174be20.h"

void Unk_16672c0(void* self);  // a player's information's constructor

// A text (common::FixedString<N>), as far as it's used here.
struct Unk_169c9f0_String {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();

    void Clear() { vf3(); }
};
struct Unk_169c920_Player {
    // one of its four
    void Unk_Clear(size_t i) {
        field_2e0[i].m_String.Clear();
        field_120[i].m_String.Clear();
        field_400[i] = 0xff;
        memset(field_20[i], 0, sizeof(field_20[i]));
        field_410[i] = 0;
    }

    u8 field_0[0x20];
    u8 field_20[4][0x40];
    struct {
        Unk_169c9f0_String m_String;
        u8 _8[0x68];
    } field_120[4];
    struct {
        Unk_169c9f0_String m_String;
        u8 _8[0x40];
    } field_2e0[4];
    u8 field_400[4];
    u16 field_404;
    bool field_406;
    u32 field_408;
    u64 field_410[4];
};
PKMN_OFFSET_ASSERT(Unk_169c920_Player, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_169c920_Player, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_169c920_Player, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_169c920_Player, field_410, 0x410);
PKMN_SIZE_ASSERT(Unk_169c920_Player, 0x430);
struct Unk_169c920_PlayerData {
    Unk_169c920_PlayerData() { Unk_16672c0(this); }

    u8 _0[sizeof(Unk_169c920_Player)];
};
struct Unk_169c920_Item {
    u8 _0[0x440];
} __attribute__((packed));

struct Unk_169c920_Self {
    Unk_169c920_Self();

    alignas(8) Unk_169c920_PlayerData field_0;
    Unk_16cf010_Pool<Unk_169c920_Item, 0x20> field_430;
    u16 field_8e70;
    alignas(8) nn::pia::Unk_1655c60 field_8e78;
};
PKMN_OFFSET_ASSERT(Unk_169c920_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_169c920_Self, field_8e70, 0x8e70);
PKMN_OFFSET_ASSERT(Unk_169c920_Self, field_8e78, 0x8e78);

void Unk_169c9f0(void* self, void* player);

// 0x710169c920
Unk_169c920_Self::Unk_169c920_Self() : field_8e70(0), field_8e78(-1) {
    Unk_169c9f0(this, &field_0);
}

// 0x710169c9f0
// Clears a player's information.
void Unk_169c9f0(void*, void* a1) {
    auto* player = static_cast<Unk_169c920_Player*>(a1);
    memset(player->field_0, 0, sizeof(player->field_0));
    for (size_t i = 0; i < 4; ++i) {
        player->Unk_Clear(i);
    }
    player->field_404 = 0;
    player->field_406 = false;
    player->field_408 = 0;
}
