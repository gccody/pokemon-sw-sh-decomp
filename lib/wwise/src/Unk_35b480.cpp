// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_35b480_Self_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_35b480_Self_0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_35b480_Self_0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_35b480_Self_0 {
    Unk_35b480_Self_0_0* field_0;
    Unk_35b480_Self_0_8* field_8;
    u8 _10[0x8];
    Unk_35b480_Self_0_18* field_18;
    u64 field_20;

    ~Unk_35b480_Self_0() {
        if (field_8 != nullptr) {
            field_8->vf2();
            field_8 = nullptr;
        }
        if (field_18 != nullptr) {
            field_18->vf3();
            field_18 = nullptr;
        }
        if (field_0 != nullptr) {
            field_0->vf3();
            field_0 = nullptr;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_35b480_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_35b480_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_35b480_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_35b480_Self_0, field_20, 0x20);
void Unk_37a460(void*, u64);

struct Unk_35b480_Self {
    Unk_GrowArray<Unk_35b480_Self_0> field_0;
};

// 0x710035b480
void Unk_35b480(void* a0) {
    Unk_35b480_Self* self = static_cast<Unk_35b480_Self*>(a0);
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        if ((*it).field_18 != nullptr && (*it).field_20 != 0) {
            Unk_37a460((*it).field_18, (*it).field_20);
        }
    }
    self->field_0.Term();
}
