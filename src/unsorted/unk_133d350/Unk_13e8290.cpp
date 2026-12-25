// Scope: common
//
// Script commands on a Pokemon of the player's party: one of its moves by its
// place, and its friendship. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
u32 Unk_764b40(Unk_239a418* pokemon);
void Unk_765720(void* pokemon, u8 value);
void Unk_13ea460(u64 pokemon, u16 arg1, u32 arg2);

// A command's arguments: 64-bit slots after their size.
struct Unk_13e8290_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
};

class Unk_13e8290_Party {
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
    virtual Unk_239a418* vf10(u32 index);
};

struct Unk_24ba5a8_90 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;  // the party
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_90, field_58, 0x58);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// 0x71013e8290 (Shield 0x71013e82c0)
u64 Unk_13e8290(void*, void* a1) {
    const Unk_13e8290_Args* args = static_cast<const Unk_13e8290_Args*>(a1);
    u16 index = args->field_8;
    u16 v0 = args->field_10;
    u32 v1 = args->field_18;
    Unk_239a418_Ref<Unk_239a418> player(Unk_24ba5a8->field_90.m_ptr);
    Unk_239a418_Ref<Unk_239a418> party(
        reinterpret_cast<const Unk_24ba5a8_90*>(player.m_ptr)->field_58.m_ptr);
    if (index < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr))) {
        Unk_239a418* pokemon = reinterpret_cast<Unk_13e8290_Party*>(party.m_ptr)->vf10(index);
        Unk_13ea460(reinterpret_cast<u64>(pokemon), v0, v1);
    }
    return 0;
}

// 0x71013e84f0 (Shield 0x71013e8520): whether the value went up.
u64 Unk_13e84f0(void*, void* a1) {
    const Unk_13e8290_Args* args = static_cast<const Unk_13e8290_Args*>(a1);
    u16 index = args->field_8;
    u8 value = args->field_10;
    Unk_239a418_Ref<Unk_239a418> player(Unk_24ba5a8->field_90.m_ptr);
    Unk_239a418_Ref<Unk_239a418> party(
        reinterpret_cast<const Unk_24ba5a8_90*>(player.m_ptr)->field_58.m_ptr);
    if (index < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr))) {
        Unk_239a418* pokemon = reinterpret_cast<Unk_13e8290_Party*>(party.m_ptr)->vf10(index);
        u32 before = Unk_764b40(pokemon);
        Unk_765720(pokemon, value);
        return before < Unk_764b40(pokemon);
    }
    return 0;
}
