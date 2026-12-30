// Scope: common
// What one of the camp's states tells the camp about who's in it. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1217700.h"

// A player: who, and the number.
struct Unk_1215df0_Peer {
    u64 field_0 = 0;
    s32 field_8 = -1;
};
PKMN_SIZE_ASSERT(Unk_1215df0_Peer, 0x10);

// The camp's players, as they're sent: packed.
#pragma pack(push, 4)
struct Unk_1215df0_Peers {
    using Peer = Unk_1215df0_Peer;
    struct Flag {
        u32 field_0 = 0;
        bool field_4 = false;
    };
    struct Place {
        u32 _0[3];
        u64 field_c = 0;
        u64 field_14 = 0;
        u32 field_1c = 0;
    };

    struct Unk_Last {
        u32 _0[3];
        u64 field_c;
        u64 field_14;
        u32 field_1c;
    };

    Unk_1215df0_Peers() {
        field_14c = 0;
        field_154 = 0;
        field_15c = false;
        field_284.field_c = 0;
        field_284.field_14 = 0;
        field_284.field_1c = 0;
    }

    Peer field_0[8];
    u32 field_80[0x31] = {};
    u32 field_144 = 2;
    u32 field_148 = 1;
    u64 field_14c;
    u64 field_154;
    bool field_15c;
    Flag field_160[3];
    u8 _178[8];
    u32 field_180 = 0;
    Place field_184[8];
    Unk_Last field_284;
};
#pragma pack(pop)
PKMN_SIZE_ASSERT(Unk_1215df0_Peers, 0x2a4);

// One of the people known: who, and in what way.
struct Unk_1215df0_Entry {
    u64 field_0;
    u32 field_8;
    u8 _c[0x18 - 0xc];
};
PKMN_SIZE_ASSERT(Unk_1215df0_Entry, 0x18);

struct Unk_1210240;
u8* Unk_1210240_getField148Ptr(Unk_1210240* self);
struct Unk_115a6e0;
u64 Unk_115a6e0_getField308(const Unk_115a6e0* self);

struct Unk_1215df0_Camp {
    u8 _0[0x90];
    Unk_1215df0_Peers field_90;
};
PKMN_OFFSET_ASSERT(Unk_1215df0_Camp, field_90, 0x90);

// Puts in who's known.
inline void Unk_1215df0_Set(Unk_1215df0_Peers& peers, const Unk_1215df0_Peers::Peer (&known)[4]) {
    for (u32 i = 0; i < 4; ++i)
        peers.field_0[i] = known[i];
}

// 0x7101215df0
void Unk_1215df0(Unk_1217700_Self* self) {
    Unk_1215df0_Peers peers;
    Unk_1215df0_Peers::Peer known[4];
    const Unk_1215df0_Entry* entries = reinterpret_cast<const Unk_1215df0_Entry*>(
        Unk_1210240_getField148Ptr(reinterpret_cast<Unk_1210240*>(self->field_98)));
    u32 count = 0;
    for (u32 i = 0; i < 4; ++i) {
        if (entries[i].field_8 == 6) {
            known[count].field_0 = entries[i].field_0;
            known[count].field_8 = count;
            ++count;
        }
    }
    if (known[0].field_0 == 0) {
        known[0].field_0 =
            Unk_115a6e0_getField308(reinterpret_cast<const Unk_115a6e0*>(Unk_11f2be0().m_ptr));
        known[0].field_8 = 0;
    }
    Unk_1215df0_Set(peers, known);
    reinterpret_cast<Unk_1215df0_Camp*>(Unk_1217700_CampOf(self))->field_90 = peers;
}
