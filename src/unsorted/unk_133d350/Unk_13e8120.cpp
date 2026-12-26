// Scope: common
//
// Script commands on the Pokemon of the player's party and boxes: a value of
// one, whether one is of a kind, and whether any of the boxes' was changed.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

using Unk_13e8120_Ref = Unk_239a418_Ref<Unk_239a418>;

struct Unk_7847d0;
struct Unk_765a90;
struct Unk_765ae0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
s32 Unk_13ea840(void* pokemon, u16 kind, u16 arg2);
Unk_13e8120_Ref Unk_134f490(u64 boxes, u32 box, u32 slot, void* heap);
u32 Unk_1354700(u64 self);
bool Unk_765670(void* pokemon);
u32 Unk_765ae0_call(const Unk_765ae0* pokemon, u8 index);
u32 Unk_765b70(u64 pokemon, u32 index);
bool Unk_765a90_call(const Unk_765a90* pokemon);

class Unk_2432540 {
public:
    bool Unk_136b5e0(void* pokemon);
};

// The player's party: its Pokemon by their place.
class Unk_13e8120_Party {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
};

struct Unk_24ba5a8_90 {
    u8 _0[0x58];
    Unk_13e8120_Ref field_58;  // the party
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_90, field_58, 0x58);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_13e8120_Ref field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_13e8120_Ref field_1e8;
    u8 _1f0[0x30];
    Unk_13e8120_Ref field_220;  // the boxes
    Unk_13e8120_Ref field_228;  // how many there are
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_24ba560_Type {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_68, 0x68);
extern Unk_24ba560_Type* Unk_24ba560;

// A value of the party's Pokemon at a place: 0 when there is none.
inline s32 Unk_13e8120_PartyValue(Unk_13e8120_Ref party, u32 place, u16 kind, u16 arg3) {
    u32 index = place & 0xffff;
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr)) > index)
        return Unk_13ea840(reinterpret_cast<Unk_13e8120_Party*>(party.m_ptr)->vf10(index), kind,
                           arg3);
    return 0;
}

// The boxes, of the player given.
inline Unk_13e8120_Ref Unk_13e8120_Boxes(Unk_13e8120_Ref) {
    return Unk_13e8120_Ref(Unk_24ba4e0->field_220.m_ptr);
}

inline Unk_13e8120_Ref Unk_13e8120_BoxPokemon(const Unk_13e8120_Ref& boxes, u32 box, u32 slot) {
    return Unk_134f490(reinterpret_cast<u64>(boxes.m_ptr), box, slot, Unk_24ba560->field_68);
}

// 0x71013ea640 (Shield 0x71013ea670)
bool Unk_13ea640(void* a0) {
    void** pokemon = static_cast<void**>(a0);
    if (!Unk_765670(*pokemon))
        return true;
    for (u32 i = 0; i < 4; i++) {
        if (Unk_765ae0_call(static_cast<const Unk_765ae0*>(*pokemon), i) !=
            Unk_765b70(reinterpret_cast<u64>(*pokemon), i))
            return true;
    }
    return Unk_765a90_call(static_cast<const Unk_765a90*>(*pokemon));
}

inline bool Unk_13e8120_Test(Unk_13e8120_Ref pokemon) {
    return Unk_13ea640(&pokemon);
}

// 0x71013e8120 (Shield 0x71013e8150): a value of a Pokemon of the party. Two
// kinds of value are unsigned.
s64 Unk_13e8120_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    u32 place = args[1].i;
    u16 kind = args[2].i;
    u16 v0 = args[3].i;
    Unk_13e8120_Ref player(Unk_24ba5a8->field_90.m_ptr);
    Unk_13e8120_Ref party(reinterpret_cast<const Unk_24ba5a8_90*>(player.m_ptr)->field_58.m_ptr);
    if (kind == 70 || kind == 57)
        return static_cast<u32>(
            Unk_13e8120_PartyValue(Unk_13e8120_Ref(party.m_ptr), place, kind, v0));
    return Unk_13e8120_PartyValue(Unk_13e8120_Ref(party.m_ptr), place, kind, v0);
}

