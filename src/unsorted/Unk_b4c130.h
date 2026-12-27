#pragma once
// The outer class of Unk_23cff68 (battle/battle_engine/Unk_b4c910.h, 28
// records): the shape of the resource holders of
// battle/battle_engine/Unk_b50940.h. Its slots (D2 0x7100b4d680, D0, vf2-vf4)
// are in battle/battle_engine/Unk_b4d680.cpp. Placeholder names: rename once
// the class is known.
#include "battle/battle_engine/Unk_b4c910.h"

class Unk_23cff30 {
public:
    // 0x7100b4c130 (Unk_b4c130.cpp)
    Unk_23cff30();
    virtual ~Unk_23cff30();
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes);
    virtual void vf3();
    virtual bool vf4();

    // Takes a handle to each record's resource (inlined into vf2).
    void Unk_b4d8b0_Handles() {
        for (u64 i = 0; i < 28; i++) {
            if (Unk_239f910* resource = Unk_27d8630->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23cff68 m_inner;
    Unk_7c2da0 m_handles[28];
};
PKMN_OFFSET_ASSERT(Unk_23cff30, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cff30, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cff30, m_handles, 0x398);
PKMN_SIZE_ASSERT(Unk_23cff30, 0x558);
