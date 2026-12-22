// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_369240_Ctx;
struct Unk_390440;
struct Unk_3be850_Ctx;
namespace Unk_3690b0_T { struct Item; }
struct Unk_38a710_Self {
    u64 field_0;
    u8 _8[0x4];
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_38a710_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38a710_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_38a710_Self, field_10, 0x10);
struct Unk_38a770_Self {
    void** field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_38a770_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38a770_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38a770_Self, field_c, 0xc);
struct Unk_38c830_Self {
    u8 _0[0x268];
    u16 field_268;
};
PKMN_OFFSET_ASSERT(Unk_38c830_Self, field_268, 0x268);
struct Unk_38f560_Arg1_18;
struct Unk_38f560_Arg1 {
    u8 _0[0x14];
    u16 field_14;
    u8 _16[0x2];
    Unk_38f560_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_38f560_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_38f560_Arg1, field_18, 0x18);
struct Unk_38f560_Arg1_18 {
    void* field_0;
    u8 _8[0x8];
    u8 field_10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_38f560_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f560_Arg1_18, field_10, 0x10);
struct Unk_391640_S0 {
};
struct Unk_2382680_0 {
    virtual ~Unk_2382680_0();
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
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    u8 _8[0x10];
};
struct Unk_2382680_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_2382680_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2382680 : Unk_2382680_0, Unk_2382680_18, Unk_2382680_30 {
    ~Unk_2382680();
    Unk_2382680() {}
};
struct Unk_391690_Self {
};
struct Unk_3916e0_S0 {
};
u64 Unk_3045e0(s32, u64);
extern u32 Unk_237e820;
void Unk_389600(void*);
void Unk_389590(void*);
void Unk_3047c0(s32, void*);
void Unk_3680c0(u32, Unk_3be850_Ctx*);
void Unk_38f380(void*, Unk_369240_Ctx*, Unk_3690b0_T::Item*);
void Unk_390440_set(Unk_390440*);
void Unk_391560(void*);
void Unk_365ee0(void*);

// 0x710038a710
u32 Unk_38a710(void* a0, u32 a1) {
    Unk_38a710_Self* self = static_cast<Unk_38a710_Self*>(a0);
    u32 v0 = a1 == 0 ? 0xff : a1;
    self->field_10 = v0;
    u64 v1 = static_cast<u64>(v0) << 3;
    u64 r0 = Unk_3045e0(Unk_237e820, v1);
    self->field_0 = r0;
    if (r0 == 0) {
        return 0x34;
    }
    self->field_c = v0;
    return 1;
}

// 0x710038a770
void Unk_38a770(void* a0) {
    Unk_38a770_Self* self = static_cast<Unk_38a770_Self*>(a0);
    void** p0 = self->field_0;
    void** p4;
    if (self->field_8 != 0) {
        void** p1 = p0;
        void** p3;
        do {
            void* p2 = *p1;
            Unk_389600(p2);
            if (p2 != nullptr) {
                u32 v0 = Unk_237e820;
                Unk_389590(p2);
                Unk_3047c0(v0, p2);
            }
            p3 = self->field_0;
            p1 = p1 + 1;
        } while (p1 != &p3[self->field_8]);
        p4 = p3;
    } else {
        p4 = p0;
    }
    if (p4 == nullptr) {
        return;
    }
    self->field_8 = 0;
    Unk_3047c0(Unk_237e820, p4);
    self->field_0 = nullptr;
    self->field_c = 0;
}

// 0x710038c830
void Unk_38c830(void* a0, u64) {
    Unk_38c830_Self* self = static_cast<Unk_38c830_Self*>(a0);
    self->field_268 = 1;
    Unk_3680c0(4, reinterpret_cast<Unk_3be850_Ctx*>(self));
}

// 0x710038f560
void Unk_38f560(void* a0, void* a1) {
    Unk_38f560_Arg1* p1_ = static_cast<Unk_38f560_Arg1*>(a1);
    Unk_38f560_Arg1_18* p0 = p1_->field_18;
    if (p0 == nullptr) {
        return;
    }
    if (p1_->field_14 != 0) {
        Unk_38f560_Arg1_18* p1 = p0;
        u32 v0 = 0;
        do {
            Unk_38f560_Arg1_18* p2 = p1 + 1;
            Unk_38f380(a0, static_cast<Unk_369240_Ctx*>(p1->field_0), reinterpret_cast<Unk_3690b0_T::Item*>(p1->field_10));
            u32 v1 = v0 + 1;
            p1 = p2;
            v0 = v1;
        } while (v0 < p1_->field_14);
    }
    Unk_390440_set(reinterpret_cast<Unk_390440*>(p1_));
}

// 0x7100391640
void Unk_391640(void* a0) {
    Unk_391640_S0* self = reinterpret_cast<Unk_391640_S0*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_2382680;
    Unk_391560(self);
    Unk_365ee0(self);
}

// 0x7100391690
void Unk_391690(void* a0) {
    Unk_391690_Self* self = static_cast<Unk_391690_Self*>(a0);
    new (self) Unk_2382680;
    Unk_391560(self);
    Unk_365ee0(self);
    operator delete(self);
}

// 0x71003916e0
void Unk_3916e0(void* a0) {
    Unk_3916e0_S0* self = reinterpret_cast<Unk_3916e0_S0*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_2382680;
    Unk_391560(self);
    Unk_365ee0(self);
    operator delete(self);
}
