// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_14f76f0;
struct Unk_14f7960;
struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
Unk_239a418_Type* Unk_e86260();
struct Unk_14efd30_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u32);
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();
};
struct Unk_14efd30_Local48_0;
struct Unk_14efd30_Local60 {
    Unk_14efd30_Local48_0** field_0;
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14efd30_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14efd30_Local60, field_8, 0x8);
struct Unk_14efd30_Local48_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*);
};
struct Unk_14efd30_Self_718 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14efd30_Self_718, field_60, 0x60);
struct Unk_14efd30_Self {
    u64 _0[0x16];
    Unk_14efd30_Self_b0* field_b0;
    u8 _b8[0x620];
    u8 field_6d8[0x40];
    Unk_14efd30_Self_718* field_718;
};
PKMN_OFFSET_ASSERT(Unk_14efd30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14efd30_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14efd30_Self, field_718, 0x718);
struct Unk_14f5350_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f5350_Self_10;
struct Unk_14f5350_Self {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    Unk_14f5350_Self_10* field_10;
    struct {
        u8 field_18[0x10];
        u8 field_28[0x1c];
    };
    u8 _44[0xc];
    f32 field_50;
    u8 _54[0xc];
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_14f5350_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f5350_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f5350_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14f5350_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14f5350_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f5350_Self, field_60, 0x60);
struct Unk_14f5350_Arg1 {
    Unk_14f5350_Self_10* field_0;
    struct {
        u64 field_8;
        u64 field_10;
        u64 field_18;
        u64 field_20;
        u8 _28[0xc];
    };
};
PKMN_OFFSET_ASSERT(Unk_14f5350_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f5350_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f5350_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f5350_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14f5350_Arg1, field_20, 0x20);
struct Unk_14f5350_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual float32x4_t vf6(void*);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f5350_Self_10, field_48, 0x48);
struct Unk_1500790_Self_50 {
    virtual void* vf0();
};
struct Unk_1500790_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500790_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500790_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1500790_S0, field_60, 0x60);
struct Unk_1500790_Arg1 {
    u64* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1500790_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1500790_Arg1, field_8, 0x8);
struct Unk_1500790_Self_70;
struct Unk_1500790_Self_78;
struct Unk_1500790_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_1500790_Self_70* field_70;
    Unk_1500790_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1500790_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1500790_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1500790_Self, field_78, 0x78);
struct Unk_1500790_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500790_Self_78, field_48, 0x48);
struct Unk_1500790_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500790_Self_70, field_48, 0x48);
struct Unk_2444b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_24446c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444b38::Unk_GetType());
        return &type;
    }
};
struct Unk_24461b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24446c0::Unk_GetType());
        return &type;
    }
};
struct Unk_15012f0_Arg1_0;
struct Unk_1501090_Result {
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
    u8 _8[0x90];
    Unk_15012f0_Arg1_0* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1501090_Result, field_98, 0x98);
struct Unk_1500f60_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500f60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500f60_Self_70;
struct Unk_1500f60_Self_78;
struct Unk_1500f60_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_1500f60_Self_70* field_70;
    Unk_1500f60_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1500f60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1500f60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1500f60_Self, field_78, 0x78);
struct Unk_1500f60_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500f60_Self_78, field_48, 0x48);
struct Unk_1500f60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500f60_Self_70, field_48, 0x48);
struct Unk_15011c0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15011c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15011c0_Self_70;
struct Unk_15011c0_Self_78;
struct Unk_15011c0_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_15011c0_Self_70* field_70;
    Unk_15011c0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15011c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15011c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15011c0_Self, field_78, 0x78);
struct Unk_15011c0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15011c0_Self_78, field_48, 0x48);
struct Unk_15011c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15011c0_Self_70, field_48, 0x48);
struct Unk_15012f0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15012f0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15012f0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15012f0_Self_70;
struct Unk_15012f0_Self_78;
struct Unk_15012f0_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_15012f0_Self_70* field_70;
    Unk_15012f0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15012f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15012f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15012f0_Self, field_78, 0x78);
struct Unk_15012f0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15012f0_Arg1_0, field_48, 0x48);
struct Unk_15012f0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15012f0_Self_78, field_48, 0x48);
struct Unk_15012f0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15012f0_Self_70, field_48, 0x48);
struct Unk_1501470_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1501470_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1501470_Self_70;
struct Unk_1501470_Self_78;
struct Unk_1501470_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_1501470_Self_70* field_70;
    Unk_1501470_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1501470_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1501470_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1501470_Self, field_78, 0x78);
struct Unk_1501470_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1501470_Self_78, field_48, 0x48);
struct Unk_1501470_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1501470_Self_70, field_48, 0x48);
struct Unk_15015a0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15015a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15015a0_Self_70;
struct Unk_15015a0_Self_78;
struct Unk_15015a0_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_15015a0_Self_70* field_70;
    Unk_15015a0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15015a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15015a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15015a0_Self, field_78, 0x78);
