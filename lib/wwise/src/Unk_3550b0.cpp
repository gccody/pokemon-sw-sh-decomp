// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
struct Unk_3550b0_Node {
    u8 _0[0x10];
    u32 field_10;
};
struct Unk_3550b0_GetKey {
    static u32& Get(void*& item) { return reinterpret_cast<Unk_3550b0_Node*&>(item)->field_10; }
};
typedef Unk_SortedKeyArray<u32, void*, Unk_3550b0_GetKey> Unk_3550b0_Children;
struct Unk_3550b0_Id {
    u32 field_0;
    bool field_4;
};
struct Unk_3550b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*);
    u8 _8[0x98];
    Unk_3550b0_Children field_a0;
    u8 _b0[0x8];
    Unk_3550b0_Children field_b8;
};
PKMN_OFFSET_ASSERT(Unk_3550b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3550b0_Self, field_b8, 0xb8);

// 0x71003550b0
void Unk_3550b0(void* a0, u64 a1) {
    Unk_3550b0_Self* self = static_cast<Unk_3550b0_Self*>(a0);
    Unk_3550b0_Id& id = reinterpret_cast<Unk_3550b0_Id&>(a1);
    void** item;
    if (!id.field_4) {
        item = self->field_a0.Exists(id.field_0);
    } else {
        item = self->field_b8.Exists(id.field_0);
    }
    if (item != nullptr) {
        self->vf12(*item);
    }
}
