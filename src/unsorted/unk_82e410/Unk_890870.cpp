// Scope: common
// Battle event handlers and helpers (0x7100890870-0x7100890c10): they read a
// Pokemon's values (Unk_7eef50) and walk the event system's handler pool
// (Unk_7eaac0.cpp). Placeholder names.
#include "unsorted/unk_82e410/Unk_886280.h"

struct Unk_7e8a20;
struct Unk_7e8c60;
struct Unk_7eaac0_Pool;
struct Unk_7e9b00_Node;
struct Unk_7e9ba0;

// Returns field_7d, a u8 (ldrb): 0x7100890950 hands it on unmasked.
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u16 Unk_76c020(u16 value);
u16 Unk_76c060(u16 value);
u16 Unk_7ef3d0(Unk_7ee6b0* self, u32 index);
const Unk_7eaac0_Pool* Unk_7e8c60_call(const Unk_7e8c60* self);
Unk_7e9b00_Node* Unk_7eafc0(const Unk_7eaac0_Pool* self, u8 kind, u8 owner);
Unk_7e9b00_Node* Unk_7eb050(const Unk_7eaac0_Pool* self, Unk_7e9b00_Node* node, bool arg2);
void Unk_7e8d00(void* self, void* node);
Unk_7e9b00_Node* Unk_7e8c70(Unk_7e8a20* self,
                            u32 arg1,
                            u32 arg2,
                            u32 arg3,
                            u32 arg4,
                            u32 arg5,
                            void* arg6,
                            u32 arg7);
// The predicate 0x7100890ac0 hands Unk_819840 (as in Unk_885b20.cpp).
struct Unk_81bdd0_Arg;
bool Unk_81bdd0(const Unk_81bdd0_Arg* arg);
extern const u8 Unk_23b7e20[] __attribute__((visibility("hidden")));

// 0x7100890870
bool Unk_890870(void* poke) {
    u32 level = Unk_7eef50(poke, 0x11);
    u32 maxHp = Unk_7eef50(poke, 0xf);
    u32 hp = Unk_7eef50(poke, 0xd);
    return level > 0x13 && maxHp / 4 < hp;
}

struct Unk_8908e0_Self {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8908e0_Self, field_33d, 0x33d);

// 0x71008908e0
u16 Unk_8908e0(Unk_8908e0_Self* self) {
    u32 maxHp = Unk_7eef50(self, 0xf);
    u32 hp = Unk_7eef50(self, 0xd);
    u8 value = self->field_33d;
    u32 halfHp = maxHp / 2;
    u16 first = Unk_76c020(value);
    u16 second = Unk_76c060(value);
    return halfHp < hp ? first : second;
}

static const Unk_7eaac0_Pool* Unk_890950_Pool(void* self) {
    return Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(self));
}

// 0x7100890950
Unk_7e9b00_Node* Unk_890950(void* self, Unk_7ee6b0* poke, u32 arg2) {
    if (arg2 != 0)
        return nullptr;
    const Unk_7eaac0_Pool* pool = Unk_890950_Pool(self);
    for (Unk_7e9b00_Node* node = Unk_7eafc0(pool, 7, Unk_7ee6b0_getField7d(poke)); node != nullptr;
         node = Unk_7eb050(pool, node, false)) {
        if (Unk_7e9ba0_getField38(reinterpret_cast<const Unk_7e9ba0*>(node)) == 0)
            return nullptr;
    }
    u32 owner = Unk_7ee6b0_getField7d(poke);
    u16 value = Unk_7ef3d0(poke, 0xc);
    return Unk_7e8c70(static_cast<Unk_7e8a20*>(self), 7, 0, 5, value, owner,
                      const_cast<u8*>(Unk_23b7e20), 2);
}

// 0x7100890a20
void Unk_890a20(void* self, Unk_7ee6b0* poke, u32 arg2) {
    u8 owner = Unk_7ee6b0_getField7d(poke);
    const Unk_7eaac0_Pool* pool = Unk_890950_Pool(self);
    for (Unk_7e9b00_Node* node = Unk_7eafc0(pool, 7, owner); node != nullptr;
         node = Unk_7eafc0(pool, 7, owner)) {
        if (Unk_7e9ba0_getField38(reinterpret_cast<const Unk_7e9ba0*>(node)) == arg2)
            Unk_7e8d00(self, node);
    }
}

// 0x7100890ac0
void Unk_890ac0(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) != 0)
        return;
    Unk_819840(flow, reinterpret_cast<u64>(&Unk_81bdd0));
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 1);
}

// 0x7100890b30
void Unk_890b30(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 0)
        return;
    Unk_819850(flow);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 0);
}