struct Unk_15015a0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15015a0_Self_78, field_48, 0x48);
struct Unk_15015a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15015a0_Self_70, field_48, 0x48);
struct Unk_15016d0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15016d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15016d0_Self_70;
struct Unk_15016d0_Self_78;
struct Unk_15016d0_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_15016d0_Self_70* field_70;
    Unk_15016d0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15016d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15016d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15016d0_Self, field_78, 0x78);
struct Unk_15016d0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15016d0_Self_78, field_48, 0x48);
struct Unk_15016d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15016d0_Self_70, field_48, 0x48);
struct Unk_1501970_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1501970_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1501970_Self_70;
struct Unk_1501970_Self_78;
struct Unk_1501970_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_1501970_Self_70* field_70;
    Unk_1501970_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1501970_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1501970_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1501970_Self, field_78, 0x78);
struct Unk_1501970_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1501970_Self_78, field_48, 0x48);
struct Unk_1501970_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1501970_Self_70, field_48, 0x48);
u64* Unk_14f7960_findUsed(Unk_14f7960*, s32);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14f76f0_clear(Unk_14f76f0*);
struct Unk_14f5490_Self;
void Unk_14f5490(Unk_14f5490_Self*);
void Unk_1500790(Unk_239a418*, void*, bool);
Unk_1501090_Result* Unk_1501090(void*);
void Unk_1500f60(Unk_239a418*, bool);
void Unk_15011c0(Unk_239a418*, bool);
void Unk_15012f0(Unk_239a418*, void*, bool);
void Unk_1501470(Unk_239a418*, bool);
void Unk_15015a0(Unk_239a418*, bool);
void Unk_15016d0(Unk_239a418*, bool);
void Unk_1501970(Unk_239a418*, bool);

// 0x71014efd30
bool Unk_14efd30(void* a0) {
    Unk_14efd30_Self* self = static_cast<Unk_14efd30_Self*>(a0);
    if (self->field_718->field_60 != 0) {
        return false;
    }
    if (self->field_b0->vf10() != 0) {
        u32 v0 = 0;
        do {
            if (self->field_b0->vf7(v0)) {
                u64* r0 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), v0);
                if (r0 != nullptr) {
                    u64 v1 = *r0;
                    Unk_14efd30_Local48_0* l0;
                    l0 = nullptr;
                    Unk_14efd30_Local60 l1;
                    l1.field_0 = &l0;
                    l1.field_8 = v1;
                    Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
                    Unk_14efd30_Local48_0* p0 = l0;
                    Unk_14e1a30(reinterpret_cast<u64>(p0), false);
                    *reinterpret_cast<float32x4_t*>(&l1) = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
                    p0->vf9(&l1);
                    Unk_14f76f0_clear(reinterpret_cast<Unk_14f76f0*>(r0));
                }
            }
            u32 v2 = v0 + 1;
            v0 = v2;
        } while (v0 < self->field_b0->vf10());
    }
    return true;
}

// 0x71014f5350
void Unk_14f5350(void* a0, void* a1) {
    Unk_14f5350_Self* self = static_cast<Unk_14f5350_Self*>(a0);
    Unk_14f5350_Arg1* p1_ = static_cast<Unk_14f5350_Arg1*>(a1);
    Unk_14f5350_Self_10* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14f5350_Self_10_48*>(&p0->field_48)->vf2();
    }
    Unk_14f5350_Self_10* p1 = self->field_10;
    self->field_10 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14f5350_Self_10_48*>(&p1->field_48)->vf3();
    }
    void* p2 = self->field_18;
    *reinterpret_cast<Unk_Block<0x2c>*>(self->field_18) =
        *reinterpret_cast<Unk_Block<0x2c>*>(&p1_->field_8);
    u64 v0 = p1_->field_8;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        u64 v1 = p1_->field_10;
        if (v1 != 0xcbf29ce484222645 && v1 != 0) {
            u64 v2 = p1_->field_18;
            if (v2 != 0xcbf29ce484222645 && v2 != 0) {
                u64 v3 = p1_->field_20;
                if (v3 != 0xcbf29ce484222645 && v3 != 0) {
                    self->field_8 = true;
                    Unk_14f5490(reinterpret_cast<Unk_14f5490_Self*>(self));
                    Unk_14f5350_Self_10* p3 = self->field_10;
                    float32x4_t r0 = p3->vf6(self->field_28);
                    Unk_14f5350_Self_10* p4 = self->field_10;
                    float32x4_t v4 = self->field_60;
                    f32 v5 = self->field_50;
                    self->field_60 =
                        vsetq_lane_f32(vgetq_lane_f32(r0, 1),
                                       vsetq_lane_f32(vgetq_lane_f32(r0, 0) + v5 * 0.5f, v4, 0), 1);
                    p4->vf10(p2, 1);
                    return;
                }
            }
        }
    }
    self->field_8 = false;
}

