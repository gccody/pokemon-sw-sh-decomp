// Scope: common
#include <types.h>

struct Unk_382450_Self {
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
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(u32 a1);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70(void** a1);
    u8 _8[0x68];
    void* field_70;
    u8 _78[8];
    void* field_80;
    u8 _88[0x10];
    u32 field_98_0 : 26;
    u32 field_98_1a : 3;
    u32 field_98_1d : 3;
};
extern bool Unk_24df139;
void Unk_3c5b10(bool a0);
// 0x7100382450
void Unk_382450(void* a0, void* a1) {
    Unk_382450_Self* self = static_cast<Unk_382450_Self*>(a0);
    self->vf70(&a1);
    bool some = a1 != nullptr;
    Unk_24df139 = !some;
    if (some) {
        self->field_98_1a = 7;
    } else {
        self->field_98_1a = 0;
    }
    if (self->field_80 != a1) {
        self->field_80 = a1;
        if (self->field_70 != nullptr) {
            Unk_3c5b10(true);
            self->vf48(1);
        }
    }
}
