// Scope: common
// Adds a pokemon to the party once, when a flag is set and there's room, and records it.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "gflib3/Unk_New.h"

struct Unk_762930;
u32 Unk_762930_call(const Unk_762930* self);
struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
class Unk_2432458;
bool Unk_1367890(Unk_2432458* self, u16 arg1, u16 arg2);
void Unk_1367510(Unk_2432458* self, u16 arg1, u16 arg2);
bool Unk_1351510(u64 self, void* first, void* second, void* allocator);

// What's made of a pokemon (0x710076f700 constructs it), and what's made of
// that for the party.
void Unk_76f700(void* self, void* allocator, void* pokemon);
struct Unk_c40fc0_Made {
    Unk_c40fc0_Made(Unk_239a418_Allocator* allocator, void* pokemon) {
        Unk_76f700(this, allocator, pokemon);
    }

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x90];
};
PKMN_SIZE_ASSERT(Unk_c40fc0_Made, 0xb8);
Unk_239a418_Ref<Unk_239a418> Unk_770910(void* allocator, void* made);

// The party's virtual function that adds a pokemon.
class Unk_c40fc0_Party {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void* pokemon);
};

// What the globals hold, as far as it's used here.
struct Unk_c40fc0_Holder {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_c40fc0_Holder, field_58, 0x58);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    u8 _1e0[0x18];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
    u8 _200[0x20];
    Unk_239a418_Ref2<Unk_239a418> field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_220, 0x220);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
struct Unk_27d9488_Type {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
};
extern Unk_27d9488_Type* Unk_27d9488;

struct Unk_c40fc0_Self {
    u8 _0[0xa8];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c40fc0_Self, field_a8, 0xa8);

inline bool Unk_Ask(Unk_239a418* asked, u32& first, u32& second, Unk_239a418_Allocator* allocator) {
    first = 0;
    second = 0;
    return Unk_1351510(reinterpret_cast<u64>(asked), &first, &second, allocator);
}

// Whether a party of that many takes one more: with five it's asked first.
inline bool Unk_HasRoom(u32 count, Unk_239a418_Allocator* allocator) {
    u32 first;
    u32 second;
    if (count != 5)
        return true;
    Unk_239a418_Ref2<Unk_239a418> asked = Unk_24ba4e0->field_220;
    return Unk_Ask(asked.m_ptr, first, second, allocator);
}

// 0x7100c40fc0
void Unk_c40fc0(void* a0) {
    Unk_c40fc0_Self* self = static_cast<Unk_c40fc0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> flags = Unk_24ba4e0->field_1d8;
    Unk_2432458* gifts = reinterpret_cast<Unk_2432458*>(flags.m_ptr);
    if (!Unk_1367890(gifts, 4, 1))
        return;
    if (Unk_762930_call(static_cast<const Unk_762930*>(self->field_a8)) != 0x123)
        return;
    Unk_239a418* holder = Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_90).m_ptr;
    Unk_239a418_Ref<Unk_239a418> party = reinterpret_cast<Unk_c40fc0_Holder*>(holder)->field_58;
    Unk_239a418_Allocator* allocator = Unk_27d9488->field_8;
    u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
    if (count == 6)
        return;
    if (!Unk_HasRoom(count, allocator))
        return;
    void* from = self->field_a8;
    Unk_239a418_Ref<Unk_239a418> made(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<Unk_c40fc0_Made>(allocator, allocator, from)));
    Unk_239a418_Ref<Unk_239a418> pokemon = Unk_770910(allocator, made.m_ptr);
    reinterpret_cast<Unk_c40fc0_Party*>(party.m_ptr)->vf5(pokemon.m_ptr);
    Unk_1367510(gifts, 4, 1);
    Unk_2432ae0* dex = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
    dex->Unk_1379700(reinterpret_cast<const Unk_762fd0*>(pokemon.m_ptr), 0);
}
