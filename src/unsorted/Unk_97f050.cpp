// Scope: common
#include <types.h>
struct Unk_23c4ef0_Poke;
struct Unk_97f050_Self {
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
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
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
    u8 _8[0x4a4];
    u32 field_4ac;
    u8 _4b0[0xa0];
    void* field_550;
};
PKMN_OFFSET_ASSERT(Unk_97f050_Self, field_4ac, 0x4ac);
PKMN_OFFSET_ASSERT(Unk_97f050_Self, field_550, 0x550);
void Unk_12f2e50(void*, bool, u32);

// 0x710097f050
void Unk_97f050(Unk_23c4ef0_Poke* a0, bool a1, s32 a2, bool a3) {
    Unk_97f050_Self* self = reinterpret_cast<Unk_97f050_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    if (a3) {
        s32 v0 = a2 == 0 ? 0xffff : a2;
        if (v0 & 1) {
            u32 v1 = self->field_4ac;
            self->field_4ac = a1 ? v1 | 1 : v1 & -2;
        }
        void* p0 = self->field_550;
        if (p0 != nullptr) {
            Unk_12f2e50(p0, a1, v0);
        }
        if (!a1) {
            return;
        }
    }
    u32 v3;
    if (a2 != 0) {
        if (a1)
            v3 = self->field_4ac | a2;
        else
            v3 = self->field_4ac & ~a2;
    } else {
        v3 = a1 ? 0xffff : 0;
    }
    self->field_4ac = v3;
    self->vf64();
}
