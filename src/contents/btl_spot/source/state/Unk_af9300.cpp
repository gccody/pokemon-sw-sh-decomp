// Scope: common
// What a battle spot state sends when a match ends: the block it makes of the match's data (both
// players, both parties, the twelve entries of the turns), and the request itself. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_af97c0_Block.h"

// 0x7100af97c0
Unk_23ce230_Optional<Unk_af97c0_Block> Unk_af97c0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_abb7d0* session = Unk_af7320(self);
    if (session == nullptr)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    const Unk_af97c0_Info* info = reinterpret_cast<const Unk_af97c0_Info*>(
        Unk_ab9ea0_get(reinterpret_cast<const Unk_ab9ea0*>(session)));
    if (info == nullptr)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    Unk_b077d0_Result result = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(session));
    if (result.field_0 == 0 || result.field_848 != 0x644)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    Unk_23ce160_Optional<Unk_23ce160_70> value = Unk_abb620(session);
    if (!value.m_engaged)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    if (value.m_value.field_10 == 0)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    if (Unk_2778bf8 == nullptr)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    Unk_6a4d30_Value* user = Unk_6a4d30_get(Unk_2778bf8);
    if (user == nullptr)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    if (Unk_24ba4e0 == nullptr)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    Unk_239a418_Ref<Unk_239a418> owner(Unk_24ba4e0->field_1e8.Get());
    if (owner.Get() == nullptr)
        return Unk_23ce230_Optional<Unk_af97c0_Block>();
    Unk_af97c0_Id id = Unk_abb900(session);
    Unk_af97c0_Block block = {};
    block.field_0 = result.field_0;
    block.field_4 = 0;
    block.field_6 = Unk_ac0e70(&value.m_value);
    block.field_8 = id.a ? id.b : 0;
    block.field_10 = Unk_136b710_getField138(reinterpret_cast<const Unk_136b710*>(owner.Get()));
    block.field_18 = user->field_10;
    block.field_20 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(owner.Get()));
    block.field_21 = info->field_b04;
    block.field_22 = info->field_b08;
    block.field_23 = info->field_b28 & 1;
    Unk_239a418_Ref<Unk_af97c0_Party> party = Unk_abba60(session);
    u64 mine = info->field_3a6;
    Unk_239a418_Ref<Unk_239a418> party0(info->GetParty(mine));
    Unk_239a418_Ref<Unk_239a418> party1(info->GetParty(1 - mine));
    Unk_239a418_Ref<Unk_2432540> player0(info->GetPlayer(mine));
    Unk_239a418_Ref<Unk_2432540> player1(info->GetPlayer(1 - mine));
    Unk_af97c0_SetMembers(&block, party);
    Unk_af97c0_SetFirstSummaries(&block, Unk_239a418_Ref<Unk_239a418>(party0.Get()));
    Unk_af97c0_SetSecondSummaries(&block, Unk_239a418_Ref<Unk_239a418>(party1.Get()));
    for (int i = 0; i < 12; i++)
        block.field_100[i] = Unk_af97c0_MakeTurn(info->field_b98[i]);
    Unk_af97c0_SetFirstPlayer(&block, player0);
    Unk_af97c0_SetSecondPlayer(&block, player1);
    block.field_280 = user->field_10;
    block.field_288 = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(session));
    Unk_af97c0_Id key = Unk_abbd80(session);
    if (key.a) {
        nn::nex::String text(Unk_6a0d90()->field_10);
        Unk_af97c0_AlignedHash hash = Unk_158a830(&text, key.b);
        if (!hash.field_18)
            return Unk_23ce230_Optional<Unk_af97c0_Block>();
        block.field_290 = Unk_16305c0(reinterpret_cast<const Unk_16305b0*>(&hash));
    } else {
        block.field_290 = 0;
    }
    return Unk_23ce230_Optional<Unk_af97c0_Block>(block);
}

// The state (the class with the vtable at 0x71023cd398).
struct Unk_af97c0_State : Unk_23f43c8 {
    u8 _78[0x88 - sizeof(Unk_23f43c8)];
    u32 field_88;
    u8 _8c[8];
    bool field_94;
};
PKMN_OFFSET_ASSERT(Unk_af97c0_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_af97c0_State, field_94, 0x94);

class Unk_af97c0_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

struct Unk_af97c0_Capture {
    Unk_af97c0_State* m_state;
    u32 m_value;
    const Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

struct Unk_afaef0;
struct Unk_afb160;
struct Unk_afb1a0;
struct Unk_afb1a0_arg1;
struct Unk_afb1d0;
struct Unk_afb1d0_arg1;
struct Unk_afb200;
struct Unk_afb230;
struct Unk_afb270;
struct Unk_afb270_arg1;
struct Unk_afb2a0;
struct Unk_afb2a0_arg1;
#pragma GCC visibility push(hidden)
void Unk_afb130_call(const Unk_afaef0*);
void Unk_afb160_call(Unk_afb160*);
void Unk_afb1a0_call(const Unk_afb1a0*, Unk_afb1a0_arg1*);
void Unk_afb1d0_call(const Unk_afb1d0*, Unk_afb1d0_arg1*);
void Unk_afb200_call(const Unk_afb200*);
void Unk_afb230_call(Unk_afb230*);
void Unk_afb270_call(const Unk_afb270*, Unk_afb270_arg1*);
void Unk_afb2a0_call(const Unk_afb2a0*, Unk_afb2a0_arg1*);
#pragma GCC visibility pop

// 0x7100af9300
void Unk_af9300(void* a0, u32 next, u32 value, u32 failed, u32 a4, u32 a5) {
    Unk_af97c0_State* self = static_cast<Unk_af97c0_State*>(a0);
    Unk_af97c0_Id id = Unk_aba260_get(reinterpret_cast<const Unk_aba260*>(
        Unk_b2a070_As<Unk_af97c0_Object>(Unk_b2a070_App(self)->Unk_afb8c0().Get())));
    if (!id.a) {
        self->field_88 = failed;
        return;
    }
    Unk_23ce230_Optional<Unk_af97c0_Block> block = Unk_af97c0(self);
    if (!block.m_engaged) {
        self->field_88 = failed;
        return;
    }
    Unk_abb7d0* session = Unk_af7320(self);
    if (session == nullptr || Unk_2778bf8 == nullptr) {
        self->field_88 = failed;
        return;
    }
    Unk_6a4d30_Value* user = Unk_6a4d30_get(Unk_2778bf8);
    if (user == nullptr) {
        self->field_88 = failed;
        return;
    }
    u64 own = user->field_10;
    bool flag = self->field_94;
    u64 other = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(session));
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    bool sent =
        Unk_10822d0(id.b, own, other, a4, a5, flag, &block.m_value,
                    Unk_6ce3d0_Callable(Unk_afb130_call, Unk_afb160_call, Unk_afb1a0_call,
                                        Unk_afb1d0_call, Unk_af97c0_Capture{self, value, handle}),
                    Unk_6ce3d0_Callable(Unk_afb200_call, Unk_afb230_call, Unk_afb270_call,
                                        Unk_afb2a0_call, Unk_af97c0_Capture{self, failed, handle}));
    self->field_88 = sent ? next : failed;
}
