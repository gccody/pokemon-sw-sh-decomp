// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_239a418;
struct Unk_aafbb0;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_a91250_Self_50 {
    virtual void* vf0();
};
struct Unk_a91250_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a91250_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a91250_S0 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_a91250_S0, field_81, 0x81);
struct Unk_a91250_Self_70;
struct Unk_a91250_Self_78;
struct Unk_a91250_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_a91250_Self_70* field_70;
    Unk_a91250_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_a91250_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a91250_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a91250_Self, field_78, 0x78);
struct Unk_a91250_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a91250_Self_78, field_48, 0x48);
struct Unk_a91250_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a91250_Self_70, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a94e20_Self {
    u64 _0[0xbf];
    void* field_5f8;
    u8 _600[0x18];
    u32 field_618;
    u8 _61c[0x74];
    u8 field_690;
    u8 _691[0x3];
    u8 field_694;
};
PKMN_OFFSET_ASSERT(Unk_a94e20_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a94e20_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a94e20_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_a94e20_Self, field_694, 0x694);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_aafbb0_Result {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_aafbb0_Result, field_6, 0x6);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_a952d0_S0 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_a952d0_S0, field_0, 0x0);
struct Unk_a952d0_Self {
    u64 _0[0x20];
    u8 field_100[0x51c];
    s32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_a952d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a952d0_Self, field_61c, 0x61c);
struct Unk_1f1f870_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x10];
    u8 field_28[0x8];
    u8 field_30[0x8];
    u8 field_38[0x10];
    u8 field_48[0x8];
    u8 field_50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1f1f870_Data, field_58, 0x58);
struct Unk_aabdb0_Self_50 {
    virtual void* vf0();
};
struct Unk_aabdb0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aabdb0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aabdb0_S0 {
    u8 _0[0x81];
    u8 field_81;
};
PKMN_OFFSET_ASSERT(Unk_aabdb0_S0, field_81, 0x81);
struct Unk_aabdb0_Self_70;
struct Unk_aabdb0_Self_78;
struct Unk_aabdb0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_aabdb0_Self_70* field_70;
    Unk_aabdb0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_aabdb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_aabdb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_aabdb0_Self, field_78, 0x78);
struct Unk_aabdb0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aabdb0_Self_78, field_48, 0x48);
struct Unk_aabdb0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aabdb0_Self_70, field_48, 0x48);
void* Unk_e86260();
void Unk_a91250(Unk_239a418*, void*, bool);
void* Unk_14e6510(void*, void*);
void* Unk_a94d30(void*);
u32 Unk_a96450(void*, u64);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_a93c70(void*, u32, bool);
Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0*);
void Unk_a99750(void*, u32, u32, u32, bool, bool);
void Unk_a998c0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_a97450(void*, u64, u64);
extern Unk_1f1f870_Data Unk_1f1f870 __attribute__((visibility("hidden")));
void Unk_aabdb0(Unk_239a418*, void*, bool);

// 0x7100a91250
void Unk_a91250(Unk_239a418* a0, void* a1, bool a2) {
    Unk_a91250_Self* self = reinterpret_cast<Unk_a91250_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_a91250_Self_50* p0 = reinterpret_cast<Unk_a91250_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    void* r1 = Unk_e86260();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
        reinterpret_cast<Unk_a91250_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_81 != 0) {
        u64* p1 = *p1_;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_a91250_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a91250_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_a91250_Self_78_48*>(&p2->field_48)->vf3();
        Unk_a91250_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_a91250_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_a91250(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_a91250_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_a91250_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a91250_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_a91250_Self_70_48*>(&p4->field_48)->vf3();
    Unk_a91250_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_a91250_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_a91250(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a91250_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x7100a94e20
void Unk_a94e20(void* a0, void* a1) {
    Unk_a94e20_Self* self = static_cast<Unk_a94e20_Self*>(a0);
    if (self->field_694 != 0) {
        return;
    }
    void* r0 = Unk_14e6510(Unk_a94d30(self), a1);
    u32 r1 = Unk_a96450(r0, reinterpret_cast<u64>(r0));
    u32 v0;
    if (r1 == static_cast<u32>(-1)) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
            u32 r2 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
                v0 = r2;
            } else {
                v0 = r2;
            }
        } else {
            u32 r3 = Unk_1354890_getField56e(nullptr);
            if (p0 == nullptr) {
                v0 = r3;
            } else {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
                v0 = r3;
            }
        }
    } else {
        v0 = r1;
    }
    if (v0 != self->field_690) {
        Unk_a93c70(self, v0, true);
        if (self->field_618 == 1) {
            Unk_aafbb0_Result* r4 =
                Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(self->field_5f8));
            u32 v1 = 0;
            for (;;) {
                if (r4->field_6 != 0 && r4->field_0 == 0 && v0 == r4->field_4 &&
                    v1 == r4->field_5) {
                    Unk_a99750(self, 0, v0, v1, false, true);
                    u32 v2 = v1 + 1;
                    if (v2 == 0x1e) {
                        break;
                    }
                    v1 = v2;
                } else {
                    Unk_a99750(self, 0, v0, v1, false, false);
                    u32 v3 = v1 + 1;
                    if (v3 == 0x1e) {
                        break;
                    }
                    v1 = v3;
                }
            }
        }
        self->field_690 = v0;
    }
    Unk_a998c0(self, a1);
}

// 0x7100a952d0
void Unk_a952d0(void* a0) {
    Unk_a952d0_Self* self = static_cast<Unk_a952d0_Self*>(a0);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_8);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_10);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_18);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_28);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_30);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_38);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_48);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_50);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f870.field_58);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(
                        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x20>*>(&Unk_1f1f870) +
                                              self->field_61c) +
                        8));
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(
                        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x20>*>(&Unk_1f1f870) +
                                              self->field_61c) +
                        0x10));
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(
                        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x20>*>(&Unk_1f1f870) +
                                              self->field_61c) +
                        0x18));
    Unk_a97450(self, reinterpret_cast<Unk_a952d0_S0*>(&Unk_1f1f870)[self->field_61c].field_0,
               0x333002b3c5532fa9);
}

// 0x7100aabdb0
void Unk_aabdb0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_aabdb0_Self* self = reinterpret_cast<Unk_aabdb0_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_aabdb0_Self_50* p0 = reinterpret_cast<Unk_aabdb0_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    void* r1 = Unk_e86260();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
        reinterpret_cast<Unk_aabdb0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_81 != 0) {
        u64* p1 = *p1_;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_aabdb0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aabdb0_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_aabdb0_Self_78_48*>(&p2->field_48)->vf3();
        Unk_aabdb0_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_aabdb0_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_aabdb0(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_aabdb0_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_aabdb0_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_aabdb0_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_aabdb0_Self_70_48*>(&p4->field_48)->vf3();
    Unk_aabdb0_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aabdb0_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_aabdb0(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_aabdb0_Self_70_48*>(&p5->field_48)->vf3();
}
