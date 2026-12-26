// Scope: common
//
// The constructors of two things of the battle scene's that show Pokemon with an item each
// (src/battle/battle_scene/Unk_9ba560.cpp). Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_23f5d00.h"

bool Unk_97ef10(Unk_23c4ef0_Poke* poke);

// Two listeners' classes on the same members.
class Unk_23c14a0 : public Unk_236d3d8 {};
class Unk_23c1480 : public Unk_236d3d8 {};

// One of the Pokemon, and its item: 0xea when there's none.
struct Unk_9b97f0_Shown {
    Unk_23c14a0 field_0;
    Unk_23c1480 field_110;
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_220;
    u32 field_228 = 0xff;  // its position
    u16 field_22c = 0xea;  // its item
};
PKMN_SIZE_ASSERT(Unk_9b97f0_Shown, 0x230);

// The five items, and what they do.
struct Unk_9b97f0_Items {
    u16 field_0[5];
    u8 field_a;
};

// vtable 0x71023c4e20.
class Unk_23c4e10 {
public:
    Unk_23c4e10(u64 owner, void* items);
    virtual ~Unk_23c4e10();

    Unk_23c4ef0_Owner* field_8;
    u32 field_10;
    u32 field_14 = 0;
    Unk_9b97f0_Shown field_20[5];
    u8 field_b10 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23c4e10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c4e10, field_b10, 0xb10);

// The reference goes before what it held.
inline void Unk_9b97f0_Clear(Unk_239a418_Ref<Unk_23c4ef0_Poke>& ref) {
    Unk_239a418_Ref<Unk_23c4ef0_Poke> old;
    std::swap(old.m_ptr, ref.m_ptr);
}

// 0x71009b97f0
// NON_MATCHING: the first member's reference is known to be null in the original; here it's read
// again.
Unk_23c4e10::Unk_23c4e10(u64 owner, void* items)
    : field_8(reinterpret_cast<Unk_23c4ef0_Owner*>(owner)) {
    const Unk_9b97f0_Items* from = static_cast<const Unk_9b97f0_Items*>(items);
    for (u32 i = 0; i < 5; i++) {
        Unk_9b97f0_Shown& shown = field_20[i];
        Unk_9b97f0_Clear(shown.field_220);
        u32 pos = field_8->vf227(i);
        {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = field_8->GetPoke(pos);
            shown.field_22c = poke.m_ptr != nullptr && poke.m_ptr->vf50() && Unk_97ef10(poke.m_ptr)
                                  ? from->field_0[i]
                                  : 0xea;
        }
        shown.field_228 = pos;
    }
    field_b10 = from->field_a;
    field_10 = 0;
}

// vtable 0x71023c4e60.
class Unk_23c4e50 {
public:
    explicit Unk_23c4e50(u64 owner);
    virtual ~Unk_23c4e50();

    Unk_23c4ef0_Owner* field_8;
    u32 field_10;
    s32 field_14[7];  // 0 to 6, in an order of its own each time
    u32 field_30;
    bool field_34;
    Unk_23c1480 field_40;
    Unk_23c14a0 field_150;
    Unk_239a418_Ref<Unk_239a418> field_260;
    Unk_239a418_Ref<Unk_239a418> field_268;
};
PKMN_OFFSET_ASSERT(Unk_23c4e50, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23c4e50, field_260, 0x260);

// 0x71009bca20
Unk_23c4e50::Unk_23c4e50(u64 owner) : field_8(reinterpret_cast<Unk_23c4ef0_Owner*>(owner)) {
    s32 drawn[7];
    for (s32 i = 0; i < 7; i++) {
        drawn[i] = Unk_RandomUpTo(100);
        field_14[i] = i;
    }
    for (s32 i = 0; i < 6; i++) {
        for (s32 j = 0; j < 7 - i; j++) {
            if (drawn[i] > drawn[j]) {
                std::swap(drawn[i], drawn[j]);
                std::swap(field_14[i], field_14[j]);
            }
        }
    }
    field_30 = 0;
    field_34 = false;
    field_10 = 0;
}
