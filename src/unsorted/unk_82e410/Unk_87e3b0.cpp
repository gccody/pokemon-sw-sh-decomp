// Scope: common
// Battle event handlers (0x710087e3b0-0x710087ea8c): registering a
// Pokemon's handler table with the battle state's handler list (looked up by
// a value of the Pokemon in the table at 0x71023b6e70), removing it again,
// and handlers that read the event's variables through the handler object's
// leaf accessors (src/unsorted/leaf/Unk_819600.cpp) and set others.
// Placeholder names.
#include <cstring>

#include "unsorted/unk_82e410/Unk_890010.h"

// The battle state's handler list (as in Unk_890870.cpp).
struct Unk_7e8a20;
struct Unk_7e8c60;
struct Unk_7eaac0_Pool;
struct Unk_7e9b00_Node;
const Unk_7eaac0_Pool* Unk_7e8c60_call(const Unk_7e8c60* self);
Unk_7e9b00_Node* Unk_7eafc0(const Unk_7eaac0_Pool* self, u8 kind, u8 owner);
u32 Unk_7e9a00(u64 self, u8 index);
void Unk_7e8d00(void* self, void* node);
Unk_7e9b00_Node* Unk_7e8c70(Unk_7e8a20* self,
                            u32 arg1,
                            u32 arg2,
                            u32 arg3,
                            u32 arg4,
                            u32 arg5,
                            void* arg6,
                            u32 arg7);
u16 Unk_7ef3d0(Unk_7ee6b0* self, u32 index);

// The handler tables, by a value of the Pokemon (Unk_7eef50(poke, 0x12)).
// Each getter (the leaf functions of src/unsorted/leaf/Unk_87e6b0.cpp) sets
// the table's entry count, with an optional value in the high half.
using Unk_87e3b0_Getter = const u8* (*)(u32* info);
struct Unk_87e3b0_Entry {
    u32 key;
    Unk_87e3b0_Getter get;
};
PKMN_OFFSET_ASSERT(Unk_87e3b0_Entry, get, 0x8);
PKMN_SIZE_ASSERT(Unk_87e3b0_Entry, 0x10);
extern const Unk_87e3b0_Entry Unk_23b6e70[0xfb] __attribute__((visibility("hidden")));

static const Unk_87e3b0_Entry* Unk_87e3b0_Find(u16 key) {
    for (u32 i = 0; i < 0xfb; i++) {
        if (Unk_23b6e70[i].key == key)
            return &Unk_23b6e70[i];
    }
    return nullptr;
}

// NON_MATCHING: Unk_7e8c70's owner and count parameters are bytes (it
// passes them on to Unk_7eadb0 and a strb; this function passes w23 and the
// count's unmasked register), but its placeholder name has them as u32, so
// they get zero-extended here (two extra `and`s). Declared with u8 there, it
// matches.
// 0x710087e3b0
void Unk_87e3b0(void* self, Unk_7ee6b0* poke) {
    u32 value = Unk_7eef50(poke, 0x12);
    const Unk_87e3b0_Entry* entry = Unk_87e3b0_Find(value);
    if (entry == nullptr)
        return;
    u32 info;
    const u8* handlers = entry->get(&info);
    if (handlers == nullptr)
        return;
    u32 owner = Unk_7ee6b0_getField7d(poke);
    u16 arg4 = Unk_7ef3d0(poke, 0xc);
    u32 arg3 = info >> 16;
    if (arg3 == 0)
        arg3 = 7;
    info &= 0xffff;
    Unk_7e8c70(static_cast<Unk_7e8a20*>(self), 4, value, arg3, arg4, owner,
               const_cast<u8*>(handlers), info);
}

// 0x710087e4b0
void Unk_87e4b0(void* self, Unk_7ee6b0* poke) {
    const Unk_7eaac0_Pool* pool = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(self));
    u8 owner = Unk_7ee6b0_getField7d(poke);
    while (Unk_7e9b00_Node* node = Unk_7eafc0(pool, 4, owner)) {
        if (Unk_7e9a00(reinterpret_cast<u64>(node), 4) != 0)
            return;
        Unk_7e8d00(self, node);
    }
}

// 0x710087e540
void Unk_87e540(void* self, Unk_7ee6b0* first, Unk_7ee6b0* second) {
    const Unk_7eaac0_Pool* pool = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(self));
    u8 firstOwner = Unk_7ee6b0_getField7d(first);
    u8 secondOwner = Unk_7ee6b0_getField7d(second);
    Unk_7e9b00_Node* firstNode = Unk_7eafc0(pool, 4, firstOwner);
    Unk_7e9b00_Node* secondNode = Unk_7eafc0(pool, 4, secondOwner);
    if (firstNode != nullptr)
        Unk_7e8d00(self, firstNode);
    if (secondNode != nullptr)
        Unk_7e8d00(self, secondNode);
    Unk_87e3b0(self, first);
    Unk_87e3b0(self, second);
}

struct Unk_803e10;
void Unk_803e10_set(Unk_803e10* self);

// 0x710087e5f0
void Unk_87e5f0(void* self, u8 pokeId, u32 index) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    u32 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (target != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), index) == 0)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), index, 0);
    Unk_840b50_Arg arg;
    arg.field_1 = 1;
    arg.field_0 = pokeId;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 2, 0x114);
    Unk_803d60(&arg.field_4, target);
    Unk_803e10_set(reinterpret_cast<Unk_803e10*>(&arg.field_4));
    Unk_81a030(flow, arg);
}

// The target 0x71007f8cf0 sets (as in Unk_885b20.cpp), which 0x710081c1b0
// turns into a list of Pokemon.
struct Unk_87e6d0_Target {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_87e6d0_Target, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_87e6d0_Target, 0x8);
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
void Unk_7f8cf0_set(Unk_7f8cf0* self, u32 value, u8 arg2);
u8 Unk_81c1b0(const Unk_819600_Self* self, const Unk_7f98e0_Arg* arg, void* out);

// 0x710087e6d0
void Unk_87e6d0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_87e6d0_Target query;
    u8 ids[8];
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), 2, Unk_81bf40(flow, pokeId));
    u8 count = Unk_81c1b0(flow, reinterpret_cast<const Unk_7f98e0_Arg*>(&query), ids);
    if (count == 0)
        return;
    Unk_819a80(flow, pokeId);
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_8 = 1;
    arg.field_c = 0xff;
    arg.field_d = 1;
    arg.field_16 = 1;
    arg.field_1 = count;
    std::memcpy(&arg.field_2, ids, count);
    Unk_819df0(flow, arg);
    Unk_819ac0(flow, pokeId);
}

// 0x710087e7e0
void Unk_87e7e0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) == pokeId)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1);
}

// 0x710087e830
void Unk_87e830(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    u8 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x68);
    if (kind != 1)
        return;
    bool done = Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, done);
}

// 0x710087e8d0
void Unk_87e8d0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x25) != 6)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_8 = 5;
    arg.field_c = 1;
    arg.field_1 = 1;
    arg.field_2 = pokeId;
    arg.field_14 = 1;
    arg.field_16 = 0;
    Unk_819df0(flow, arg);
}

// 0x710087e9a0
void Unk_87e9a0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    u8 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16);
    if (kind == 0xe || kind == 9)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x800);
}

// 0x710087ea30
void Unk_87ea30(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}
