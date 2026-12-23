// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
struct Unk_366110_T;
struct Unk_363d70_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_363d70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x64];
    Unk_363d70_Base* field_78;
};
PKMN_OFFSET_ASSERT(Unk_363d70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_363d70_Arg1, field_78, 0x78);
struct Unk_363d70_Node {
    u8 _0[0x10];
    u32 field_10;
};
struct Unk_363d70_GetKey {
    static u32& Get(void*& item) { return reinterpret_cast<Unk_363d70_Node*&>(item)->field_10; }
};
struct Unk_363d70_Self : Unk_363d70_Base {
    u8 _8[0xb0];
    Unk_SortedKeyArray<u32, void*, Unk_363d70_GetKey> field_b8;
    u8 _c8[0x10];
    Unk_Array<Unk_366110_T*, Unk_PoolDefault> field_d8;
};
PKMN_OFFSET_ASSERT(Unk_363d70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_363d70_Self, field_d8, 0xd8);
void Unk_367500(Unk_366110_T*, u32);

// 0x7100363d70
void Unk_363d70(void* a0, void* a1) {
    Unk_363d70_Self* self = static_cast<Unk_363d70_Self*>(a0);
    Unk_363d70_Arg1* p1_ = static_cast<Unk_363d70_Arg1*>(a1);
    for (auto it = self->field_d8.Begin(), end = self->field_d8.End(); it != end; ++it) {
        Unk_367500(*it, p1_->field_10);
    }
    if (p1_->field_78 == self) {
        p1_->vf7(nullptr);
        self->field_b8.Unset(p1_->field_10);
        self->vf3();
    }
}
