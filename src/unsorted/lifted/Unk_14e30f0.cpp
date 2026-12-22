// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
Unk_239a418_Type* Unk_e86260();
struct Unk_27e0630 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_14e67f0_Self_428_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14e67f0_Self_428_0;
struct Unk_14e67f0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x120];
    u64 field_130;
    u8 _138[0x18];
    u8 field_150[0x2d8];
    Unk_14e67f0_Self_428_0** field_428;
};
PKMN_OFFSET_ASSERT(Unk_14e67f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e67f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14e67f0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14e67f0_Self, field_428, 0x428);
struct Unk_14e67f0_Self_428_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14e67f0_Self_428_0, field_50, 0x50);
struct Unk_24455f0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};
struct Unk_14e6bc0_Self_98;
struct Unk_14e6bc0_Self_3e0;
struct Unk_14e6bc0_Self {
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
    virtual void vf26(void*);
    void* field_8;
    u8 _10[0x88];
    Unk_14e6bc0_Self_98* field_98;
    u8 _a0[0x110];
    struct {
        u64 field_1b0;
        u64 field_1b8;
        u64 field_1c0;
        u64 field_1c8;
    };
    u8 field_1d0[0x60];
    struct {
        u64 field_230;
        u64 field_238;
        u64 field_240;
        u64 field_248;
    };
    u8 field_250[0x190];
    Unk_14e6bc0_Self_3e0* field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self, field_3e0, 0x3e0);
struct Unk_14e6bc0_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e6bc0_Self_3e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u8 _68[0x20];
    Unk_14e6bc0_Self_3e0* field_88;
    u64 field_90;
    Unk_14e6bc0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self_3e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self_3e0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self_3e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self_3e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self_3e0, field_98, 0x98);
struct Unk_14e6bc0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e6bc0_Self_98 {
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
    virtual void vf10(void*, u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Self_98, field_48, 0x48);
struct Unk_14e6bc0_Arg3 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Arg3, field_20, 0x20);
struct Unk_14e6bc0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Arg2, field_20, 0x20);
struct Unk_14e6bc0_Arg1 {
    Unk_14e6bc0_Self_3e0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Arg1, field_8, 0x8);
struct Unk_27e0620 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e0630::Unk_GetType());
        return &type;
    }
};
void Unk_14e7470(void*, void*);
Unk_14e6bc0_Self_3e0* Unk_14e8fc0(void*, void*);

// 0x71014e30f0
Unk_239a418_Type* Unk_14e30f0() {
    return Unk_27e0630::Unk_GetType();
}

// 0x71014e67f0
bool Unk_14e67f0(void* a0) {
    Unk_14e67f0_Self* self = static_cast<Unk_14e67f0_Self*>(a0);
    Unk_14e67f0_Self_428_0* p0 = *self->field_428;
    if (p0 == nullptr) {
        return false;
    }
    Unk_239a418_Type* r0 = reinterpret_cast<Unk_14e67f0_Self_428_0_50*>(&p0->field_50)->vf0();
    Unk_239a418_Type* p1 = Unk_24455f0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == nullptr) {
            return false;
        }
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_14e7470(self->field_428, self->field_8);
    u64 v0 = self->field_130;
    if (v0 == 0) {
        return true;
    }
    void* p4 = self->field_150;
    u32 l0;
    l0 = 1;
    reinterpret_cast<void (*)(void*, void*)>(v0)(p4, &l0);
    return true;
}

// 0x71014e6bc0
void Unk_14e6bc0(void* a0, void* a1, void* a2, void* a3) {
    Unk_14e6bc0_Self* self = static_cast<Unk_14e6bc0_Self*>(a0);
    Unk_14e6bc0_Arg1* p1_ = static_cast<Unk_14e6bc0_Arg1*>(a1);
    Unk_14e6bc0_Arg2* p2_ = static_cast<Unk_14e6bc0_Arg2*>(a2);
    Unk_14e6bc0_Arg3* p3_ = static_cast<Unk_14e6bc0_Arg3*>(a3);
    u64 v0 = self->field_1b8;
    if (v0 != 0) {
        void* p0 = self->field_1d0;
        self->field_1c0 = 0;
        self->field_1c8 = 0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p3_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p3_->field_20, self->field_1d0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_1b0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p3_);
    }
    u64 v2 = self->field_238;
    if (v2 != 0) {
        void* p1 = self->field_250;
        self->field_240 = 0;
        self->field_248 = 0;
        self->field_230 = 0;
        self->field_238 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p1);
    }
    u64 v3 = p2_->field_10;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p2_->field_20, self->field_250);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_230) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    Unk_14e6bc0_Self_3e0* l0;
    Unk_14e6bc0_Self_3e0* r0 = Unk_14e8fc0(&l0, self->field_8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14e6bc0_Self_3e0_48*>(&r0->field_48)->vf2();
    }
    r0->field_60 = 0xc323bb5fed707702;
    l0 = r0;
    self->vf26(&l0);
    Unk_14e6bc0_Self_3e0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e6bc0_Self_3e0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    self->field_3e0 = r0;
    Unk_14e6bc0_Self_3e0* p3 = p1_->field_0;
    u64 v4 = p1_->field_8;
    r0->field_88 = p3;
    r0->field_90 = v4;
    Unk_14e6bc0_Self_3e0* p4 = self->field_3e0;
    Unk_14e6bc0_Self_98* p5 = self->field_98;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14e6bc0_Self_98_48*>(&p5->field_48)->vf2();
    }
    Unk_14e6bc0_Self_98* p6 = p4->field_98;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14e6bc0_Self_98_48*>(&p6->field_48)->vf3();
        p4->field_98 = nullptr;
    }
    p4->field_98 = p5;
    Unk_14e6bc0_Self_3e0* p7 = self->field_3e0->field_88;
    Unk_14e6bc0_Self_98* p8 = self->field_98;
    l0 = p7;
    p8->vf10(&l0, 0);
}

// 0x71014e8690
Unk_239a418_Type* Unk_14e8690() {
    return Unk_27e0620::Unk_GetType();
}

// 0x71014e8760
Unk_239a418_Type* Unk_14e8760() {
    return Unk_27e0620::Unk_GetType();
}

// 0x71014e8810
Unk_239a418_Type* Unk_14e8810() {
    return Unk_27e0620::Unk_GetType();
}
