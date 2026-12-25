// Scope: common
// Wwise: tells an object's children to stop within a time, then stops the
// object itself or marks it as stopping. The walks step through
// another pointer type than the child's own class. Placeholder names.
#include <types.h>
#include "block_pool.h"

struct Unk_305720_Obj;
struct Unk_308d30_Item;

struct Unk_308d30_Child {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32 a1);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_308d30_Child* field_8;
};
PKMN_OFFSET_ASSERT(Unk_308d30_Child, field_8, 0x8);

struct Unk_308d30_Self {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 _8[8];
    void* field_10;
    u8 _18[0x18];
    Unk_308d30_Child* field_30;
    u8 _38[0x10];
    u32 field_48;
    u8 _4c[8];
    u32 field_54;
    u8 _58[2];
    u8 field_5a_0 : 4;
    u8 field_5a_4 : 1;
};
PKMN_OFFSET_ASSERT(Unk_308d30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_308d30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_308d30_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_308d30_Self, field_54, 0x54);

extern u64 Unk_24bb988;
void Unk_3089c0(void* self, void* item);
void Unk_306b40(u64, Unk_305720_Obj*);

// 0x7100308d30
void Unk_308d30(Unk_308d30_Self* self, u32 a1) {
    ++self->field_48;
    for (Unk_308d30_Item* at = reinterpret_cast<Unk_308d30_Item*>(self->field_30); at != nullptr;) {
        Unk_308d30_Child* child = reinterpret_cast<Unk_308d30_Child*>(at);
        child->vf8();
        child->vf2(a1);
        at = reinterpret_cast<Unk_308d30_Item*>(child->field_8);
    }
    for (Unk_308d30_Child* child = self->field_30; child != nullptr;) {
        void* next = child->field_8;
        child->vf9();
        child = static_cast<Unk_308d30_Child*>(next);
    }
    if (a1 != 0xffffffff && self->field_54 > a1)
        self->field_54 = a1;
    if (self->field_54 == 0 || self->field_5a_0 == 0 || self->field_5a_4)
        self->vf14();
    else if (self->field_5a_0 <= 2)
        self->field_5a_0 = 2;
    if (--self->field_48 != 0)
        return;
    if (self->field_10 != nullptr)
        Unk_3089c0(self->field_10, self);
    else
        Unk_306b40(Unk_24bb988, reinterpret_cast<Unk_305720_Obj*>(self));
    int pool = Unk_237e820;
    self->vf10();
    Unk_3047c0(pool, self);
}
