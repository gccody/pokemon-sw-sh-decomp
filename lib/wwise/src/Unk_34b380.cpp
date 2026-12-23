// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
struct Unk_34b380_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_34b380_Arg1 {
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
    Unk_34b380_Base* field_78;
};
PKMN_OFFSET_ASSERT(Unk_34b380_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34b380_Arg1, field_78, 0x78);
struct Unk_34b380_S0 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_34b380_S0, field_10, 0x10);
struct Unk_34b380_GetKey {
    static u32& Get(void*& item) { return reinterpret_cast<Unk_34b380_S0*&>(item)->field_10; }
};
struct Unk_34b380_Self : Unk_34b380_Base {
    u8 _8[0xb0];
    Unk_SortedKeyArray<u32, void*, Unk_34b380_GetKey> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_34b380_Self, field_b8, 0xb8);

// 0x710034b380
void Unk_34b380(void* a0, void* a1) {
    Unk_34b380_Self* self = static_cast<Unk_34b380_Self*>(a0);
    Unk_34b380_Arg1* p1_ = static_cast<Unk_34b380_Arg1*>(a1);
    if (p1_->field_78 == self) {
        p1_->vf7(0);
        self->field_b8.Unset(p1_->field_10);
        self->vf3();
    }
}
