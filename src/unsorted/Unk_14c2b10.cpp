// Scope: common
#include <types.h>
struct Unk_14c2b10_Arg1 {
    u8 field_0;
    u8 field_1;
};
struct Unk_14c2b10_Self_90 {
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
    virtual void vf14(u32, u32);
};
struct Unk_14c2b10_Self {
    u8 _0[0x90];
    Unk_14c2b10_Self_90* field_90;
    u8 _98[0x5d9];
    bool field_671;
};
void Unk_14c7850(void*);

// 0x71014c2b10
bool Unk_14c2b10(void* a0, void* a1) {
    Unk_14c2b10_Self* self = static_cast<Unk_14c2b10_Self*>(a0);
    Unk_14c2b10_Arg1* state = static_cast<Unk_14c2b10_Arg1*>(a1);
    switch (state->field_1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            state->field_1++;
            break;
        case 5:
            Unk_14c7850(self->field_90);
            self->field_90->vf14(0, 0);
            self->field_671 = false;
            state->field_1++;
            break;
        case 6:
            return true;
    }
    return false;
}
