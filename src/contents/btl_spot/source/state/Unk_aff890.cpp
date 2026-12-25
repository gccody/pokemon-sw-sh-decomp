// Scope: common
// What the rank match's state of the battle spot sends when a match ends (the free match's is
// Unk_af9300.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_af97c0_Block.h"

struct Unk_ac1b10_Table;
struct Unk_abaf70;
struct Unk_abaf80;
u32 Unk_ac1b10(const Unk_ac1b10_Table* table, u32 value);
const Unk_ac1b10_Table* Unk_abaf70_getField1910(const Unk_abaf70* self);
const Unk_ac1b10_Table* Unk_abaf80_getField1918(const Unk_abaf80* self);
Unk_23ce160_70 Unk_abade0(void* self);
Unk_239a418_Ref<Unk_af97c0_Party> Unk_ab95d0(void* self);
// Finds the data of an ID, false when there's none.
bool Unk_1376420(u32 id, u64 out);
struct Unk_1376420_Data {
    u64 field_0 = 0;
    u8 field_8[0x877] = {};
};

// What the session keeps of the match's kind.
struct Unk_affd90_Entry {
    u32 field_0;
    u32 field_4;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
struct Unk_affd90_Optional {
    Unk_affd90_Optional(const Unk_affd90_Optional& other) : m_engaged(false) {
        if (other.m_engaged) {
            ::new (&m_value) Unk_affd90_Entry(other.m_value);
            m_engaged = true;
        }
    }
    ~Unk_affd90_Optional() {
        if (m_engaged) {
            m_value.~Unk_affd90_Entry();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        Unk_affd90_Entry m_value;
    };
};
struct Unk_affd90_Session {
    Unk_affd90_Optional GetEntry() const { return field_70; }

    u8 _0[0x70];
    Unk_affd90_Optional field_70;
};
PKMN_OFFSET_ASSERT(Unk_affd90_Session, field_70, 0x70);

// 0x7100affd90
Unk_23ce230_Optional<Unk_af97c0_Block> Unk_affd90(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    typedef Unk_23ce230_Optional<Unk_af97c0_Block> R;
    Unk_ab97c0* session = Unk_afc380(self);
    if (session == nullptr)
        return R();
    const Unk_af97c0_Info* info = reinterpret_cast<const Unk_af97c0_Info*>(
        Unk_ab9ea0_get(reinterpret_cast<const Unk_ab9ea0*>(session)));
    if (info == nullptr)
        return R();
    Unk_b077d0_Result result = Unk_ab97d0_get(session);
    if (result.field_0 == 0 || result.field_848 != 0x644)
        return R();
    const Unk_ac1b10_Table* table =
        result.field_10 != 0
            ? Unk_abaf80_getField1918(reinterpret_cast<const Unk_abaf80*>(session))
            : Unk_abaf70_getField1910(reinterpret_cast<const Unk_abaf70*>(session));
    if (table == nullptr)
        return R();
    Unk_23ce160_70 value = Unk_abade0(session);
    if (value.field_10 == 0)
        return R();
    if (Unk_2778bf8 == nullptr)
        return R();
    Unk_6a4d30_Value* user = Unk_6a4d30_get(Unk_2778bf8);
    if (user == nullptr)
        return R();
    if (Unk_24ba4e0 == nullptr)
        return R();
    Unk_239a418_Ref<Unk_239a418> owner(Unk_24ba4e0->field_1e8.Get());
    if (owner.Get() == nullptr)
        return R();
    Unk_affd90_Optional entry = reinterpret_cast<const Unk_affd90_Session*>(session)->GetEntry();
    if (!entry.m_engaged)
        return R();
    Unk_1386a80_Data data;
    Unk_1386a80(&data);
    const Unk_1386a80_Slot& slot = result.field_10 == 0 ? data.field_0[0] : data.field_0[1];
    Unk_af97c0_Block block = {};
    block.field_0 = result.field_0;
    block.field_4 = result.field_2c == 3 ? result.field_14 : 0;
    block.field_6 = Unk_ac1b10(table, value.field_68);
    block.field_8 = slot.field_10;
    block.field_10 = Unk_136b710_getField138(reinterpret_cast<const Unk_136b710*>(owner.Get()));
    block.field_18 = user->field_10;
    block.field_20 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(owner.Get()));
    block.field_21 = info->field_b04;
    block.field_22 = info->field_b08;
    block.field_23 = info->field_b28 & 1;
    Unk_239a418_Ref<Unk_af97c0_Party> party = Unk_ab95d0(session);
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
    if (entry.m_value.field_0 != 2) {
        block.field_290 = 0;
    } else {
        Unk_1376420_Data buffer;
        if (Unk_1376420(entry.m_value.field_4, reinterpret_cast<u64>(&buffer)))
            block.field_290 = buffer.field_0;
        else
            block.field_290 = 0;
    }
    return R(block);
}

// The state (its flag at +0xc4 goes out with the block).
struct Unk_aff890_State : Unk_23f43c8 {
    u8 _78[0x90 - sizeof(Unk_23f43c8)];
    u32 field_90;
    u8 _94[0x30];
    bool field_c4;
};
PKMN_OFFSET_ASSERT(Unk_aff890_State, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_aff890_State, field_c4, 0xc4);

const Unk_239a418_Type* Unk_b00b20();
class Unk_aff890_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b00b20(); }
};

