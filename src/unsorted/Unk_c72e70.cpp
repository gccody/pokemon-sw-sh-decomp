// Scope: common
#include <types.h>
struct Unk_c72e70_Self_3c8 {
    u8 _0[0x170];
    bool field_170;
};
struct Unk_c72e70_Self_608 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_23dc940 {
    bool vf12();
    u8 _0[0x3c8];
    Unk_c72e70_Self_3c8* field_3c8;
    u8 _3d0[0x238];
    Unk_c72e70_Self_608* field_608;
};

// 0x7100c72e70
bool Unk_c72e70(void* a0) {
    Unk_23dc940* self = static_cast<Unk_23dc940*>(a0);
    if (!self->vf12())
        return false;
    if (self->field_3c8 != nullptr && !self->field_3c8->field_170)
        return false;
    if (self->field_608 != nullptr && !self->field_608->vf8())
        return false;
    return true;
}
