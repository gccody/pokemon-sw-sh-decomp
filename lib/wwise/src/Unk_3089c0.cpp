// Scope: common
#include <types.h>
#include "wwise/src/block_pool.h"
struct Unk_305720_Obj;
struct Unk_3089c0_Arg1;
struct Unk_3089c0_Self {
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
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x18];
    Unk_3089c0_Arg1* field_30;
    u8 _38[0x10];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3089c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3089c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3089c0_Self, field_48, 0x48);
struct Unk_3089c0_Arg1 {
    u64 _0[0x1];
    Unk_3089c0_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3089c0_Arg1, field_8, 0x8);
void Unk_306b40(u64, Unk_305720_Obj*);
extern u64 Unk_24bb988;

template <>
struct Unk_ListNext<Unk_3089c0_Arg1> {
    static Unk_3089c0_Arg1*& Get(Unk_3089c0_Arg1* item) { return item->field_8; }
};
using Unk_3089c0_List = Unk_ListPolicy<Unk_3089c0_Arg1, Unk_ListNoCount, Unk_ListNoLast>;

// 0x71003089c0
void Unk_3089c0(void* a0, void* a1) {
    Unk_3089c0_Self* self = static_cast<Unk_3089c0_Self*>(a0);
    Unk_3089c0_Arg1* p1_ = static_cast<Unk_3089c0_Arg1*>(a1);
    Unk_3089c0_List* list = reinterpret_cast<Unk_3089c0_List*>(&self->field_30);
    Unk_3089c0_List::IteratorEx it = list->FindEx(p1_);
    if (it == list->End()) {
        return;
    }
    list->Erase(it);
    u32 v0 = self->field_48 - 1;
    self->field_48 = v0;
    if (v0 != 0) {
        return;
    }
    void* p5 = self->field_10;
    if (p5 != nullptr) {
        Unk_3089c0(p5, self);
    } else {
        Unk_306b40(Unk_24bb988, reinterpret_cast<Unk_305720_Obj*>(self));
    }
    u32 v1 = Unk_237e820;
    self->vf10();
    Unk_3047c0(v1, self);
}
