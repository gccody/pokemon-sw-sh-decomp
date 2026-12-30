#pragma once
// The Pokedex's registration of a caught Pokemon: what the states of its app
// (Unk_2449478) use. Placeholder names: rename them once the classes are
// known.
#include "contents/common/views.h"
#include "contents/pokedex/Unk_dex.h"

// Registration states inline the message view lookup and call its type test
// at 0x710079b990. The details view lookup itself is at 0x710153f320.
extern template bool Unk_61a530<Unk_23f6218>(Unk_239a498*);
extern template Unk_2449670* Unk_a7bb80_Views::Unk_a7bb80<Unk_2449670>(const Unk_5cfaf0_Name&);

// tools/leafgen.py's and tools/liftgen.py's placeholders for the functions of
// the registration's classes: the classes below forward to them.
struct Unk_153bdb0;
struct Unk_153c320;
struct Unk_153bdb0_Result {
    u8 _0[0x8];
    void* field_8;
    bool field_10;
    bool field_11;
    // The party's slot (6: the Pokemon itself).
    u32 field_14;
    bool field_18;
    bool field_19;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_1c, 0x1c);
Unk_153bdb0_Result* Unk_153bdb0_getField60(const Unk_153bdb0* self);
void Unk_153c320_call(const Unk_153c320* self, bool value);
bool Unk_153bde0(void* app);
bool Unk_153be80(void* app);
// 0x710153beb0
bool Unk_153beb0(void* app, u32 kind, u32 slot);

inline Unk_153bdb0_Result* Unk_RegisterData(const Unk_2449478* app) {
    return Unk_153bdb0_getField60(reinterpret_cast<const Unk_153bdb0*>(app));
}

// The details view's texts: a message's, a menu item's, and the nickname's.
Unk_239a418_Ref<Unk_239a418> Unk_1541340(void* view, u32 message, u64 arg2, u64 arg3, u32 arg4);
Unk_239a418_Ref<Unk_239a418> Unk_1541600(void* view, u32 menu, u32 index, void* arg3);
Unk_239a418_Ref<Unk_239a418> Unk_15415a0(void* view);

// How the system message view shows a menu.
struct Unk_23f6218_Mode;
void Unk_eb7e40(Unk_23f6218_Mode* self, u32 mode);
struct Unk_eb8ea0;
u32 Unk_eb8ea0_get(const Unk_eb8ea0* self);
inline u32 Unk_Answer(const Unk_23f6218* view) {
    return Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(view));
}

// The party's virtual functions: adding a Pokemon, replacing the one of a
// slot, and getting it.
class Unk_24ba5a8_Party {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void* pokemon);
    virtual void vf6(u32 slot, void* pokemon);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 slot);
};
struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);

// What the global holds at +0x90, and the party it holds.
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba5a8_Holder {
    u8 _0[0x58];
    Unk_239a418_Ref2<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Holder, field_58, 0x58);

// The party, held while it's used.
inline Unk_239a418_Ref2<Unk_239a418> Unk_GetParty() {
    Unk_239a418_Ref2<Unk_239a418> holder = Unk_24ba5a8->field_90;
    return reinterpret_cast<const Unk_24ba5a8_Holder*>(holder.m_ptr)->field_58;
}
inline Unk_24ba5a8_Party* Unk_AsParty(const Unk_239a418_Ref2<Unk_239a418>& party) {
    return reinterpret_cast<Unk_24ba5a8_Party*>(party.m_ptr);
}
inline u32 Unk_CountPokemon(const Unk_239a418_Ref2<Unk_239a418>& party) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
}
