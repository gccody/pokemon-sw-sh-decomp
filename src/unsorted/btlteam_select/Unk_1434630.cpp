// Scope: common
//
// What +0x60's fifth slot gives, two zeros when there's nothing there.
#include <types.h>

struct Unk_1434630_Pair {
    u32 field_0 = 0;
    u32 field_4 = 0;
};

class Unk_1434630_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_1434630_Pair vf4();
};

struct Unk_1434630_Self {
    u8 _0[0x60];
    Unk_1434630_Object* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1434630_Self, field_60, 0x60);

// 0x7101434630
Unk_1434630_Pair Unk_1434630(void* a0) {
    Unk_1434630_Self* self = static_cast<Unk_1434630_Self*>(a0);
    if (self->field_60 == nullptr)
        return Unk_1434630_Pair();
    return self->field_60->vf4();
}
