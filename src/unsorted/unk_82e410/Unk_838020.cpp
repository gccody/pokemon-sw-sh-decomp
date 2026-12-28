// Scope: common
// Functions on the record of 0x7100838300 (Unk_8383b0_Record): the messages for
// the entries it has, and which one there is.
#include <tuple>

#include "unsorted/unk_82e410/Blocks.h"

struct Unk_803c70;
struct Unk_803d20;
struct Unk_8383b0_Record;
void Unk_837e90(void* count, void* pokeId, void* kind, void* record);
void Unk_803d20_set(Unk_803d20* self, u32 kind, u16 message);
void Unk_803d60(Unk_840b50_List* self, u32 value);
bool Unk_838600(const Unk_8383b0_Record* self, u8 index);
u8 Unk_8385e0(const Unk_8383b0_Record* self, u8 index);

// A kind and its message.
// A kind and the message for it.
using Unk_838020_Message = std::tuple<u32, u16>;
PKMN_SIZE_ASSERT(Unk_838020_Message, 0x8);
const Unk_838020_Message Unk_1f13040[] = {{1, 0x17c},
                                          {2, 0x1a8},
                                          {3, 0x190},
                                          {4, 0x168},
                                          {5, 0x150}};

inline const Unk_838020_Message* Unk_FindMessage(u32 kind) {
    for (const Unk_838020_Message& message : Unk_1f13040) {
        if (std::get<0>(message) == kind)
            return &message;
    }
    return nullptr;
}

// A stat, and the messages for one Pokémon and for several.
using Unk_837d10_Row = std::tuple<u16, u16, u16>;
PKMN_SIZE_ASSERT(Unk_837d10_Row, 0x6);

// 0x7101f13014
static const Unk_837d10_Row Unk_1f13014[] = {
    {0x2e, 0x174, 0x1bd}, {0x2a, 0x1a0, 0x1be}, {0x2d, 0x188, 0x1bf}, {0x2c, 0x15c, 0x1c0},
    {0x2b, 0x140, 0x1bc}, {0x2f, 0x1d4, 0x1c1}, {0x30, 0x1bc, 0x1c2}};

inline const Unk_837d10_Row* Unk_FindRow(u16 id) {
    for (const Unk_837d10_Row& row : Unk_1f13014) {
        if (std::get<0>(row) == id)
            return &row;
    }
    return nullptr;
}

void Unk_837930(u8*, u8*, u8*, u16*, const Unk_8383b0_Record*);

// 0x7100837d10
void Unk_837d10(Unk_803c70* out, const Unk_8383b0_Record* record) {
    u8 count;
    u8 same;
    u8 pokeId;
    u16 id;
    Unk_837930(&count, &same, &pokeId, &id, record);
    if (count == 0)
        return;
    if (count == 1) {
        const u8 poke = pokeId;
        if (const Unk_837d10_Row* row = Unk_FindRow(id)) {
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(out), 2, std::get<1>(*row));
            Unk_803d60(reinterpret_cast<Unk_840b50_List*>(out), poke);
        }
        return;
    }
    if (same == 1) {
        if (const Unk_837d10_Row* row = Unk_FindRow(id))
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(out), 1, std::get<2>(*row));
        return;
    }
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(out), 1, 0x1c3);
}

// 0x7100838020
void Unk_838020(Unk_803c70* out, const Unk_8383b0_Record* record) {
    u8 count;
    u8 pokeId;
    u32 kind;
    Unk_837e90(&count, &pokeId, &kind, const_cast<Unk_8383b0_Record*>(record));
    if (count == 0)
        return;
    if (count == 1) {
        const u8 id = pokeId;
        if (const Unk_838020_Message* message = Unk_FindMessage(kind)) {
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(out), 2, std::get<1>(*message));
            Unk_803d60(reinterpret_cast<Unk_840b50_List*>(out), id);
        }
        return;
    }
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(out), 1, 0x1c4);
}

// 0x7100838100
void Unk_838100(void* a0, void* a1, void* a2) {
    u8* count = static_cast<u8*>(a0);
    u8* pokeId = static_cast<u8*>(a1);
    const Unk_8383b0_Record* record = static_cast<const Unk_8383b0_Record*>(a2);
    *count = 0;
    *pokeId = 0x1f;
    u8 index = 5;
    u8 n = 0;
    for (u32 i = 0; i < 5; ++i) {
        if (Unk_838600(record, i)) {
            ++n;
            index = i;
        }
    }
    *count = n;
    if (n == 1)
        *pokeId = Unk_8385e0(record, index);
}
