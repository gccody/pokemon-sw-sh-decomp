// Scope: common
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

struct Unk_c68970 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void* owner);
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual bool vf26();
};

struct Unk_c67a60_Self {
    u8 _0[0x44];
    bool field_44;
    u8 _45[0xe0 - 0x45];
    std::vector<Unk_c68970*, Unk_2771620_Allocator<Unk_c68970*>> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c67a60_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_c67a60_Self, field_e0, 0xe0);

// 0x7100c67a60
void* Unk_c67a60(Unk_c67a60_Self* self, Unk_c68970* object) {
    if (self->field_44 && object->vf26()) {
        self->field_e0.push_back(object);
        return nullptr;
    }
    return object->vf3(self);
}
