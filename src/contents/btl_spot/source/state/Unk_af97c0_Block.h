#pragma once

// The block a battle spot state sends when a match ends, and what fills it in
// from the match's data (both players, both parties, the twelve entries of the
// turns). Shared by the free match's state (Unk_af9300.cpp) and the rank
// match's (Unk_aff890.cpp). Placeholder names: rename once the classes are
// known.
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

// Each part of the block, with its reference passed by value.
static inline void Unk_af97c0_SetMembers(Unk_af97c0_Block* block,
                                         Unk_239a418_Ref<Unk_af97c0_Party> party) {
    Unk_af97c0_FillMembers(block->field_28, Unk_239a418_Ref<Unk_239a418>(party.Get()));
}
static inline void Unk_af97c0_SetFirstSummaries(Unk_af97c0_Block* block,
                                                Unk_239a418_Ref<Unk_239a418> party) {
    Unk_afa460(block->field_70, Unk_239a418_Ref<Unk_239a418>(party.Get()));
}
static inline void Unk_af97c0_SetSecondSummaries(Unk_af97c0_Block* block,
                                                 Unk_239a418_Ref<Unk_239a418> party) {
    Unk_afa460(block->field_b8, Unk_239a418_Ref<Unk_239a418>(party.Get()));
}
static inline void Unk_af97c0_SetFirstPlayer(Unk_af97c0_Block* block,
                                             Unk_239a418_Ref<Unk_2432540> player) {
    Unk_af97c0_FillPlayer(&block->field_238, player);
}
static inline void Unk_af97c0_SetSecondPlayer(Unk_af97c0_Block* block,
                                              Unk_239a418_Ref<Unk_2432540> player) {
    Unk_af97c0_FillPlayer(&block->field_25c, player);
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
    Unk_239a418* GetParty(u64 i) const { return field_400[i].Get(); }
    Unk_2432540* GetPlayer(u64 i) const { return field_9d0[i].Get(); }
};
PKMN_OFFSET_ASSERT(Unk_af97c0_Info, field_b98, 0xb98);

// Sends the block of a match that ended.
bool Unk_10822d0(u64 arg0,
                 u64 arg1,
                 u64 arg2,
                 u32 arg3,
                 u32 arg4,
                 bool arg5,
                 const void* arg6,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);
