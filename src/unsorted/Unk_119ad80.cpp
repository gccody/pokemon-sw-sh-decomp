// Scope: common
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// The entry list an owner holds.
inline Unk_2419ad0* Unk_Find2419ad0(Unk_27771c8* owner) {
    return Unk_59bee0<Unk_2419ad0>(owner, {});
}
Unk_239a418_Ref<Unk_27771c8> Unk_113a4d0(const Unk_1139f10_Self*);
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640*);
void Unk_1132280(Unk_2419ad0*, Unk_1132310_Key);
void Unk_116f1c0_call(void*);
void Unk_116c3e0(void*, bool);
void Unk_119b370(void*);
u64 Unk_113e980(s32);
struct Unk_119ad80_Self {
    u8 _0[0xd0];
    u8 field_d0;
    bool field_d1;
};
PKMN_OFFSET_ASSERT(Unk_119ad80_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_119ad80_Self, field_d1, 0xd1);

// 0x710119ad80
Unk_1f2da68_Value Unk_119ad80(void* a0) {
    Unk_119ad80_Self* self = static_cast<Unk_119ad80_Self*>(a0);
    Unk_239a418_Ref<Unk_27771c8> target =
        Unk_113a4d0(static_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    if (target.m_ptr == nullptr)
        return {0x2e9553e24ac8ffca, 0};
    if (Unk_2419ad0* found = Unk_Find2419ad0(Unk_11633e0(static_cast<Unk_241b640*>(a0)).m_ptr))
        Unk_1132280(found, Unk_1139900_KeyOf(6));
    Unk_116f1c0_call(Unk_1197210(static_cast<Unk_241b640*>(a0)));
    Unk_116c3e0(Unk_11971b0(static_cast<Unk_241b640*>(a0)), false);
    Unk_119b370(self);
    if (self->field_d1)
        return {0xd612563497c40412, 0};
    const u8 kind = self->field_d0;
    self->field_d1 = true;
    const u64 value = Unk_113e980(1);
    return {kind == 0 ? 0x6676f5964eb1fd7au : 0x2b9b2fbc2200d176u, value};
}
