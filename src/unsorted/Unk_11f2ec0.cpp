// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_112e3d0;
struct Unk_27771c8;
struct Unk_11f2ec0_Arg;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_2422428_0 {
    virtual ~Unk_2422428_0() {}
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
    virtual void vf41(const Unk_11f2ec0_Arg*, u64);
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    u8 _8[0x40];
};
struct Unk_2422428_48 {
    virtual ~Unk_2422428_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf12();
    virtual void vf13();
};
struct Unk_2422428_50 {
    virtual void vf6();
    virtual ~Unk_2422428_50() {}
    u8 _58[0xb8];
    u8 field_110[0x490];
};
struct Unk_2422428_5a0 {
    virtual void vf5a0_0();
    virtual void vf5a0_1();
    virtual void vf42();
    virtual void vf5a0_3();
    virtual void vf5a0_4();
    virtual void vf5a0_5();
    virtual void vf5a0_6();
    virtual void vf5a0_7();
    virtual ~Unk_2422428_5a0() {}
    virtual void vf5a0_10();
    virtual void vf5a0_11();
    virtual void vf5a0_12();
    virtual void vf36();
    virtual void vf5a0_14();
};
struct Unk_2422428_5a8 {
    virtual void vf39();
    virtual void vf5a8_1();
    virtual void vf41(const Unk_11f2ec0_Arg*, u64);
    virtual void vf40();
    virtual void vf5a8_4();
    u8 _5b0[0x30];
};
struct Unk_2422428_5e0 {
    virtual void vf43();
};
struct Unk_2422428_5e8 {
    virtual void vf5e8_0();
};
struct Unk_2422428 : Unk_2422428_0,
                     Unk_2422428_48,
                     Unk_2422428_50,
                     Unk_2422428_5a0,
                     Unk_2422428_5a8,
                     Unk_2422428_5e0,
                     Unk_2422428_5e8 {
    virtual void vf41(const Unk_11f2ec0_Arg*, u64);
    ~Unk_2422428();
};
PKMN_OFFSET_ASSERT(Unk_2422428, field_110, 0x110);
struct Unk_2420fb0;
struct Unk_11f2ec0_S0 {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11f2ec0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11f2ec0_S0, field_c0, 0xc0);
struct Unk_11f2ec0_Arg {
    u8 _0[0x11];
    u8 field_11;
    u8 _12[0x2];
    f32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_11f2ec0_Arg, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_11f2ec0_Arg, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_11f2ec0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f2ec0_Arg, field_1c, 0x1c);
struct Unk_11f2ec0_S1 {
    u64 _0[0x1];
};
struct Unk_11f2ec0_S2 {
    u64 _0[0x1];
};
struct Unk_11f2ec0_S3 {
    u64 _0[0x1];
};
struct Unk_11f2ec0_S4 {
    u64 _0[0x1];
};
s32 Unk_117a970(void*, u64);
bool Unk_112e3d0_getField75(const Unk_112e3d0*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_112e3e0(void*, bool);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71011f2ec0
// 0x71011f2f90 (its thunk, at +0x5a8)
void Unk_2422428::vf41(const Unk_11f2ec0_Arg* p1_, u64 a1) {
    s32 r0 = Unk_117a970(field_110, a1);
    if (r0 < 0) {
        return;
    }
    Unk_11f2ec0_S0** p0 = &reinterpret_cast<Unk_Items<Unk_11f2ec0_S0*, 0x440>*>(this)->Unk_At(r0);
    Unk_11f2ec0_S2 l1;
    Unk_11f2ec0_S1 l0;
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(
            Unk_59bee0<Unk_2420fb0>(reinterpret_cast<Unk_27771c8*>(*p0),
                                    *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0)))) &&
        p1_->field_11 != 0) {
        Unk_112e3e0(Unk_59bee0<Unk_2420fb0>(reinterpret_cast<Unk_27771c8*>(*p0),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l1)),
                    true);
    }
    Unk_11f2ec0_S3 l2;
    if (Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(
            Unk_59bee0<Unk_2420fb0>(reinterpret_cast<Unk_27771c8*>(*p0),
                                    *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l2)))) &&
        p1_->field_11 == 0) {
        Unk_11f2ec0_S4 l3;
        Unk_112e3e0(Unk_59bee0<Unk_2420fb0>(reinterpret_cast<Unk_27771c8*>(*p0),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l3)),
                    false);
    }
    f32 v0 = p1_->field_14;
    f32 v1 = p1_->field_18;
    f32 v2 = p1_->field_1c;
    Unk_11f2ec0_S0* p1 = *p0;
    p1->field_c0 = 1;
    p1->field_b0 =
        vsetq_lane_f32(v2, vsetq_lane_f32(v1, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1), 2);
}
