// Scope: common
#include "Unk_KeyArray.h"

// An effect of a node: its ID, its kind and whether it's shared.
struct Unk_3b1ce0_Item {
    u16 field_0;
    u8 field_2;
    u8 field_3_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_3b1ce0_Item, 4);

// What the caller gives for one.
struct Unk_3b1ce0_Source {
    u32 field_0;
    u32 field_4;
    bool field_8;
};
PKMN_SIZE_ASSERT(Unk_3b1ce0_Source, 0xc);

struct Unk_2380c68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_GrowArray<Unk_3b1ce0_Item>* vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual bool vf15();
};

bool Unk_3b1e60(void* a0, u32 a1);
void Unk_3b1f90(Unk_2380c68* self);

// Gives the node other effects, unless they are the ones it has.
// 0x71003b1ce0
void Unk_3b1ce0(Unk_2380c68* self, u32 count, u64 a2, bool a3) {
    const Unk_3b1ce0_Source* sources = reinterpret_cast<const Unk_3b1ce0_Source*>(a2);
    if (!self->vf15())
        return;
    self->vf10();
    Unk_GrowArray<Unk_3b1ce0_Item>* items = self->vf7();
    if (items->Length() == count) {
        u32 i = 0;
        if (count != 0) {
            do {
                if (items->field_0[i].field_0 != static_cast<u16>(sources[i].field_0) ||
                    items->field_0[i].field_2 != sources[i].field_4)
                    break;
            } while (++i < count);
        }
        if (i == count)
            return;
    }
    items->Term();
    if (count != 0 && Unk_3b1e60(items, count)) {
        for (u32 i = 0; i < count; ++i) {
            items->field_0[i].field_0 = sources[i].field_0;
            items->field_0[i].field_2 = sources[i].field_4;
            items->field_0[i].field_3_0 = sources[i].field_8;
        }
    }
    if (a3)
        Unk_3b1f90(self);
}