struct Unk_aff890_Capture {
    Unk_aff890_State* m_state;
    u32 m_value;
    const Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

struct Unk_b01840;
struct Unk_b01880;
struct Unk_b01880_arg1;
struct Unk_b018b0;
struct Unk_b018b0_arg1;
struct Unk_b01910;
struct Unk_b01950;
struct Unk_b01950_arg1;
struct Unk_b01980;
struct Unk_b01980_arg1;
#pragma GCC visibility push(hidden)
void Unk_b01810(void*);
void Unk_b01840_call(Unk_b01840*);
void Unk_b01880_call(const Unk_b01880*, Unk_b01880_arg1*);
void Unk_b018b0_call(const Unk_b018b0*, Unk_b018b0_arg1*);
void Unk_b018e0(void*);
void Unk_b01910_call(Unk_b01910*);
void Unk_b01950_call(const Unk_b01950*, Unk_b01950_arg1*);
void Unk_b01980_call(const Unk_b01980*, Unk_b01980_arg1*);
#pragma GCC visibility pop

struct Unk_11009c0;
void Unk_11009c0_clearField78(Unk_11009c0* self);
// What 0x7100e71830 finds from the handle its own object keeps.
struct Unk_b158f0_Found {
    u8 _0[0x80];
    Unk_11009c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b158f0_Found, field_80, 0x80);
Unk_b158f0_Found* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_aff890_Hold(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle;
}

// 0x7100aff890
// NON_MATCHING: register allocation. The original spills the second closure's handle and keeps
// `next` in a register, this spills `next`; the instructions are otherwise the same.
void Unk_aff890(void* a0, u32 next, u32 value, u32 failed, u32 a4, u32 a5) {
    Unk_aff890_State* self = static_cast<Unk_aff890_State*>(a0);
    Unk_af97c0_Id id = Unk_aba260_get(reinterpret_cast<const Unk_aba260*>(
        Unk_b2a070_As<Unk_aff890_Object>(Unk_b2a070_App(self)->Unk_afb880().Get())));
    if (!id.a) {
        self->field_90 = failed;
        return;
    }
    Unk_23ce230_Optional<Unk_af97c0_Block> block = Unk_affd90(self);
    if (!block.m_engaged) {
        self->field_90 = failed;
        return;
    }
    Unk_ab97c0* session = Unk_afc380(self);
    if (session == nullptr || Unk_2778bf8 == nullptr) {
        self->field_90 = failed;
        return;
    }
    Unk_6a4d30_Value* user = Unk_6a4d30_get(Unk_2778bf8);
    if (user == nullptr) {
        self->field_90 = failed;
        return;
    }
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    const Unk_aff890_Capture done{self, value, handle};
    const Unk_aff890_Capture failure{self, failed, handle};
    bool flag = self->field_c4;
    u64 own = user->field_10;
    u64 other = Unk_ab97f0_getFielda38(reinterpret_cast<const Unk_ab97f0*>(session));
    bool sent = Unk_10822d0(
        id.b, own, other, a4, a5, flag, &block.m_value,
        Unk_6ce3d0_Callable(Unk_b01810, Unk_b01840_call, Unk_b01880_call, Unk_b018b0_call, done),
        Unk_6ce3d0_Callable(Unk_b018e0, Unk_b01910_call, Unk_b01950_call, Unk_b01980_call,
                            failure));
    {
        Unk_239a418_Ref<Unk_239a418_Handle> source(
            Unk_aff890_Hold(Unk_24ba668->field_b8->field_58));
        Unk_239a418_Ref<Unk_239a418_Handle> held(
            static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(source));
        Unk_11009c0_clearField78(Unk_e71830(held)->field_80);
    }
    self->field_90 = sent ? next : failed;
}
