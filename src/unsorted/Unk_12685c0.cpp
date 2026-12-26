// Scope: common
//
// Loads a Pokemon's icon into a pane's picture (0x71014ba820) and hands on what is called when
// it is there. Placeholder names: rename once the classes are known.
#include <string.h>
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_12685c0_Local80_20;
struct Unk_12685c0_Local80 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_12685c0_Local80_20* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_12685c0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12685c0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12685c0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12685c0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12685c0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12685c0_Local80, field_28, 0x28);
struct Unk_12685c0_Self {
    u8 _0[0x3c2];
    bool field_3c2;
};
PKMN_OFFSET_ASSERT(Unk_12685c0_Self, field_3c2, 0x3c2);
struct Unk_12685c0_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12685c0_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12685c0_Local80_20, field_48, 0x48);
void Unk_1268410(void*, void*, u32, u32);
void Unk_14ba820(void*, void*, u32, u32, u32, const Unk_add740_Callable&);

// 0x71012685c0
void Unk_12685c0(void* a0, u32 a1, u32 a2, u32 a3, Unk_add740_Callable a4) {
    Unk_12685c0_Self* self = static_cast<Unk_12685c0_Self*>(a0);
    u32 l1;
    Unk_12685c0_Local80 l0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_28 = 0;
    l0.field_10 = "";
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    l1 = 0;
    self->field_3c2 = false;
    Unk_1268410(&l0, &l1, a1, a2);
    Unk_14ba820(self, &l0, l1, 1, a3, Unk_add740_Callable(a4));
    if (l0.field_18 != 0) {
        Unk_Release(l0.field_0);
    }
    Unk_12685c0_Local80_20* p1 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12685c0_Local80_20_48*>(&p1->field_48)->vf3();
    l0.field_20 = nullptr;
}
