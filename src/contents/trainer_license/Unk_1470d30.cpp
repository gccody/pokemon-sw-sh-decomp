// Scope: common
// The card info view: shows a card. Placeholder names: rename once the classes are known.
#include "contents/trainer_license/Unk_trlicense.h"

struct Unk_1459ac0;
struct Unk_e83430;
class Unk_23a0e68;

// A card's key: whose it is (0 for the player's own) and its number.
struct Unk_1470d30_Key {
    u32 field_0;
    u16 field_4;
};
PKMN_SIZE_ASSERT(Unk_1470d30_Key, 0x8);

// A card received, as the album lists it.
struct Unk_1470d30_Entry {
    u16 field_0;
    u16 field_2;
    u8 field_4;
    u8 field_5;
    bool field_6 : 1;
};
PKMN_OFFSET_ASSERT(Unk_1470d30_Entry, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_1470d30_Entry, 0x8);

// The player's own card.
struct Unk_1470d30_Card {
    u16 field_0;
    u8 _2[0x18];
    u8 field_1a;
    u8 field_1b;
    u8 _1c[0x1ad];
    bool field_1c9;
    u16 field_1ca;
    u8 field_1cc;
    u8 field_1cd;
    u8 field_1ce;
    u8 field_1cf;
};
PKMN_OFFSET_ASSERT(Unk_1470d30_Card, field_1ca, 0x1ca);

struct Unk_1470d30_Button {
    u8 _0[0x58];
    union {
        bool field_58 : 1;  // whether the card is marked
        u8 bits;
    };
};
PKMN_OFFSET_ASSERT(Unk_1470d30_Button, bits, 0x58);

Unk_1470d30_Entry Unk_1459d20(void*, void*);
Unk_1470d30_Card Unk_1459ac0_call(const Unk_1459ac0*, void*);
u32 Unk_67be60_call(Unk_23a0e68* self, const u16* value);
void Unk_1471400(void*, u32);
void Unk_1470ef0(void*, u16, u8, u8);
void Unk_14711d0(void*, u8);
void Unk_14712e0(void*, u8);
void Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);

// The view's layout, with what fills in its texts.
class Unk_14710b0_Layout : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14710b0_Layout, field_2e0, 0x2e0);

struct Unk_14710b0_View {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_14710b0_Layout> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_14710b0_View, field_2b0, 0x2b0);

struct Unk_14abe00_Parts;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// The pokemon's name.
// 0x71014710b0
void Unk_14710b0(Unk_243dd28* self, const Unk_239a418_Ref<Unk_239a418>& pokemon, u8 a2, u8 a3) {
    Unk_239a418_Ref<Unk_14710b0_Layout> layout(
        reinterpret_cast<Unk_14710b0_View*>(self)->field_2b0);
    Unk_239a418_Ref<Unk_239a418> values(layout.m_ptr->field_2e0);
    Unk_239a418_Ref<Unk_239a418> text(layout.m_ptr->field_2e8);
    {
        Unk_239a418* texts = reinterpret_cast<Unk_239a418*>(self->field_608);
        u64 label = 0xe50559b8d6f52ec3;
        Unk_67d450(texts, &label, text.m_ptr);
    }
    Unk_1314a80(values.m_ptr, 0, *pokemon.m_ptr, a2, a3);
    u64 part = 0xd36df2b18c96b732;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(layout.m_ptr), reinterpret_cast<u64>(&part),
                0xa);
}

// Whether the card is one of the marked.
inline void Unk_Mark(Unk_1470d30_Button* button, bool marked) {
    button->field_58 = marked;
}

// Starts a part of the view over.
inline void Unk_Reset(Unk_23f4760* parts, const u64& part) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(parts), const_cast<u64*>(&part));
}
// Shows a card: the player's own, or one received.
// 0x7101470d30
void Unk_243dd28::Unk_1470d30(const Unk_1459e50_Key& card) {
    const Unk_1470d30_Key& key = reinterpret_cast<const Unk_1470d30_Key&>(card);
    Unk_67bfa0(field_610);
    field_618 = key.field_0;
    if (field_618 == 0) {
        Unk_1470d30_Card own = Unk_1459ac0_call(reinterpret_cast<const Unk_1459ac0*>(field_5d0),
                                                const_cast<Unk_1470d30_Key*>(&key));
        Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(field_610), &own.field_0);
        Unk_1470ef0(this, own.field_1ca, own.field_1cc, own.field_1cd);
        Unk_239a418_Ref<Unk_239a418> pokemon(field_610);
        Unk_14710b0(this, pokemon, own.field_1a, own.field_1b);
        pokemon.Clear();
        Unk_14711d0(this, own.field_1ce);
        Unk_14712e0(this, own.field_1cf);
        Unk_Mark(field_600, own.field_1c9);
        Unk_Reset(&field_100, 0x4d43e4231201e4ef);
        Unk_e83930(&field_100, 0x4d43e4231201e4ef, 0.0f);
    } else {
        const Unk_1470d30_Entry entry = Unk_1459d20(field_5d0, const_cast<Unk_1470d30_Key*>(&key));
        Unk_1471400(this, key.field_4);
        Unk_1470ef0(this, entry.field_2, entry.field_4, entry.field_5);
        field_600->bits = (field_600->bits & ~1) | entry.field_6;
        Unk_Reset(&field_100, 0x4d43e4231201e4ef);
        Unk_e83930(&field_100, 0x4d43e4231201e4ef, 1.0f);
    }
}
