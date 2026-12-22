// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23ddd68 {
    Unk_23ddd68(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u64 _0[0xaa];
    u64 field_550;
    u16 field_558;
    u8 _55a[0xa];
    u32 field_564;
    u64 field_568;
    u64 field_570;
    u64 field_578;
    u64 field_580;
};
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_580, 0x580);
struct Unk_d526a0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_d526a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d526a0_S0, field_4, 0x4);
struct Unk_23eb8e0_0 {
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
    u8 _8[0x40];
};
struct Unk_23eb8e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23eb8e0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23eb8e0 : Unk_23eb8e0_0, Unk_23eb8e0_48, Unk_23eb8e0_50 {
    void vf0();
    Unk_23eb8e0() {}
};
struct Unk_d52750_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
    u8 _e0[0x158];
    bool field_238;
    u8 _239[0x320];
    bool field_559;
};
PKMN_OFFSET_ASSERT(Unk_d52750_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d52750_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d52750_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d52750_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d52750_Self, field_559, 0x559);
struct Unk_d54b80_Local98 {
    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 _7[0x1];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
    u64 field_28;
    u8 _30[0x1a];
    u16 field_4a;
    u8 _4c[0x4];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_d54b80_Local98, field_50, 0x50);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_790_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d54b80_Arg1 {
    u64 _0[0x1e];
    u8 field_f0[0x180];
    struct {
        u8 field_270[0x58];
    };
};
PKMN_OFFSET_ASSERT(Unk_d54b80_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d54b80_Arg1, field_270, 0x270);
struct Unk_d54b80_Local220 {
    u64 _0[0x31];
};
struct Unk_d54b80_Self {
    u64 _0[0x74];
    u32 field_3a0;
    u8 _3a4[0x9c];
    u8 field_440;
};
PKMN_OFFSET_ASSERT(Unk_d54b80_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_d54b80_Self, field_440, 0x440);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_790;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_24ba5a8_Data_0_90_790* field_790;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_790, 0x790);
struct Unk_24ba5a8_Data_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_48, 0x48);
bool Unk_cb2a10(void*, void*, u32, void*);
Unk_d54b80_Local220 Unk_e37ec0(u32, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d526a0
void Unk_d526a0(void* a0, void* a1, void* a2, void* a3) {
    s32* p3_ = static_cast<s32*>(a3);
    Unk_d526a0_S0* p0 = reinterpret_cast<Unk_d526a0_S0*>(reinterpret_cast<u64>(p3_) - *p3_);
    void* p1;
    if (p0->field_0 < 5) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3_) + static_cast<u64>(v0));
            p1 = reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2);
        } else {
            p1 = nullptr;
        }
    }
    new (a0) Unk_23ddd68(static_cast<Unk_239a418_Allocator*>(a1),
                         *static_cast<Unk_ccb8c0_Field78*>(a2), static_cast<const Unk_Table*>(p1));
    static_cast<Unk_23ddd68*>(a0)->field_580 = 0;
    new (a0) Unk_23eb8e0;
    static_cast<Unk_23ddd68*>(a0)->field_550 = 0x3f800000;
    static_cast<Unk_23ddd68*>(a0)->field_558 = 1;
    static_cast<Unk_23ddd68*>(a0)->field_578 = 0;
    static_cast<Unk_23ddd68*>(a0)->field_570 = 0;
    static_cast<Unk_23ddd68*>(a0)->field_568 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23ddd68*>(a0)) + 0x55c) =
        static_cast<u64>(-1);
    static_cast<Unk_23ddd68*>(a0)->field_564 = static_cast<u32>(-1);
}

// 0x7100d52750
void Unk_d52750(void* a0, bool a1, f32 a2, float32x4_t a3) {
    Unk_d52750_Self* self = static_cast<Unk_d52750_Self*>(a0);
    self->field_d0 =
        vsetq_lane_f32(a2, vsetq_lane_f32(a2, vsetq_lane_f32(a2, vdupq_n_f32(0.0f), 0), 1), 2);
    self->field_c0 = 1;
    self->field_559 = (a1 & 1) != 0;
    if (a1 & 1) {
        self->field_c0 = 1;
        self->field_b0 = a3;
    }
    self->field_238 = a2 != 0.0f;
}

// 0x7100d54b80
bool Unk_d54b80(void* a0, void* a1) {
    Unk_d54b80_Self* self = static_cast<Unk_d54b80_Self*>(a0);
    Unk_d54b80_Arg1* p1_ = static_cast<Unk_d54b80_Arg1*>(a1);
    bool v0;
    if (self->field_440 != 0) {
        Unk_d54b80_Local98 l0;
        l0.field_6 = 1;
        l0.field_0 = 0;
        l0.field_4 = 0;
        l0.field_c = -1;
        l0.field_8 = 0;
        void* p0 = &self->field_440;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x16) = 0;
        l0.field_10 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2e) = 0;
        l0.field_20 = 0;
        l0.field_28 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x36) = static_cast<u64>(-1);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x3e) = 0xffffffff;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x46) = 0xff0000;
        Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
        l0.field_50 = 0;
        l0.field_4a = 0;
        Unk_24ba5a8_Data_0_90* p2 = p1->field_90;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_790* p3 = p2->field_790;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_790_48*>(&p3->field_48)->vf2();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        bool r0 = Unk_cb2a10(p3, p0, self->field_3a0, &l0);
        if (r0) {
            *reinterpret_cast<Unk_Block<0x58>*>(p1_->field_270) =
                *reinterpret_cast<Unk_Block<0x58>*>(&l0);
            Unk_d54b80_Local220 l1 = Unk_e37ec0(l0.field_0, l0.field_4);
            memcpy(p1_->field_f0, reinterpret_cast<const void*>(&l1), 0x171);
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_790_48*>(&p3->field_48)->vf3();
            v0 = r0;
        } else {
            v0 = r0;
        }
    } else {
        v0 = false;
    }
    return v0;
}
