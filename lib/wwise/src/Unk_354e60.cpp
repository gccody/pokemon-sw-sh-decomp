// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
struct Unk_354e60_Node {
    u8 _0[0x10];
    u32 field_10;
};
struct Unk_354e60_GetKey {
    static u32& Get(void*& item) { return reinterpret_cast<Unk_354e60_Node*&>(item)->field_10; }
};
typedef Unk_SortedKeyArray<u32, void*, Unk_354e60_GetKey> Unk_354e60_Children;
struct Unk_354e60_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_354e60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x6c];
    Unk_354e60_Base* field_80;
    u8 _88[0x16];
    u8 field_9e;
};
PKMN_OFFSET_ASSERT(Unk_354e60_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_354e60_Arg1, field_9e, 0x9e);
struct Unk_354e60_Self : Unk_354e60_Base {
    u8 _8[0x98];
    Unk_354e60_Children field_a0;
    u8 _b0[0x8];
    Unk_354e60_Children field_b8;
};
PKMN_OFFSET_ASSERT(Unk_354e60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_354e60_Self, field_b8, 0xb8);

// 0x7100354e60
void Unk_354e60(void* a0, void* a1) {
    Unk_354e60_Self* self = static_cast<Unk_354e60_Self*>(a0);
    Unk_354e60_Arg1* p1_ = static_cast<Unk_354e60_Arg1*>(a1);
    if (p1_->field_80 == self) {
        p1_->vf8(nullptr);
        u32 v0 = p1_->field_10;
        if (!(p1_->field_9e & 2)) {
            self->field_a0.Unset(v0);
        } else {
            self->field_b8.Unset(v0);
        }
        self->vf3();
    }
}
