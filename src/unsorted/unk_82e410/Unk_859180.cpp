// Scope: common
// Registering a Pokemon's handler table with the battle state's handler list
// (Unk_7e8c70), looked up by an id in a table of getters: an effect's by the
// Pokemon's own value (0x7100859180) or by one given (0x7100859320), and a
// move's (0x7100868a00), which isn't added again while the Pokemon has it.
// Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_7e8a20;
struct Unk_7e8c60;
struct Unk_7e9a20;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_7e9b00_Node;
struct Unk_7f09c0;
const Unk_7eaac0_Pool* Unk_7e8c60_call(const Unk_7e8c60* self);
Unk_7e9b00_Node* Unk_7eafc0(const Unk_7eaac0_Pool* self, u8 kind, u8 owner);
Unk_7e9b00_Node* Unk_7eb050(const Unk_7eaac0_Pool* self, Unk_7e9b00_Node* node, bool arg2);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0* self);
void Unk_7e9a10(u64 self, u8 index, u32 value);
void Unk_7e9a20_set(Unk_7e9a20* self);
Unk_7e9b00_Node*
Unk_7e8c70(Unk_7e8a20* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u8 arg5, void* arg6, u8 arg7);
u32 Unk_7ef3d0(Unk_7ee6b0* self, u32 index);
u32 Unk_7f09c0_getField76(const Unk_7f09c0* self);

// A getter sets the table's entry count.
using Unk_859180_Getter = const u8* (*)(u32* count);
struct Unk_859180_Entry {
    u16 key;
    Unk_859180_Getter get;
};
PKMN_OFFSET_ASSERT(Unk_859180_Entry, get, 0x8);
PKMN_SIZE_ASSERT(Unk_859180_Entry, 0x10);
extern const Unk_859180_Entry Unk_23aea00[0xc5] __attribute__((visibility("hidden")));

struct Unk_868a00_Entry {
    u32 key;
    Unk_859180_Getter get;
};
PKMN_SIZE_ASSERT(Unk_868a00_Entry, 0x10);
extern const Unk_868a00_Entry Unk_23b17e0[0x136] __attribute__((visibility("hidden")));

// The index of a key's entry, or how many there are.
inline u32 Unk_859180_Find(u16 key) {
    for (size_t i = 0; i < 0xc5; i++) {
        if (Unk_23aea00[i].key == key)
            return i;
    }
    return 0xc4;
}

// 0x7100859180
void Unk_859180(void* self, Unk_7ee6b0* poke) {
    u32 key = Unk_7f09c0_getField76(reinterpret_cast<const Unk_7f09c0*>(poke));
    u32 index = Unk_859180_Find(key);
    if (index == 0xc4)
        return;
    u32 count;
    const u8* handlers = Unk_23aea00[index].get(&count);
    if (handlers == nullptr)
        return;
    u32 arg4 = Unk_7ef3d0(poke, 0xc);
    u8 owner = Unk_7ee6b0_getField7d(poke);
    Unk_7e8c70(static_cast<Unk_7e8a20*>(self), 5, key, 8, static_cast<u16>(arg4), owner,
               const_cast<u8*>(handlers), count);
}

// 0x7100859320
Unk_7e9b00_Node* Unk_859320(void* self, void* a1, u32 a2) {
    Unk_7ee6b0* poke = static_cast<Unk_7ee6b0*>(a1);
    u16 key = a2;
    if (key == 0)
        return nullptr;
    u32 index = Unk_859180_Find(key);
    if (index == 0xc4)
        return nullptr;
    u32 count;
    const u8* handlers = Unk_23aea00[index].get(&count);
    if (handlers == nullptr)
        return nullptr;
    u32 arg4 = Unk_7ef3d0(poke, 0xc);
    u8 owner = Unk_7ee6b0_getField7d(poke);
    Unk_7e9b00_Node* node =
        Unk_7e8c70(static_cast<Unk_7e8a20*>(self), 5, a2, 8, static_cast<u16>(arg4), owner,
                   const_cast<u8*>(handlers), count);
    if (node != nullptr) {
        Unk_7e9a20_set(reinterpret_cast<Unk_7e9a20*>(node));
        Unk_7e9a10(reinterpret_cast<u64>(node), 6, 1);
    }
    return node;
}

// 0x7100868a00
bool Unk_868a00(void* self, Unk_7ee6b0* poke, u32 id, u32 arg3) {
    for (size_t j = 0; j < 0x136; j++) {
        if (Unk_23b17e0[j].key != id)
            continue;
        u32 i = j;
        u8 owner = Unk_7ee6b0_getField7d(poke);
        const Unk_7eaac0_Pool* pool = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(self));
        u32 seen = 0;
        for (Unk_7e9b00_Node* node = Unk_7eafc0(pool, 0, owner); node != nullptr;
             node = Unk_7eb050(pool, node, false)) {
            u16 other = Unk_7e9ba0_getField38(reinterpret_cast<const Unk_7e9ba0*>(node));
            if (seen > 7 || other == id)
                return false;
            seen++;
        }
        u32 count;
        const u8* handlers = Unk_23b17e0[i].get(&count);
        if (handlers == nullptr)
            return false;
        Unk_7e8c70(static_cast<Unk_7e8a20*>(self), 0, id, 1, arg3, owner, const_cast<u8*>(handlers),
                   count);
        return true;
    }
    return false;
}