// 0x7101500790
void Unk_1500790(Unk_239a418* a0, void* a1, bool a2) {
    Unk_1500790_Self* self = reinterpret_cast<Unk_1500790_Self*>(a0);
    Unk_1500790_Arg1* p1_ = static_cast<Unk_1500790_Arg1*>(a1);
    Unk_1500790_Self_50* p0 = reinterpret_cast<Unk_1500790_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24461b0::Unk_GetType()) &&
        reinterpret_cast<Unk_1500790_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_60 ==
            p1_->field_8) {
        u64* p1 = p1_->field_0;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_1500790_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1500790_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_1500790_Self_78_48*>(&p2->field_48)->vf3();
        Unk_1500790_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1500790_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_1500790(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1500790_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_1500790_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1500790_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_1500790_Self_70_48*>(&p4->field_48)->vf3();
    Unk_1500790_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1500790_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_1500790(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1500790_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x7101500f60
void Unk_1500f60(Unk_239a418* a0, bool a1) {
    Unk_1500f60_Self* self = reinterpret_cast<Unk_1500f60_Self*>(a0);
    Unk_1501090_Result* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr) {
        r0->vf13();
    }
    Unk_1500f60_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1500f60_Self_78_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_1500f60_Self_78_48*>(&p0->field_48)->vf3();
        Unk_1500f60_Self_78* p1 = self->field_78;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1500f60_Self_78_48*>(&p1->field_48)->vf2();
        }
        Unk_1500f60(reinterpret_cast<Unk_239a418*>(p1), true);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1500f60_Self_78_48*>(&p1->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_1500f60_Self_70* p2 = self->field_70;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1500f60_Self_70_48*>(&p2->field_48)->vf2();
    reinterpret_cast<Unk_1500f60_Self_70_48*>(&p2->field_48)->vf3();
    Unk_1500f60_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1500f60_Self_70_48*>(&p3->field_48)->vf2();
    }
    Unk_1500f60(reinterpret_cast<Unk_239a418*>(p3), true);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1500f60_Self_70_48*>(&p3->field_48)->vf3();
}

// 0x71015011c0
void Unk_15011c0(Unk_239a418* a0, bool a1) {
    Unk_15011c0_Self* self = reinterpret_cast<Unk_15011c0_Self*>(a0);
    Unk_1501090_Result* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr) {
        r0->vf14();
    }
    Unk_15011c0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15011c0_Self_78_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_15011c0_Self_78_48*>(&p0->field_48)->vf3();
        Unk_15011c0_Self_78* p1 = self->field_78;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15011c0_Self_78_48*>(&p1->field_48)->vf2();
        }
        Unk_15011c0(reinterpret_cast<Unk_239a418*>(p1), true);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15011c0_Self_78_48*>(&p1->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_15011c0_Self_70* p2 = self->field_70;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15011c0_Self_70_48*>(&p2->field_48)->vf2();
    reinterpret_cast<Unk_15011c0_Self_70_48*>(&p2->field_48)->vf3();
    Unk_15011c0_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_15011c0_Self_70_48*>(&p3->field_48)->vf2();
    }
    Unk_15011c0(reinterpret_cast<Unk_239a418*>(p3), true);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15011c0_Self_70_48*>(&p3->field_48)->vf3();
}

// 0x71015012f0
void Unk_15012f0(Unk_239a418* a0, void* a1, bool a2) {
    Unk_15012f0_Self* self = reinterpret_cast<Unk_15012f0_Self*>(a0);
    Unk_15012f0_Arg1_0** p1_ = static_cast<Unk_15012f0_Arg1_0**>(a1);
    Unk_1501090_Result* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr) {
        Unk_15012f0_Arg1_0* p0 = *p1_;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_15012f0_Arg1_0_48*>(&p0->field_48)->vf2();
        }
        Unk_15012f0_Arg1_0* p1 = r0->field_98;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15012f0_Arg1_0_48*>(&p1->field_48)->vf3();
            r0->field_98 = nullptr;
        }
        r0->field_98 = p0;
    }
    Unk_15012f0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_15012f0_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_15012f0_Self_78_48*>(&p2->field_48)->vf3();
        Unk_15012f0_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_15012f0_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_15012f0(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_15012f0_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_15012f0_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15012f0_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_15012f0_Self_70_48*>(&p4->field_48)->vf3();
    Unk_15012f0_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_15012f0_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_15012f0(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15012f0_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x7101501470
void Unk_1501470(Unk_239a418* a0, bool a1) {
    Unk_1501470_Self* self = reinterpret_cast<Unk_1501470_Self*>(a0);
    Unk_1501090_Result* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr) {
        r0->vf12();
    }
    Unk_1501470_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1501470_Self_78_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_1501470_Self_78_48*>(&p0->field_48)->vf3();
        Unk_1501470_Self_78* p1 = self->field_78;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1501470_Self_78_48*>(&p1->field_48)->vf2();
        }
        Unk_1501470(reinterpret_cast<Unk_239a418*>(p1), true);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1501470_Self_78_48*>(&p1->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_1501470_Self_70* p2 = self->field_70;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1501470_Self_70_48*>(&p2->field_48)->vf2();
    reinterpret_cast<Unk_1501470_Self_70_48*>(&p2->field_48)->vf3();
    Unk_1501470_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1501470_Self_70_48*>(&p3->field_48)->vf2();
    }
    Unk_1501470(reinterpret_cast<Unk_239a418*>(p3), true);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1501470_Self_70_48*>(&p3->field_48)->vf3();
}

