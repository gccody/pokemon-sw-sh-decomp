// Scope: common
#include <types.h>
struct Unk_ed29f0_Self_150;
struct Unk_ed29f0_Self {
    u64 _0[0x29];
    void* field_148;
    Unk_ed29f0_Self_150* field_150;
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_ed29f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ed29f0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_ed29f0_Self, field_158, 0x158);
struct Unk_ed29f0_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed29f0_Self_150 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed29f0_Self_150, field_48, 0x48);
bool Unk_ed2a90(void*);

// 0x7100ed29f0
bool Unk_ed29f0(void* a0) {
    Unk_ed29f0_Self* self = static_cast<Unk_ed29f0_Self*>(a0);
    u32 v0 = self->field_158;
    bool v1;
    u32 v2;
    bool v3;
    bool v4;
    switch (v0) {
        case 0: {
            self->field_150->vf14(0, 0);
            v1 = true;
            v2 = self->field_158 + 1;
            v3 = v1;
            self->field_158 = v2;
            v4 = v3;
            break;
        }
        case 1: {
            Unk_ed29f0_Self_150* p0 = self->field_150;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_ed29f0_Self_150_48*>(&p0->field_48)->vf3();
                self->field_150 = nullptr;
                v1 = false;
                v2 = self->field_158 + 1;
                v3 = v1;
            } else {
                v2 = 2;
                v3 = false;
            }
            self->field_158 = v2;
            v4 = v3;
            break;
        }
        default: {
            v4 = false;
            break;
        }
    }
    return Unk_ed2a90(self->field_148) || v4;
}
