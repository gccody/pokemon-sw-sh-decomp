// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
struct Unk_357770_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_357770_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u64);
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x64];
    Unk_357770_Base* field_78;
};
PKMN_OFFSET_ASSERT(Unk_357770_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_357770_Arg1, field_78, 0x78);
struct Unk_357770_S0 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_357770_S0, field_10, 0x10);
struct Unk_357770_GetKey {
    static u32& Get(void*& item) { return reinterpret_cast<Unk_357770_S0*&>(item)->field_10; }
};
struct Unk_357770_Self : Unk_357770_Base {
    u8 _8[0x98];
    Unk_SortedKeyArray<u32, void*, Unk_357770_GetKey> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_357770_Self, field_a0, 0xa0);

// 0x7100357770
void Unk_357770(void* a0, void* a1) {
    Unk_357770_Self* self = static_cast<Unk_357770_Self*>(a0);
    Unk_357770_Arg1* p1_ = static_cast<Unk_357770_Arg1*>(a1);
    if (p1_->field_78 == self) {
        p1_->vf7(0);
        self->field_a0.Unset(p1_->field_10);
        self->vf3();
    }
}
