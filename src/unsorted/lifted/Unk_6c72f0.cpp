// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172b1c0;
struct Unk_6c72f0_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6c72f0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c72f0_Local38, field_4, 0x4);
struct Unk_6c72f0_Self_8 {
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
    virtual void vf27(void*);
};
struct Unk_6c72f0_Self {
    u8 _0[0x8];
    Unk_6c72f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c72f0_Self, field_8, 0x8);
struct Unk_172b280_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_6c7690_Self_8 {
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
    virtual void vf27(void*);
};
struct Unk_6c7690_Local30 {
    Unk_6c7690_Local30() {}
    Unk_6c7690_Local30(const Unk_6c7690_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6c7690_Local30, field_0, 0x0);
struct Unk_6c7690_Self {
    u8 _0[0x8];
    Unk_6c7690_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7690_Self, field_8, 0x8);
Unk_6c72f0_Local38 Unk_6b13f0(u64);
bool Unk_172b1c0_check(const Unk_172b1c0*);
Unk_6c7690_Local30 Unk_172b1f0(void*);
Unk_172b280_Result* Unk_172b280(void*);
extern void* Unk_27fc0a8;

// 0x71006c72f0
bool Unk_6c72f0(void* a0) {
    Unk_6c72f0_Self* self = static_cast<Unk_6c72f0_Self*>(a0);
    Unk_6c72f0_Local38 l0 = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
    if (l0.field_0 != 0) {
        if (l0.field_4 != 0) {
            Unk_6c72f0_Self_8* p0 = self->field_8;
            p0->vf27(&l0.field_4);
            if (l0.field_0 == 0) {
                return true;
            }
            l0.field_0 = 0;
            return true;
        }
        l0.field_0 = 0;
    }
    Unk_6c72f0_Self_8* p1 = self->field_8;
    p1->vf24();
    return true;
}

// 0x71006c7690
u32 Unk_6c7690(void* a0) {
    Unk_6c7690_Self* self = static_cast<Unk_6c7690_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 3;
    }
    if (!Unk_172b1c0_check(static_cast<const Unk_172b1c0*>(p0))) {
        return 0;
    }
    Unk_6c7690_Local30 l0 = Unk_172b1f0(p0);
    if (l0.field_0 != 0) {
        Unk_6c7690_Self_8* p1 = self->field_8;
        p1->vf27(&l0);
        return 2;
    }
    Unk_172b280_Result* r0 = Unk_172b280(p0);
    if (r0 == nullptr) {
        return 1;
    }
    r0->vf6();
    return 1;
}
