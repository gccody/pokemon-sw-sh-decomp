// Scope: common
//
// The dress-up screen's "DressupEndState": what was worn goes to the player's status and to the
// trainer card, and the views go away or the player changes. Placeholder names.
#include <types.h>
#include <cstring>

#include "contents/common/views.h"

struct Unk_136b780;
struct Unk_1345ca0;
struct Unk_c21c40_Names;

// One thing worn: a hash.
struct Unk_c27960_Id {
    u32 field_0;
    u32 field_4;
};
// What the player wears.
struct Unk_c27960_Look {
    u64 field_0;
    Unk_c27960_Id field_8[16];
};
PKMN_SIZE_ASSERT(Unk_c27960_Look, 0x88);

// One of the card's six Pokemon.
struct Unk_c27960_CardMember {
    Unk_c27960_CardMember(const Unk_c27960_CardMember& other)
        : field_0(other.field_0),
          field_4(other.field_4),
          field_8(other.field_8),
          field_c(other.field_c),
          field_d(other.field_d),
          field_10(other.field_10),
          field_14(other.field_14),
          field_18(other.field_18) {}

    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_c27960_CardMember, 0x1c);
// What the trainer card shows.
struct Unk_c27960_Card {
    u8 _0[0xc8];
    Unk_c27960_CardMember field_c8[6];
    u8 field_170[0x54];
};
PKMN_OFFSET_ASSERT(Unk_c27960_Card, field_170, 0x170);
PKMN_SIZE_ASSERT(Unk_c27960_Card, 0x1c4);

struct Unk_c27960_Global {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    u8 _1f0[0x288 - 0x1f0];
    Unk_239a418_Ref<Unk_239a418> field_288;
};
PKMN_OFFSET_ASSERT(Unk_c27960_Global, field_288, 0x288);
extern Unk_c27960_Global* Unk_24ba4e0;
extern const Unk_5cfad0_Literal Unk_23f6100;

Unk_c27960_Look* Unk_136b780_getField60Ptr(Unk_136b780* self);
Unk_c27960_Card* Unk_1345ca0_getField60Ptr(Unk_1345ca0* self);
void Unk_14be490(void* card, void* object);
void Unk_1345cb0(void* self, void* card, u32 send);
bool Unk_c21c40(const Unk_c21c40_Names* a, const Unk_c21c40_Names* b);
void Unk_c27fe0();
bool Unk_12fac60(void* name, void* object);
void Unk_c267d0(void* player);
void Unk_c281b0(void* self);
void Unk_136e8b0(u32 value);

// The dress-up view (src/unsorted/views/Unk_c28e30.cpp).
class Unk_23da638 : public Unk_23f4660 {};
extern template Unk_23da638* Unk_a7bb80_Views::Unk_a7bb80<Unk_23da638>(const Unk_5cfaf0_Name& name);
extern template Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);

struct Unk_c27960_Player {
    u8 _0[0x58];
    Unk_c27960_Look field_58;
};
struct Unk_c27960_Shop {
    u32 field_0;
};

// The app's data; its type getter is out of line (0x7100c24980).
class Unk_23d9f88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x278 - 0x60];
    Unk_c27960_Player* field_278;
    const Unk_c27960_Shop* field_280;
    bool* field_288;
    bool field_290;
    bool field_291;
    bool field_292;
    Unk_c27960_Look field_298;
};
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_298, 0x298);

class Unk_c27960_State : public Unk_23f43c8 {
public:
    u32 field_78;
    Unk_23da638* field_80;
    Unk_23f6118* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c27960_State, field_88, 0x88);

inline void Unk_AddTo(Unk_c27960_Card* card, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_14be490(card, &object);
}
inline void Unk_Send(const Unk_5cfaf0_Name& name, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12fac60(const_cast<Unk_5cfaf0_Name*>(&name), &object);
}

// 0x7100c27960
void Unk_c27960(void* a0) {
    Unk_c27960_State* self = static_cast<Unk_c27960_State*>(a0);
    self->field_70 = Unk_d0c0_String("DressupEndState");
    Unk_23d9f88* data = Unk_DynamicCast<Unk_23d9f88>(Unk_HandleObject(self->field_68));
    Unk_c27960_Look* look = Unk_136b780_getField60Ptr(
        reinterpret_cast<Unk_136b780*>(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr));
    if (data->field_280->field_0 == 1) {
        if (!data->field_291) {
            for (u32 i = 0; i < 16; ++i)
                look->field_8[i] = data->field_278->field_58.field_8[i];
        }
        if (data->field_292) {
            Unk_239a418_Ref<Unk_239a418> owner = Unk_24ba4e0->field_288;
            Unk_c27960_Card card =
                *Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(owner.m_ptr));
            Unk_AddTo(&card, nullptr);
            Unk_1345cb0(owner.m_ptr, &card, 1);
        }
    }
    const bool same = Unk_c21c40(reinterpret_cast<const Unk_c21c40_Names*>(look),
                                 reinterpret_cast<const Unk_c21c40_Names*>(&data->field_298));
    *data->field_288 = !same;
    if (data->field_280->field_0 == 1)
        Unk_c27fe0();
    if (data->field_280->field_0 == 2 && !data->field_290)
        Unk_Send("BOUTIQUE_NOTBUY", nullptr);
    self->field_80 = Unk_StateView<Unk_23da638>(self, "DressupTopView");
    self->field_88 = Unk_StateViews(self)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    if (same) {
        self->field_78 = 1;
    } else {
        Unk_c267d0(data->field_278);
        Unk_c281b0(self);
        Unk_136e8b0(7);
    }
}
