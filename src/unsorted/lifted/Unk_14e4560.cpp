// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>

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
Unk_239a418_Type* Unk_e86260();
struct Unk_14e4560_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, void*);
    virtual float32x4_t vf9(void*);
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
    virtual s32 vf23(void*, u64);
    virtual u32* vf24(void*, const char*);
};
struct Unk_14e4560_Local50 {
    f32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_14e4560_Local50, field_0, 0x0);
struct Unk_14e4560_Self {
    u64 _0[0x13];
    Unk_14e4560_Self_98* field_98;
    u8 _a0[0x8];
    u8 field_a8[0x78];
    u8 field_120[0x8];
    u8 field_128[0x8];
    u8 field_130[0xc0];
    u8 field_1f0[0xa0];
    s32 field_290;
    u8 _294[0x1f0];
    s32 field_484;
    u8 field_488;
};
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_484, 0x484);
PKMN_OFFSET_ASSERT(Unk_14e4560_Self, field_488, 0x488);
struct Unk_14e9160_Self_50 {
    virtual void* vf0();
};
struct Unk_14e9160_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e9160_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14e9160_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14e9160_S0, field_60, 0x60);
struct Unk_14e9160_Arg1 {
    u64* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e9160_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e9160_Arg1, field_8, 0x8);
struct Unk_14e9160_Self_70;
struct Unk_14e9160_Self_78;
struct Unk_14e9160_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14e9160_Self_70* field_70;
    Unk_14e9160_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14e9160_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14e9160_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14e9160_Self, field_78, 0x78);
struct Unk_14e9160_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9160_Self_78, field_48, 0x48);
struct Unk_14e9160_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14e9160_Self_70, field_48, 0x48);
struct Unk_2444b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_239a418;
void Unk_14e9160(Unk_239a418*, void*, bool);

// 0x71014e4560
void Unk_14e4560(void* a0) {
    Unk_14e4560_Self* self = static_cast<Unk_14e4560_Self*>(a0);
    Unk_14e4560_Local50 l0;
    memset(&l0, 0, 0x10);
    s32 v0 = self->field_290;
    s32 v1;
    if (v0 < 1) {
        v1 = 0xd2;
    } else {
        s64 v2 = 0;
        void* p0 = self->field_a8;
        s32 v3 = 0xd2;
        s32 v5;
        do {
            if (static_cast<u64>(v2) >= 7) {
                abort();
            }
            Unk_14e4560_Self_98* p1 = self->field_98;
            u64 v4 = reinterpret_cast<u64*>(self->field_1f0)[v2];
            s32 r0 = p1->vf23(p0, v4);
            v5 = self->field_290;
            s32 v6 = r0 < v3 ? v3 : r0;
            v1 = v6;
            v2 = v2 + 1;
            p0 = static_cast<u8*>(p0) + 0x10;
            v3 = v6;
        } while (v2 < v5);
    }
    u8 v7 = self->field_488;
    s32 v9;
    if (v7 != 0) {
        s32 v8 = self->field_484;
        v9 = v8;
    } else {
        v9 = v1;
    }
    Unk_14e4560_Self_98* p2 = self->field_98;
    void* p3 = self->field_a8;
    u32 v10 = *p2->vf24(self->field_120, "window_width_offset");
    float32x4_t v11 =
        vsetq_lane_f32(static_cast<f32>(static_cast<s32>(v10 + v9)), vdupq_n_f32(0.0f), 0);
    *reinterpret_cast<float32x4_t*>(&l0) = v11;
    Unk_14e4560_Self_98* p4 = self->field_98;
    float32x4_t r1 = p4->vf9(p3);
    Unk_14e4560_Self_98* p5 = self->field_98;
    s32* r2 = reinterpret_cast<s32*>(p5->vf24(self->field_120, "window_height_offset"));
    s32 v12 = self->field_290;
    s32 v13 = *r2;
    *reinterpret_cast<float32x4_t*>(&l0) = vsetq_lane_f32(
        static_cast<f32>(v12) * vgetq_lane_f32(r1, 1) + static_cast<f32>(v13), v11, 1);
    Unk_14e4560_Self_98* p6 = self->field_98;
    p6->vf8(self->field_120, &l0);
    Unk_14e4560_Self_98* p7 = self->field_98;
    p7->vf8(self->field_128, &l0);
    Unk_14e4560_Self_98* p8 = self->field_98;
    float32x4_t r3 = p8->vf9(self->field_130);
    f32 v14 = l0.field_0;
    float32x4_t l1;
    l1 = vsetq_lane_f32(v14, r3, 0);
    Unk_14e4560_Self_98* p9 = self->field_98;
    p9->vf8(self->field_130, &l1);
}

// 0x71014e9160
void Unk_14e9160(Unk_239a418* a0, void* a1, bool a2) {
    Unk_14e9160_Self* self = reinterpret_cast<Unk_14e9160_Self*>(a0);
    Unk_14e9160_Arg1* p1_ = static_cast<Unk_14e9160_Arg1*>(a1);
    Unk_14e9160_Self_50* p0 = reinterpret_cast<Unk_14e9160_Self_50*>(&self->field_50);
    void* r0 = p0->vf0();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2444b38::Unk_GetType()) &&
        reinterpret_cast<Unk_14e9160_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_60 ==
            p1_->field_8) {
        u64* p1 = p1_->field_0;
        if (*p1 == 0) {
            *p1 = reinterpret_cast<u64>(p0) - 0x50;
        }
    }
    Unk_14e9160_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14e9160_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_14e9160_Self_78_48*>(&p2->field_48)->vf3();
        Unk_14e9160_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14e9160_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_14e9160(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14e9160_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_14e9160_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14e9160_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_14e9160_Self_70_48*>(&p4->field_48)->vf3();
    Unk_14e9160_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14e9160_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14e9160_Self_70_48*>(&p5->field_48)->vf3();
}
