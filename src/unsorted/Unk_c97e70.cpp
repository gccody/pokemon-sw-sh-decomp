// Scope: common
#include <types.h>
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_c97e70_Self_88 {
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
    virtual f32 vf47(void*, f32);
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual f32 vf56(void*, f32);
    u8 _8[0x434];
    u8 field_43c;
};
PKMN_OFFSET_ASSERT(Unk_c97e70_Self_88, field_43c, 0x43c);
struct Unk_c97e70_Self {
    u64 _0[0x11];
    Unk_c97e70_Self_88* field_88;
    u8 _90[0x6c];
    u32 field_fc;
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_c97e70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c97e70_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_c97e70_Self, field_100, 0x100);
bool Unk_d42e80_call(void*);
bool Unk_d46dc0(void*);
bool Unk_d46b80(void*);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fec;

// 0x7100c97e70
bool Unk_c97e70(void* a0) {
    Unk_c97e70_Self* self = static_cast<Unk_c97e70_Self*>(a0);
    if (Unk_d42e80_call(self->field_88)) {
        return false;
    }
    Unk_c97e70_Self_88* p0 = self->field_88;
    f32 v0;
    if (p0->field_43c != 0) {
        f32 r0 = p0->vf56(reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + 0x43c), 0.0f);
        v0 = r0;
    } else {
        f32 r1 = p0->vf47(&Unk_27d9bd0, 0.0f);
        v0 = r1;
    }
    f32 v1 = Unk_Get(Unk_1f24fec);
    u32 v2 = !(v0 < v1);
    if (v0 < v1) {
        return false;
    }
    if (!Unk_d46dc0(self->field_88)) {
        return false;
    }
    if (Unk_d46b80(self->field_88)) {
        if (self->field_fc < 7) {
            return false;
        }
        if (self->field_100 >= 2) {
            return false;
        }
        if (Unk_d42e80_call(self->field_88)) {
            return false;
        }
    }
    return true;
}
