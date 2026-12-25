// Scope: common
//
// Whether something that moves by a kind of its own (0: on land, 1: anywhere, 2: on water,
// 3: not on water) may be on a ground, by the ground's type and use in the table the world
// keeps.
#include <types.h>

#include "gflib3/Unk_239a418.h"

void* Unk_ce0300(void* table, void* ground);
u32 Unk_ce0400(u64 table, void* entry);
u32 Unk_ce0440(u64 table, void* entry);
u32 Unk_d25f30();

struct Unk_d55730_World : Unk_239a418 {
    u8 _60[0x7b8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_d55730_World, field_7b8, 0x7b8);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_d55730_World> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

inline Unk_239a418_Ref<Unk_d55730_World> Unk_GetWorld() {
    return Unk_24ba5a8->field_90;
}
inline Unk_239a418_Ref<Unk_239a418> Unk_GetGrounds() {
    Unk_239a418_Ref<Unk_d55730_World> world = Unk_24ba5a8->field_90;
    return world.m_ptr->field_7b8;
}

struct Unk_d55730_Tag {};

inline bool Unk_IsWater(u32 type) {
    return type == 2 || type == 3;
}

// 0x7100d55730
bool Unk_d55730(Unk_d55730_Tag, u32 kind, const u64& ground) {
    if (kind == 1)
        return true;
    Unk_239a418_Ref<Unk_239a418> grounds = Unk_GetGrounds();
    void* entry = Unk_ce0300(grounds.m_ptr, const_cast<u64*>(&ground));
    if (entry == nullptr)
        return false;
    const u32 type = Unk_ce0440(reinterpret_cast<u64>(grounds.m_ptr), entry);
    const u32 use = Unk_ce0400(reinterpret_cast<u64>(grounds.m_ptr), entry);
    if (kind == 3 || (kind == 0 && Unk_d25f30() == 2)) {
        if (!Unk_IsWater(type))
            return true;
    }
    if (use == 1)
        return kind == 0;
    if (type == 2)
        return kind == 2;
    if (type == 3)
        return kind == 2;
    return false;
}
