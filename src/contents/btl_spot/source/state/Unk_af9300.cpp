// Scope: common
// What a battle spot state sends when a match ends: the block it makes of the match's data (both
// players, both parties, the twelve entries of the turns), and the request itself. Placeholder
// names: rename once the classes are known.
#include <types.h>
#include <cstring>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "unsorted/net_request/Unk_10a5510.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

struct Unk_762930;
struct Unk_762940;
struct Unk_7670a0;
struct Unk_765dd0;
struct Unk_7847d0;
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);
u32 Unk_7670a0_call(const Unk_7670a0* self);
u32 Unk_765dd0_call(const Unk_765dd0* self, u8 index);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
class Unk_af97c0_Party : public Unk_239a418 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
    u32 GetCount() const {
        return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(this));
    }
};
bool Unk_afa460(void* out, const Unk_239a418_Ref<Unk_239a418>& source);
struct Unk_136b690;
struct Unk_136b550;
struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b710;
struct Unk_136b770;
u32 Unk_136b690_getField100(const Unk_136b690*);
u8 Unk_136b550_getField104(const Unk_136b550*);
u8 Unk_136b580_getField105(const Unk_136b580*);
u8 Unk_136b590_getField107(const Unk_136b590*);
u64 Unk_136b710_getField138(const Unk_136b710*);
u32 Unk_136b770_getField12c(const Unk_136b770*);
class Unk_2432540 : public Unk_239a418 {
public:
    u32 Unk_136b530(u16* name);
};
struct Unk_af97c0_Member {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u16 field_4[4];
};
struct Unk_af97c0_Summary {
    u8 _0[0xc];
};
struct Unk_af97c0_Pair16 {
    u16 a, b;
};
struct Unk_af97c0_Four16 {
    u16 a[4];
};
struct Unk_af97c0_Turn {
    Unk_af97c0_Pair16 field_0;
    Unk_af97c0_Pair16 field_4;
    u16 field_8;
    Unk_af97c0_Four16 field_a;
    Unk_af97c0_Four16 field_12;
};
struct Unk_af97c0_SourceTurn {
    Unk_af97c0_Pair16 field_0;
    u16 field_4;
    Unk_af97c0_Pair16 field_6;
    Unk_af97c0_Four16 field_a;
    Unk_af97c0_Four16 field_12;
};
PKMN_SIZE_ASSERT(Unk_af97c0_Turn, 0x1a);
struct Unk_af97c0_Player {
    u32 field_0;
    u16 field_4[13];
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
};
struct Unk_af97c0_Block {
    u32 field_0;
    u8 field_4;
    u16 field_6;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20;
    u8 field_21;
    u8 field_22;
    u8 field_23;
    u32 field_24;
    Unk_af97c0_Member field_28[6];
    Unk_af97c0_Summary field_70[6];
    Unk_af97c0_Summary field_b8[6];
    Unk_af97c0_Turn field_100[12];
    Unk_af97c0_Player field_238;
    Unk_af97c0_Player field_25c;
    u64 field_280;
    u64 field_288;
    u64 field_290;
};
PKMN_SIZE_ASSERT(Unk_af97c0_Block, 0x298);
PKMN_OFFSET_ASSERT(Unk_af97c0_Block, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_af97c0_Block, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_af97c0_Block, field_290, 0x290);
struct Unk_af97c0_Id {
    u8 a;
    u64 b;
};
struct Unk_ab9ea0;
struct Unk_aba260;
Unk_af97c0_Id Unk_aba260_get(const Unk_aba260*);
struct Unk_ab97f0;
u64 Unk_ab97f0_getFielda38(const Unk_ab97f0* self);
const u8* Unk_ab9ea0_get(const Unk_ab9ea0* self);
Unk_23ce160_Optional<Unk_23ce160_70> Unk_abb620(void*);
Unk_af97c0_Id Unk_abb900(void*);
Unk_af97c0_Id Unk_abbd80(void*);
Unk_239a418_Ref<Unk_af97c0_Party> Unk_abba60(void*);
u16 Unk_ac0e70(void*);
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
class Unk_6a4d30;
struct Unk_6a4d30_Value {
    u8 _0[0x10];
    u64 field_10;
};
extern Unk_6a4d30* Unk_2778bf8;
Unk_6a4d30_Value* Unk_6a4d30_get(const Unk_6a4d30* self);
struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
extern Unk_24ba4e0_Type* Unk_24ba4e0;
struct Unk_6a0d90_Info {
    u64 _0[2];
    const char* field_10;
};
Unk_6a0d90_Info* Unk_6a0d90();
struct Unk_16305b0;
struct Unk_af97c0_Hash {
    u8 _0[0x18];
    u8 field_18;
};
struct alignas(8) Unk_af97c0_AlignedHash : Unk_af97c0_Hash {};
Unk_af97c0_AlignedHash Unk_158a830(void*, u64);
u64 Unk_16305c0(const Unk_16305b0*);

template <class T, class U>
static inline Unk_239a418_Ref<T> Unk_af97c0_Convert(const Unk_239a418_Ref<U>& r) {
    return Unk_239a418_Ref<T>(static_cast<T*>(r.Get()));
}

