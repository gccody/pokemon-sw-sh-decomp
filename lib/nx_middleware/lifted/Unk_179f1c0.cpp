// Scope: common
#include <types.h>
#include <stddef.h>
struct Unk_179f1c0_Links { Unk_179f1c0_Links* field_0; Unk_179f1c0_Links* field_8; };
struct Unk_179f1c0_Item {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(f32); virtual void vf4(); virtual void vf5();
    Unk_179f1c0_Links field_8;
};
struct Unk_179f1c0_Item2 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(f32);
};
struct Unk_179f1c0_Ref { Unk_179f1c0_Links field_0; Unk_179f1c0_Item2* field_10; };
struct Unk_179f1c0_Self { u64 field_0; Unk_179f1c0_Links field_8; u8 field_18[0x30]; Unk_179f1c0_Links field_48; };
// 0x710179f1c0
void Unk_179f1c0(Unk_179f1c0_Self* self, f32 a1) {
    for (Unk_179f1c0_Links* p = self->field_8.field_8; p != &self->field_8;) {
        Unk_179f1c0_Item* item = reinterpret_cast<Unk_179f1c0_Item*>(reinterpret_cast<u8*>(p) - offsetof(Unk_179f1c0_Item, field_8));
        item->vf5();
        item->vf3(a1);
        p = p->field_8;
    }
    for (Unk_179f1c0_Links* p = self->field_48.field_8; p != &self->field_48; p = p->field_8) {
        reinterpret_cast<Unk_179f1c0_Ref*>(p)->field_10->vf11(a1);
    }
}
