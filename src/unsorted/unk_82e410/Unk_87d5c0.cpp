// Scope: common
// Battle event handlers (0x710087d5c0-0x710087dac4): the handler tables of
// one kind of battle effect, looked up by the effect's id in Unk_23b4ce0
// (each getter sets the table's entry count) and registered with the battle
// state's handler list, removing them again, and handlers that read the
// event's variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp) and set others. Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

// The handler tables the getters return (0x10 bytes an entry).
extern const u8 Unk_23b4d80[0x10] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4d90[0x10] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4da0[0x30] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4dd0[0x10] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4e90[0x20] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4eb0[0x30] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4ee0[0x30] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4f10[0x20] __attribute__((visibility("hidden")));
extern const u8 Unk_23b4f30[0x10] __attribute__((visibility("hidden")));

// 0x710087d5c0
const u8* Unk_87d5c0(u32* info, u8 kind) {
    switch (kind) {
        case 5:
            *info = 1;
            return Unk_23b4d80;
        case 6:
            *info = 1;
            return Unk_23b4d90;
        case 7:
            *info = 3;
            return Unk_23b4da0;
    }
    *info = 1;
    return Unk_23b4dd0;
}

// 0x710087d6f0
const u8* Unk_87d6f0(u32* info, u8 kind) {
    switch (kind) {
        case 1:
            *info = 2;
            return Unk_23b4e90;
        case 2:
            *info = 3;
            return Unk_23b4eb0;
        case 3:
            *info = 3;
            return Unk_23b4ee0;
        case 4:
            *info = 2;
            return Unk_23b4f10;
    }
    *info = 1;
    return Unk_23b4f30;
}

// The other getters: tools/leafgen.py placeholders over a struct of the
// count (src/unsorted/leaf/Unk_87d610.cpp), which ignore the kind.
struct Unk_87d610;
struct Unk_87d630;
struct Unk_87d650;
struct Unk_87d670;
struct Unk_87d690;
struct Unk_87d6b0;
struct Unk_87d6d0;
struct Unk_87d740;
const u8* Unk_87d610_update(Unk_87d610* self);
const u8* Unk_87d630_update(Unk_87d630* self);
const u8* Unk_87d650_update(Unk_87d650* self);
const u8* Unk_87d670_update(Unk_87d670* self);
const u8* Unk_87d690_update(Unk_87d690* self);
const u8* Unk_87d6b0_update(Unk_87d6b0* self);
const u8* Unk_87d6d0_update(Unk_87d6d0* self);
const u8* Unk_87d740_update(Unk_87d740* self);

using Unk_87d760_Getter = const u8* (*)(u32* info, u32 kind);
struct Unk_87d760_Entry {
    u32 id;
    Unk_87d760_Getter get;
};
PKMN_OFFSET_ASSERT(Unk_87d760_Entry, get, 0x8);
PKMN_SIZE_ASSERT(Unk_87d760_Entry, 0x10);

#define UNK_87D760_GETTER(f) reinterpret_cast<Unk_87d760_Getter>(f)
extern const Unk_87d760_Entry Unk_23b4ce0[10] __attribute__((visibility("hidden"))) = {
    {0, UNK_87D760_GETTER(Unk_87d5c0)},        {1, UNK_87D760_GETTER(Unk_87d610_update)},
    {2, UNK_87D760_GETTER(Unk_87d630_update)}, {3, UNK_87D760_GETTER(Unk_87d650_update)},
    {4, UNK_87D760_GETTER(Unk_87d670_update)}, {5, UNK_87D760_GETTER(Unk_87d690_update)},
    {7, UNK_87D760_GETTER(Unk_87d6b0_update)}, {6, UNK_87D760_GETTER(Unk_87d6d0_update)},
    {8, UNK_87D760_GETTER(Unk_87d6f0)},        {9, UNK_87D760_GETTER(Unk_87d740_update)},
};
#undef UNK_87D760_GETTER

