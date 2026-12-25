// Scope: common
// The battle spot states that put their result in a saved block (the second one, or the one of the
// session's kind), and drop the bit the block had set before. Placeholder names: rename once the
// classes are known.
#include <cstring>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b22330_Data.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

// What the game's owner keeps at +0x228: whether a bit of +0x56c is set, and its setter.
class Unk_24ba4e0_228 : public Unk_239a418 {};
bool Unk_1354400(void* self, u32 bit);
void Unk_1354690(Unk_24ba4e0_228* self, u32 bit, bool set);

struct Unk_24ba4e0_Type {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_24ba4e0_228> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

const Unk_239a418_Type* Unk_afa5a0();
class Unk_abb8f0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};
struct Unk_abb7d0;
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);

// The state: whether it has a result, and the result.
struct Unk_b15770_State : Unk_23f43c8 {
    u8 _78[0xa0 - sizeof(Unk_23f43c8)];
    bool field_a0;
    Unk_b077d0_Result field_a8;
};
PKMN_OFFSET_ASSERT(Unk_b15770_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b15770_State, field_a8, 0xa8);

// 0x7100b09760
bool Unk_b09760(void* a0) {
    Unk_b15770_State* self = static_cast<Unk_b15770_State*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_228> owner(Unk_24ba4e0->field_228.Get());
    if (owner.m_ptr == nullptr)
        return false;
    if (!self->field_a0)
        return false;
    u32 kind = Unk_abb7d0_getField190c(reinterpret_cast<const Unk_abb7d0*>(
        Unk_b2a070_As<Unk_abb8f0>(Unk_b2a070_App(self)->Unk_afb8c0().Get())));
    Unk_b22330_Data old;
    switch (kind) {
        case 1: {
            Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&old));
            if (old.field_33b8 && Unk_1354400(owner.m_ptr, old.field_33b4))
                Unk_1354690(owner.m_ptr, old.field_33b4, false);
            Unk_b22330_Data data;
            memcpy(&data.field_8, &self->field_a8, sizeof(self->field_a8));
            Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&data));
            return true;
        }
        case 2: {
            Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&old));
            if (old.field_33b8 && Unk_1354400(owner.m_ptr, old.field_33b4))
                Unk_1354690(owner.m_ptr, old.field_33b4, false);
            Unk_b22330_Data data;
            memcpy(&data.field_8, &self->field_a8, sizeof(self->field_a8));
            Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&data));
            return true;
        }
    }
    return false;
}

// 0x7100b15770
bool Unk_b15770(void* a0) {
    Unk_b15770_State* self = static_cast<Unk_b15770_State*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_228> owner(Unk_24ba4e0->field_228.Get());
    if (owner.m_ptr == nullptr)
        return false;
    if (!self->field_a0)
        return false;
    Unk_b22330_Data old;
    Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&old));
    if (old.field_33b8 && Unk_1354400(owner.m_ptr, old.field_33b4))
        Unk_1354690(owner.m_ptr, old.field_33b4, false);
    Unk_b22330_Data data;
    memcpy(&data.field_8, &self->field_a8, sizeof(self->field_a8));
    Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&data));
    return true;
}
