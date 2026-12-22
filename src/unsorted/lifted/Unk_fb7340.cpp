// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_67bdc0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_fb7340_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb7340_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb7340_Self_0;
struct Unk_fb7340_Self {
    Unk_fb7340_Self_0* field_0;
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u8 field_c[0x1c];
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_fb7340_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb7340_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb7340_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_fb7340_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_fb7340_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_fb7340_Self, field_28, 0x28);
struct Unk_fb7340_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7340_Arg1_0, field_48, 0x48);
struct Unk_fb7340_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7340_Self_0, field_48, 0x48);
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27789e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
struct Unk_fb7550_Self_0;
struct Unk_fb7550_Self_30;
struct Unk_fb7550_Self {
    Unk_fb7550_Self_0* field_0;
    u8 _8[0x2];
    u16 field_a;
    u8 _c[0x1c];
    bool field_28;
    u8 _29[0x7];
    Unk_fb7550_Self_30* field_30;
    u8 _38[0x2];
    u16 field_3a;
    u8 _3c[0x1c];
    bool field_58;
    u8 _59[0x7];
    Unk_fb7550_Self_30* field_60;
    u8 _68[0x2];
    u16 field_6a;
    u8 _6c[0x1c];
    bool field_88;
    u8 _89[0x7];
    Unk_fb7550_Self_30* field_90;
    u8 _98[0x2];
    u16 field_9a;
    u8 _9c[0x1c];
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_fb7550_Self, field_b8, 0xb8);
struct Unk_fb7550_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_fb7550_Self_30* vf3();
};
struct Unk_fb7550_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_fb7550_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7550_Self_30, field_48, 0x48);
struct Unk_fb7550_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb7550_Self_0, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
void Unk_67bc30(u64, u64);
void Unk_67bfa0(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_fb7550_Self_30* Unk_fb7740(void*);

// 0x7100fb7340
void Unk_fb7340(void* a0, void* a1, u8 a2, u8 a3, u16 a4, void* a5) {
    Unk_fb7340_Self* self = static_cast<Unk_fb7340_Self*>(a0);
    Unk_fb7340_Arg1_0** p1_ = static_cast<Unk_fb7340_Arg1_0**>(a1);
    Unk_fb7340_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_fb7340_Arg1_0* p1 = *p1_;
    Unk_fb7340_Self_0* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fb7340_Arg1_0_48*>(&p1->field_48)->vf2();
        u32 r0 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p1));
        reinterpret_cast<Unk_fb7340_Arg1_0_48*>(&p1->field_48)->vf3();
        Unk_fb7340_Self_0* p2 = self->field_0;
        if (r0 != 0) {
            Unk_67bc30(reinterpret_cast<u64>(p2), reinterpret_cast<u64>(*p1_));
            self->field_8 = a2;
            self->field_9 = a3;
            self->field_a = a4;
        } else {
            if (p2 != nullptr) {
                p3 = p2;
                reinterpret_cast<Unk_fb7340_Self_0_48*>(&p3->field_48)->vf2();
                u32 r1 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p3));
                reinterpret_cast<Unk_fb7340_Self_0_48*>(&p3->field_48)->vf3();
                if (r1 != 0) {
                    Unk_67bfa0(self->field_0);
                    self->field_a = 0;
                }
            }
            self->field_28 = false;
        }
        *reinterpret_cast<Unk_Block<0x1c>*>(self->field_c) = *static_cast<Unk_Block<0x1c>*>(a5);
        return;
    }
    p3 = p0;
    reinterpret_cast<Unk_fb7340_Self_0_48*>(&p3->field_48)->vf2();
    u32 r2 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p3));
    reinterpret_cast<Unk_fb7340_Self_0_48*>(&p3->field_48)->vf3();
    if (r2 != 0) {
        Unk_67bfa0(self->field_0);
        self->field_a = 0;
    }
    self->field_28 = false;
    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_c) = *static_cast<Unk_Block<0x1c>*>(a5);
}