static inline Unk_af97c0_Member Unk_af97c0_MakeMember(Unk_239a418* member) {
    Unk_af97c0_Member e = {};
    e.field_0 = Unk_762930_call(reinterpret_cast<const Unk_762930*>(member));
    e.field_2 = Unk_762940_call(reinterpret_cast<const Unk_762940*>(member));
    e.field_3 = Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(member));
    e.field_4[0] = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(member), 0);
    e.field_4[1] = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(member), 1);
    e.field_4[2] = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(member), 2);
    e.field_4[3] = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(member), 3);
    return e;
}
static inline bool Unk_af97c0_FillMembers(Unk_af97c0_Member* out,
                                          const Unk_239a418_Ref<Unk_239a418>& source) {
    if (out == nullptr || source.Get() == nullptr)
        return false;
    u32 count = static_cast<Unk_af97c0_Party*>(source.Get())->GetCount();
    for (u32 i = 0; i < count; i++) {
        Unk_239a418* member = static_cast<Unk_af97c0_Party*>(source.Get())->vf10(i);
        if (member != nullptr)
            out[i] = Unk_af97c0_MakeMember(member);
    }
    return true;
}
static inline void Unk_af97c0_SetMembers(Unk_af97c0_Member* out,
                                         Unk_239a418_Ref<Unk_af97c0_Party> p) {
    Unk_af97c0_FillMembers(out, Unk_af97c0_Convert<Unk_239a418>(p));
}
static inline void Unk_af97c0_SetSummaries(Unk_af97c0_Summary* out,
                                           Unk_239a418_Ref<Unk_239a418> p) {
    Unk_afa460(out, Unk_239a418_Ref<Unk_239a418>(p));
}
static inline Unk_af97c0_Player Unk_af97c0_MakePlayer(Unk_239a418_Ref<Unk_2432540> p) {
    Unk_af97c0_Player r = {};
    r.field_0 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(p.Get()));
    p.Get()->Unk_136b530(r.field_4);
    r.field_1e = Unk_136b550_getField104(reinterpret_cast<const Unk_136b550*>(p.Get()));
    r.field_1f = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(p.Get()));
    r.field_20 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(p.Get()));
    return r;
}
static inline bool Unk_af97c0_FillPlayer(Unk_af97c0_Player* out, Unk_239a418_Ref<Unk_2432540> p) {
    if (p.Get() == nullptr)
        return false;
    *out = Unk_af97c0_MakePlayer(p);
    return true;
}
static inline void Unk_af97c0_SetPlayer(Unk_af97c0_Player* out, Unk_239a418_Ref<Unk_2432540> p) {
    Unk_af97c0_FillPlayer(out, p);
}
static inline Unk_af97c0_Turn Unk_af97c0_MakeTurn(const Unk_af97c0_SourceTurn& s) {
    Unk_af97c0_Turn e;
    e.field_0 = s.field_0;
    e.field_4 = s.field_6;
    e.field_8 = s.field_4;
    e.field_a = s.field_a;
    e.field_12 = s.field_12;
    return e;
}
struct Unk_af97c0_Info {
    u8 _0[0x3a6];
    u8 field_3a6;
    u8 _3a7[0x400 - 0x3a7];
    Unk_239a418_Ref<Unk_239a418> field_400[2];
    u8 _410[0x9d0 - 0x410];
    Unk_239a418_Ref<Unk_2432540> field_9d0[2];
    u8 _9e0[0xb04 - 0x9e0];
    u32 field_b04;
    u32 field_b08;
    u8 _b0c[0xb28 - 0xb0c];
    u8 field_b28;
    u8 _b29[0xb98 - 0xb29];
    Unk_af97c0_SourceTurn field_b98[12];
    Unk_239a418_Ref<Unk_239a418> GetParty(u64 i) const { return field_400[i]; }
    Unk_239a418_Ref<Unk_2432540> GetPlayer(u64 i) const { return field_9d0[i]; }
};
PKMN_OFFSET_ASSERT(Unk_af97c0_Info, field_b98, 0xb98);

// 0x7100af97c0
// NON_MATCHING: all but the last steps match: the original stores null for a missing party's
// reference where this stores the pointer, shares one store between the early returns and the end
// of the optional the server's value is in, and sets up the second player's copy a little earlier.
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
    if (!value.m_engaged || value.m_value.field_10 == 0)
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
    Unk_239a418_Ref<Unk_239a418> party0 = info->GetParty(mine);
    Unk_239a418_Ref<Unk_239a418> party1 = info->GetParty(1 - mine);
    Unk_239a418_Ref<Unk_2432540> player0 = info->GetPlayer(mine);
    Unk_239a418_Ref<Unk_2432540> player1 = info->GetPlayer(1 - mine);
    Unk_af97c0_SetMembers(block.field_28, party);
    Unk_af97c0_SetSummaries(block.field_70, party0);
    Unk_af97c0_SetSummaries(block.field_b8, party1);
    for (int i = 0; i < 12; i++)
        block.field_100[i] = Unk_af97c0_MakeTurn(info->field_b98[i]);
    Unk_af97c0_SetPlayer(&block.field_238, player0);
    Unk_af97c0_SetPlayer(&block.field_25c, player1);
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

bool Unk_10822d0(u64 arg0,
                 u64 arg1,
                 u64 arg2,
                 u32 arg3,
                 u32 arg4,
                 bool arg5,
                 const void* arg6,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);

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