// The battle state's handler list (as in Unk_87e3b0.cpp).
struct Unk_7e8a20;
struct Unk_7e8c60;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_7e9b00_Node;
const Unk_7eaac0_Pool* Unk_7e8c60_call(const Unk_7e8c60* self);
Unk_7e9b00_Node* Unk_7eaf50(const Unk_7eaac0_Pool* self, u8 kind);
Unk_7e9b00_Node* Unk_7eb050(const Unk_7eaac0_Pool* self, Unk_7e9b00_Node* node, bool arg2);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0* self);
void Unk_7e8d00(void* self, void* node);
Unk_7e9b00_Node*
Unk_7e8c70(Unk_7e8a20* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u8 arg5, void* arg6, u8 arg7);

// 0x710087d760
bool Unk_87d760(void* self, u32 id, u32 kind) {
    for (u32 i = 0; i < 10; i++) {
        if (Unk_23b4ce0[i].id != id)
            continue;
        u32 info;
        const u8* handlers = Unk_23b4ce0[i].get(&info, kind);
        if (handlers == nullptr)
            return false;
        Unk_7e8c70(static_cast<Unk_7e8a20*>(self), 3, id, 4, 0, kind, const_cast<u8*>(handlers),
                   info);
        return true;
    }
    return false;
}

// 0x710087d7f0
void Unk_87d7f0(void* self, u32 id) {
    const Unk_7eaac0_Pool* pool = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(self));
    Unk_7e9b00_Node* node = Unk_7eaf50(pool, 3);
    while (node != nullptr) {
        Unk_7e9b00_Node* next = Unk_7eb050(pool, node, true);
        if (Unk_7e9ba0_getField38(reinterpret_cast<const Unk_7e9ba0*>(node)) == id)
            Unk_7e8d00(self, node);
        node = next;
    }
}

u8 Unk_81a310(const Unk_819600_Self* self);

// 0x710087d880
void Unk_87d880(void* self, u8) {
    if (Unk_81a310(static_cast<const Unk_819600_Self*>(self)) != 5)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 9)
        return;
    u8 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b);
    if (kind == 1 || kind == 2)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x25, 0x1b);
}

// 0x710087d900
void Unk_87d900(void* self, u8) {
    if (Unk_81a310(static_cast<const Unk_819600_Self*>(self)) != 6)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0xa)
        return;
    u8 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b);
    if (kind == 1 || kind == 2)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x25, 0x1c);
}

// Named (void*, u64) by tools/leafgen.py; it takes two u8s (see
// src/unsorted/unk_761f70/Unk_786de0.cpp, Unk_787000) and returns its tail
// call's u32.
u32 Unk_7f7130_call(u8 kind, u8 arg2);

// NON_MATCHING: only by name. It calls Unk_7f7130_call as (u8, u8), which
// its name _Z15Unk_7f7130_callPvm spells (void*, u64); the rest matches.
// 0x710087d980
void Unk_87d980(void* self, u8) {
    if (Unk_81a310(static_cast<const Unk_819600_Self*>(self)) != 7)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x15) != 2)
        return;
    u32 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16);
    if (Unk_7f7130_call(kind, 2) == 8)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x3d, 7);
}

// NON_MATCHING: only by name. It calls Unk_7f7130_call as (u8, u8), which
// its name _Z15Unk_7f7130_callPvm spells (void*, u64); the rest matches.
// 0x710087da00
void Unk_87da00(void* self, u8) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_81a310(flow) != 7)
        return;
    u32 pokeId = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);
    if (!Unk_7f0670(Unk_8196d0(flow, pokeId), 2))
        return;
    u32 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16);
    if (Unk_7f7130_call(kind, 2) != 8)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x3a) != 0)
        return;
    Unk_840b50_Arg arg;
    arg.field_0 = 0x1f;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&arg.field_4), 1, 0x127);
    Unk_81a030(flow, arg);
}
