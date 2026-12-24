// Scope: common
#include <types.h>
struct Unk_x;
struct Unk_16c8510_Self_88 {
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
    virtual Unk_x* vf14();
};
struct Unk_16c8510_Self {
    u64 _0[0x11];
    Unk_16c8510_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_16c8510_Self, field_88, 0x88);
extern u8 Unk_27fb3f0;

// 0x71016c8510
void* Unk_16c8510(void* a0) {
    Unk_16c8510_Self* self = static_cast<Unk_16c8510_Self*>(a0);
    return self->field_88 != nullptr ? static_cast<void*>(self->field_88->vf14()) : static_cast<void*>(&Unk_27fb3f0);
}
