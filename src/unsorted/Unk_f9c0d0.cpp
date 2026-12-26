// Scope: common
// A page's Pokémon: the one chosen, of a box or of the party, shown and kept.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

using Unk_f9c0d0_Ref = Unk_239a418_Ref<Unk_239a418>;

// 0x710134f490: a box's Pokémon by its place, read with a heap.
Unk_f9c0d0_Ref Unk_134f490(u64 boxes, u32 box, u32 slot, void* heap);
void Unk_f9eab0(void* view, u32 box, u64 slot, bool a3);
void Unk_f9ea00(void* view, u32 slot, u32 a2);

// The player's party: its Pokémon by their place.
class Unk_f9c0d0_Party : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};

struct Unk_f9c0d0_Player {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_f9c0d0_Party> field_58;
};
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_f9c0d0_Ref field_90;  // the player
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba4e0_Type {
    u8 _0[0x220];
    Unk_f9c0d0_Ref field_220;  // the boxes
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_220, 0x220);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
struct Unk_24ba560_Type {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_68, 0x68);
extern Unk_24ba560_Type* Unk_24ba560;

struct Unk_f9c0d0_Page {
    void Set(const Unk_239a418_Ref2<Unk_239a418>& pokemon) { field_370 = pokemon; }

    u8 _0[0x370];
    Unk_239a418_Ref2<Unk_239a418> field_370;  // the Pokémon shown
    u8 _378[0x10];
    u8 field_388[1];  // its view
};
PKMN_OFFSET_ASSERT(Unk_f9c0d0_Page, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_f9c0d0_Page, field_388, 0x388);
struct Unk_f9c0d0_Self {
    u8 _0[0x88];
    Unk_f9c0d0_Page* field_88;
    u8 _90[0x84];
    u32 field_114;  // where the one chosen is: 0 a box, 1 the party
    u16 field_118;  // its box
    u16 field_11a;  // its place
};
PKMN_OFFSET_ASSERT(Unk_f9c0d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f9c0d0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_f9c0d0_Self, field_11a, 0x11a);

// 0x7100f9c0d0
void Unk_f9c0d0(void* a0) {
    Unk_f9c0d0_Self* self = static_cast<Unk_f9c0d0_Self*>(a0);
    const Unk_f9c0d0_Ref player(Unk_24ba5a8->field_90);
    void* const view = self->field_88->field_388;
    Unk_f9c0d0_Ref pokemon;
    switch (self->field_114) {
        case 0: {
            void* const heap = Unk_24ba560->field_68;
            pokemon =
                Unk_134f490(reinterpret_cast<u64>(Unk_f9c0d0_Ref(Unk_24ba4e0->field_220).m_ptr),
                            self->field_118, self->field_11a, heap);
        }
            Unk_f9eab0(view, self->field_118, self->field_11a, false);
            break;
        case 1: {
            const Unk_239a418_Ref<Unk_f9c0d0_Party> party(
                reinterpret_cast<const Unk_f9c0d0_Player*>(player.m_ptr)->field_58);
            pokemon = Unk_f9c0d0_Ref(party.m_ptr->vf10(self->field_11a));
        }
            Unk_f9ea00(view, self->field_11a, 0);
            break;
    }
    self->field_88->Set(Unk_239a418_Ref2<Unk_239a418>(pokemon.m_ptr));
}