// 0x71013e9840 (Shield 0x71013e9870): whether 0x71013ea640 says yes of any
// Pokemon in the boxes.
s64 Unk_13e9840_call(Unk_13bd600_Script*, const Unk_13bd600_Arg*) {
    Unk_13e8120_Ref info(Unk_24ba4e0->field_228.m_ptr);
    Unk_13e8120_Ref boxes(Unk_24ba4e0->field_220.m_ptr);
    void* heap = Unk_24ba560->field_68;
    u16 count = Unk_1354700(reinterpret_cast<u64>(info.m_ptr));
    for (u16 box = 0; box < count; box++) {
        for (u16 slot = 0; slot < 30; slot++) {
            Unk_13e8120_Ref pokemon =
                Unk_134f490(reinterpret_cast<u64>(boxes.m_ptr), box, slot, heap);
            if (Unk_13e8120_Test(Unk_13e8120_Ref(pokemon.m_ptr)))
                return 1;
        }
    }
    return 0;
}

// 0x71013e9a70 (Shield 0x71013e9aa0): 0x71013e8120 for a Pokemon in the boxes.
s64 Unk_13e9a70_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    u32 box = args[1].i;
    u32 slot = args[2].i;
    u16 kind = args[3].i;
    u16 v0 = args[4].i;
    Unk_13e8120_Ref boxes(Unk_24ba4e0->field_220.m_ptr);
    Unk_13e8120_Ref pokemon = Unk_13e8120_BoxPokemon(boxes, box, slot);
    if (kind == 70 || kind == 57)
        return static_cast<u32>(Unk_13ea840(pokemon.m_ptr, kind, v0));
    return Unk_13ea840(pokemon.m_ptr, kind, v0);
}

// 0x71013ea190 (Shield 0x71013ea1c0)
s64 Unk_13ea190_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    u32 box = args[1].i;
    u32 slot = args[2].i;
    Unk_13e8120_Ref boxes = Unk_13e8120_Boxes(Unk_13e8120_Ref(Unk_24ba5a8->field_90.m_ptr));
    Unk_13e8120_Ref pokemon = Unk_13e8120_BoxPokemon(boxes, box, slot);
    Unk_13e8120_Ref owner(Unk_24ba4e0->field_1e8);
    return reinterpret_cast<Unk_2432540*>(owner.m_ptr)->Unk_136b5e0(pokemon.m_ptr);
}

// The player's party.
inline Unk_13e8120_Ref Unk_13e8120_PartyOf() {
    Unk_13e8120_Ref player(Unk_24ba5a8->field_90.m_ptr);
    return Unk_13e8120_Ref(reinterpret_cast<const Unk_24ba5a8_90*>(player.m_ptr)->field_58.m_ptr);
}

// Tests the Pokemon at a place of the party, or every one of them (a place below 0).
// 0x71013e86b0 (Shield 0x71013e86e0)
s64 Unk_13e86b0_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    s32 place = args[1].i;
    Unk_13e8120_Ref party = Unk_13e8120_PartyOf();
    if (place < 0) {
        for (u32 i = 0; i < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
             i++) {
            if (Unk_13e8120_Test(Unk_13e8120_Ref(static_cast<Unk_239a418*>(
                    reinterpret_cast<Unk_13e8120_Party*>(party.m_ptr)->vf10(i)))))
                return 1;
        }
    } else if (static_cast<u32>(place) <
               Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr))) {
        if (Unk_13e8120_Test(Unk_13e8120_Ref(static_cast<Unk_239a418*>(
                reinterpret_cast<Unk_13e8120_Party*>(party.m_ptr)->vf10(place)))))
            return 1;
    }
    return 0;
}
