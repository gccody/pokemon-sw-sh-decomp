// Scope: common
#include <types.h>
struct Unk_7c2db0_Self_0 {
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
    virtual u32 vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual bool vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_7c2db0_Self {
    Unk_7c2db0_Self_0* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_7c2db0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c2db0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7c2db0_Self, field_c, 0xc);

struct Unk_7c2db0_X {
    Unk_7c2db0_Self_0* field_0;
    u32 field_8;
    u32 field_c;
    void reset() {
        field_8 = 0;
        field_c = 0;
    }
    bool wait1() {
        if (++field_8 >= 0x1c3) {
            field_0->vf23();
        }
        return false;
    }
    bool wait2() {
        if (++field_c >= 2) {
            field_0->vf23();
        }
        return false;
    }
};
// 0x71007c2db0
bool Unk_7c2db0(void* a0, u32 a1) {
    Unk_7c2db0_X* self = static_cast<Unk_7c2db0_X*>(a0);
    Unk_7c2db0_Self_0* p = self->field_0;
    if (a1 == 1 && p != nullptr) {
        if (!p->vf19()) {
            self->reset();
            return true;
        }
        return self->wait1();
    }
    if (a1 == 0 && p != nullptr) {
        switch (p->vf13()) {
            case 0:
                self->reset();
                return true;
            case 1:
                self->reset();
                return false;
            case 2:
                return self->wait1();
            default:
                return self->wait2();
        }
    }
    return true;
}
