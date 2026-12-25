// Scope: common
// Two functions on the record of 0x7100838300 (Unk_8383b0_Record): the message
// for the one entry it has, and which one that is.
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
struct Unk_838020_Message {
    u32 field_0;
    u16 field_4;
};
const Unk_838020_Message Unk_1f13040[] = {{1, 0x17c},
                                          {2, 0x1a8},
                                          {3, 0x190},
                                          {4, 0x168},
                                          {5, 0x150}};

inline const Unk_838020_Message* Unk_FindMessage(u32 kind) {
    for (const Unk_838020_Message& message : Unk_1f13040) {
        if (message.field_0 == kind)
            return &message;
    }
    return nullptr;
}

// 0x7100838020
// NON_MATCHING: the compiler makes a table of the search; the original has a
// switch of it.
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
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(out), 2, message->field_4);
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
