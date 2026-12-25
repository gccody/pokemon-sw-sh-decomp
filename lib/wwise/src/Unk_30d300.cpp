// Scope: common
#include <types.h>

struct Unk_30d300_Self {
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(void* a1, f32 a2, f32 a3);
    u8 _8[0x7c];
    f32 field_84;
    f32 field_88;
    u8 _8c[0x78];
    f32 field_104;
    f32 field_108;
    f32 field_10c;
    f32 field_110;
};
// 0x710030d300
void Unk_30d300(void* a0, u32 a1, f32 a2, f32 a3) {
    Unk_30d300_Self* self = static_cast<Unk_30d300_Self*>(a0);
    switch (a1) {
    case 0:
        a2 += 1.0f;
        a3 = 1.0f;
        // fallthrough
    case 3:
    case 4:
        self->vf31(static_cast<u8*>(a0) + a1, a2, a3);
        break;
    case 1:
        self->field_108 = a2;
        self->field_84 = self->field_104 + a2;
        break;
    case 2:
        self->field_110 = a2;
        self->field_88 = self->field_10c + a2;
        break;
    }
}