// 0x71015015a0
void Unk_15015a0(Unk_239a418* a0, bool a1) {
    Unk_15015a0_Self* self = reinterpret_cast<Unk_15015a0_Self*>(a0);
    Unk_1501090_Result* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr) {
        r0->vf15();
    }
    Unk_15015a0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15015a0_Self_78_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_15015a0_Self_78_48*>(&p0->field_48)->vf3();
        Unk_15015a0_Self_78* p1 = self->field_78;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15015a0_Self_78_48*>(&p1->field_48)->vf2();
        }
        Unk_15015a0(reinterpret_cast<Unk_239a418*>(p1), true);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15015a0_Self_78_48*>(&p1->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_15015a0_Self_70* p2 = self->field_70;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15015a0_Self_70_48*>(&p2->field_48)->vf2();
    reinterpret_cast<Unk_15015a0_Self_70_48*>(&p2->field_48)->vf3();
    Unk_15015a0_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_15015a0_Self_70_48*>(&p3->field_48)->vf2();
    }
    Unk_15015a0(reinterpret_cast<Unk_239a418*>(p3), true);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15015a0_Self_70_48*>(&p3->field_48)->vf3();
}

// 0x71015016d0
void Unk_15016d0(Unk_239a418* a0, bool a1) {
    Unk_15016d0_Self* self = reinterpret_cast<Unk_15016d0_Self*>(a0);
    Unk_1501090_Result* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr) {
        r0->vf16();
    }
    Unk_15016d0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15016d0_Self_78_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_15016d0_Self_78_48*>(&p0->field_48)->vf3();
        Unk_15016d0_Self_78* p1 = self->field_78;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15016d0_Self_78_48*>(&p1->field_48)->vf2();
        }
        Unk_15016d0(reinterpret_cast<Unk_239a418*>(p1), true);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15016d0_Self_78_48*>(&p1->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_15016d0_Self_70* p2 = self->field_70;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15016d0_Self_70_48*>(&p2->field_48)->vf2();
    reinterpret_cast<Unk_15016d0_Self_70_48*>(&p2->field_48)->vf3();
    Unk_15016d0_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_15016d0_Self_70_48*>(&p3->field_48)->vf2();
    }
    Unk_15016d0(reinterpret_cast<Unk_239a418*>(p3), true);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_15016d0_Self_70_48*>(&p3->field_48)->vf3();
}

// 0x7101501970
void Unk_1501970(Unk_239a418* a0, bool a1) {
    Unk_1501970_Self* self = reinterpret_cast<Unk_1501970_Self*>(a0);
    Unk_1501090_Result* r0 = Unk_1501090(self->field_50);
    if (r0 != nullptr) {
        r0->vf17();
    }
    Unk_1501970_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1501970_Self_78_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_1501970_Self_78_48*>(&p0->field_48)->vf3();
        Unk_1501970_Self_78* p1 = self->field_78;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1501970_Self_78_48*>(&p1->field_48)->vf2();
        }
        Unk_1501970(reinterpret_cast<Unk_239a418*>(p1), true);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1501970_Self_78_48*>(&p1->field_48)->vf3();
        }
    }
    if (!(a1 & 1)) {
        return;
    }
    Unk_1501970_Self_70* p2 = self->field_70;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1501970_Self_70_48*>(&p2->field_48)->vf2();
    reinterpret_cast<Unk_1501970_Self_70_48*>(&p2->field_48)->vf3();
    Unk_1501970_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1501970_Self_70_48*>(&p3->field_48)->vf2();
    }
    Unk_1501970(reinterpret_cast<Unk_239a418*>(p3), true);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1501970_Self_70_48*>(&p3->field_48)->vf3();
}
