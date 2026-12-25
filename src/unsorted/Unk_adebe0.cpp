// Scope: common
//
// The battle spot state Unk_23c9028's slots 15, 17, 18 and 19 (its siblings
// Unk_23c9150 and Unk_23c9278 share them: the same functions sit in their
// vtables), and the call of the callable its slot 8 hands its node
// (src/unsorted/Unk_add4d0.cpp). Then the matchmaking card Unk_23ca2e0's
// (src/unsorted/Unk_adfc90.h) slot 8 and the two nodes it appends to its
// panes, each with a callable on the card and its sound.
//
// The classes are declared by the generators (src/unsorted/types/Unk_ac5900.cpp)
// or by headers that don't declare these members, so they're written as free
// functions over the object. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_24450e8.h"
#include "unsorted/Unk_adfc90.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23c9028 : public Unk_23c9470 {};

struct Unk_ace0c0;
void Unk_ace0c0_call(Unk_ace0c0* self);

struct Unk_ace0e0;
void Unk_ace0e0_call(Unk_ace0e0* self);

u32 Unk_eb6530(void*);
void Unk_14ab0c0(u64 self, u64 key);
void Unk_ec3340(Unk_23bf428* self, const Unk_ec3340_Name& name, bool arg2, bool arg3);

// Unk_23c9470's: the pane of that name (hashed).
Unk_23c9470_630* Unk_acdfb0(Unk_23c9470* self, const char* name);

// 0x7100adebe0 (slot 15)
void Unk_adebe0(Unk_23c9028*, Unk_27e15e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_detail_btlcup_01_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_detail_btlcup_01_lyt.bin"));
}

// 0x7100adedc0 (slot 17)
void Unk_adedc0(Unk_23c9028* self) {
    if ((self->field_630->field_58 & 1) == 0) {
        self->field_630->field_58 |= 1;
        Unk_ace0c0_call(reinterpret_cast<Unk_ace0c0*>(self));
    }
}

// 0x7100adede0 (slot 18)
u32 Unk_adede0(Unk_23c9028* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100adee00 (slot 19)
void Unk_adee00(Unk_23c9028* self) {
    if (self->field_630->field_58 & 1)
        Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// The state, as the callable's call reads it.
struct Unk_adee20_State {
    u8 _0[0x5f8];
    Unk_239a418_Ref<Unk_239a418> field_5f8;
    u8 _600[0x4];
    u32 field_604;
};
PKMN_OFFSET_ASSERT(Unk_adee20_State, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_adee20_State, field_604, 0x604);

void Unk_adee20(void* storage) __attribute__((visibility("hidden")));

// 0x7100adee20: the call of the callable Unk_23c9028's slot 8 gives its node
// (its storage holds the state).
void Unk_adee20(void* storage) {
    Unk_adee20_State* self = *static_cast<Unk_adee20_State**>(storage);
    u64 target = reinterpret_cast<u64>(self->field_5f8.m_ptr);
    u64 key = 0x8f19754e80d8d221;
    Unk_14ab0c0(target, reinterpret_cast<u64>(&key));
    self->field_604 = 2;
}

// The callables' functions: this TU's (reached with adrp + add, not through
// the GOT), as a lambda's would be, so hidden. Their calls take the card's
// buttons (src/unsorted/Unk_adf7e0.cpp).
struct Unk_ae0cb0;
struct Unk_ae0cb0_arg1;
struct Unk_ae0cc0;
struct Unk_ae0cc0_arg1;
struct Unk_ae0cf0;
struct Unk_ae0cf0_arg1;
struct Unk_ae0d00;
struct Unk_ae0d00_arg1;
void Unk_ae0c90(void* storage) __attribute__((visibility("hidden")));
void Unk_ae0ca0_update() __attribute__((visibility("hidden")));
void Unk_ae0cb0_set(const Unk_ae0cb0* self, Unk_ae0cb0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_ae0cc0_set(const Unk_ae0cc0* self, Unk_ae0cc0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_ae0cd0(void* storage) __attribute__((visibility("hidden")));
void Unk_ae0ce0_update() __attribute__((visibility("hidden")));
void Unk_ae0cf0_set(const Unk_ae0cf0* self, Unk_ae0cf0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_ae0d00_set(const Unk_ae0d00* self, Unk_ae0d00_arg1* value)
    __attribute__((visibility("hidden")));

// The nodes' sound.
static const Unk_5cfad0_Literal Unk_23ca408("Play_UI_common_decide");

void Unk_adefa0(Unk_23ca2e0* self);

// 0x7100adeea0
void Unk_23ca2e0::vf8() {
    Unk_23c9470::vf8();
    field_858 = reinterpret_cast<u64>(Unk_acdfb0(this, "pane_N_matchmake_subdata"));
    field_860 = Unk_acdfb0(this, "pane_L_card_rival_search_P_matchmake_icon_00");
    field_868 = Unk_acdfb0(this, "pane_L_card_rival_search_T_matchmake_l_00");
    field_870 = reinterpret_cast<u64>(Unk_acdfb0(this, "pane_P_matchmake_icon_00"));
    field_878 = reinterpret_cast<u64>(Unk_acdfb0(this, "pane_L_rank_00"));
    Unk_ec3340(field_610.get(), Unk_ec3340_Name("L_matchmake_btlteam_00"), false, false);
    field_630->field_58 &= ~1;
    Unk_adefa0(this);
}

// 0x7100adefa0
// Appends two nodes to the panes' root, with a callable on the card each and
// their sound.
void Unk_adefa0(Unk_23ca2e0* self) {
    Unk_24450e8_State* state = reinterpret_cast<Unk_24450e8_State*>(self);
    {
        Unk_24450e8* node;
        {
            Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
            Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
            node = child.m_ptr;
            node->field_60 = 0xbb5b18588039fc7d;
            Unk_239a418_Ref<Unk_2444570> base =
                Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
            root.m_ptr->vf26(base);
        }
        node->field_a8 = 0x80000000;
        // What the node's callable is disposed of by is read before the new one is made.
        Unk_add740_Callable& slot = node->field_230;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(self, Unk_ae0c90, Unk_ae0ca0_update, Unk_ae0cb0_set,
                                     Unk_ae0cc0_set);
        slot.Assign(old, callback);
        node->field_2b0 = Unk_23ca408.Unk_5cfad0();
    }
    {
        Unk_24450e8* node;
        {
            Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
            Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
            node = child.m_ptr;
            node->field_60 = 0xf0e49b23d9a58556;
            Unk_239a418_Ref<Unk_2444570> base =
                Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
            root.m_ptr->vf26(base);
        }
        node->field_a8 = 0x20000000;
        // What the node's callable is disposed of by is read before the new one is made.
        Unk_add740_Callable& slot = node->field_230;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        Unk_add740_Callable callback(self, Unk_ae0cd0, Unk_ae0ce0_update, Unk_ae0cf0_set,
                                     Unk_ae0d00_set);
        slot.Assign(old, callback);
        node->field_2b0 = Unk_23ca408.Unk_5cfad0();
    }
}