// 0x7100fb7470
Unk_14aad40_Result* Unk_fb7470(void* a0, void* a1) {
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(a0), *static_cast<u64*>(a1));
    Unk_239a418_Type* p0 = Unk_27789e0::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}

// 0x7100fb7550
void* Unk_fb7550(void* a0) {
    Unk_fb7550_Self* self = static_cast<Unk_fb7550_Self*>(a0);
    Unk_fb7550_Self_30* r0 = Unk_fb7740(self);
    Unk_fb7550_Self_30* p0 = self->field_90;
    Unk_fb7550_Self_30* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fb7550_Self_30_48*>(&p0->field_48)->vf2();
        u32 r1 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p0));
        reinterpret_cast<Unk_fb7550_Self_30_48*>(&p0->field_48)->vf3();
        if (r1 != 0) {
            Unk_67bfa0(self->field_90);
            self->field_9a = 0;
        }
        Unk_fb7550_Self_30* p1 = self->field_90;
        self->field_b8 = false;
        if (p1 != nullptr) {
            Unk_fb7550_Self_30* r2 = reinterpret_cast<Unk_fb7550_Self_30_48*>(&p1->field_48)->vf3();
            self->field_90 = nullptr;
            p2 = r2;
        } else {
            p2 = p1;
        }
    } else {
        self->field_b8 = false;
        p2 = r0;
    }
    Unk_fb7550_Self_30* p3 = self->field_60;
    Unk_fb7550_Self_30* p5;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fb7550_Self_30_48*>(&p3->field_48)->vf2();
        u32 r3 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p3));
        reinterpret_cast<Unk_fb7550_Self_30_48*>(&p3->field_48)->vf3();
        if (r3 != 0) {
            Unk_67bfa0(self->field_60);
            self->field_6a = 0;
        }
        Unk_fb7550_Self_30* p4 = self->field_60;
        self->field_88 = false;
        if (p4 != nullptr) {
            Unk_fb7550_Self_30* r4 = reinterpret_cast<Unk_fb7550_Self_30_48*>(&p4->field_48)->vf3();
            self->field_60 = nullptr;
            p5 = r4;
        } else {
            p5 = p4;
        }
    } else {
        self->field_88 = false;
        p5 = p2;
    }
    Unk_fb7550_Self_30* p6 = self->field_30;
    Unk_fb7550_Self_30* p8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_fb7550_Self_30_48*>(&p6->field_48)->vf2();
        u32 r5 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p6));
        reinterpret_cast<Unk_fb7550_Self_30_48*>(&p6->field_48)->vf3();
        if (r5 != 0) {
            Unk_67bfa0(self->field_30);
            self->field_3a = 0;
        }
        Unk_fb7550_Self_30* p7 = self->field_30;
        self->field_58 = false;
        if (p7 != nullptr) {
            Unk_fb7550_Self_30* r6 = reinterpret_cast<Unk_fb7550_Self_30_48*>(&p7->field_48)->vf3();
            self->field_30 = nullptr;
            p8 = r6;
        } else {
            p8 = p7;
        }
    } else {
        self->field_58 = false;
        p8 = p5;
    }
    Unk_fb7550_Self_0* p9 = self->field_0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_fb7550_Self_0_48*>(&p9->field_48)->vf2();
        u32 r7 = Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p9));
        reinterpret_cast<Unk_fb7550_Self_0_48*>(&p9->field_48)->vf3();
        if (r7 != 0) {
            Unk_67bfa0(self->field_0);
            self->field_a = 0;
        }
        Unk_fb7550_Self_0* p10 = self->field_0;
        self->field_28 = false;
        if (p10 != nullptr) {
            u64 r8 = reinterpret_cast<Unk_fb7550_Self_0_48*>(&p10->field_48)->vf3();
            self->field_0 = nullptr;
            return reinterpret_cast<void*>(r8);
        }
        return p10;
    }
    self->field_28 = false;
    return p8;
}
