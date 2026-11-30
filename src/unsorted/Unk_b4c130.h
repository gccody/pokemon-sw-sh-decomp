#pragma once
// The outer class of Unk_23cff68 (battle/battle_engine/Unk_b4c910.h, 28
// records): the shape of the resource holders of
// battle/battle_engine/Unk_b50940.h. Its slots (D2 0x7100b4d680, D0, vf2-vf4)
// aren't written yet. Placeholder names: rename once the class is known.
#include "battle/battle_engine/Unk_b4c910.h"

class Unk_23cff30 {
public:
    // 0x7100b4c130 (Unk_b4c130.cpp)
    Unk_23cff30();
    virtual ~Unk_23cff30();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    bool m_loaded;
    Unk_23cff68 m_inner;
    Unk_7c2da0 m_handles[28];
};
PKMN_OFFSET_ASSERT(Unk_23cff30, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cff30, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cff30, m_handles, 0x398);
PKMN_SIZE_ASSERT(Unk_23cff30, 0x558);
