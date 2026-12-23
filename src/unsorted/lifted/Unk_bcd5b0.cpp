// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d4470;
struct Unk_23d9690;
struct Unk_bc7280;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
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
struct Unk_bcd5b0_Local38_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_bcd5b0_Local38_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, m_ptr, 0x0);
struct Unk_bc2530_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    Unk_bc2530_Result_0** operator[](const s32&);
};
struct Unk_bcd5b0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bc2530_Result_0 {
    u64 _0[0x26];
    float32x4_t field_130;
};
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_130, 0x130);
struct Unk_bcd5b0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x18];
    s32 field_78;
    u8 _7c[0x14];
    void* field_90;
    u8 _98[0x14];
    s32 field_ac;
    u8 _b0[0x2a0];
    float32x4_t field_350;
};
PKMN_OFFSET_ASSERT(Unk_bcd5b0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bcd5b0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bcd5b0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bcd5b0_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_bcd5b0_Self_0, field_350, 0x350);
struct Unk_bcd5b0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xa8];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcd5b0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bcd5b0_Local38_0, field_f8, 0xf8);
struct Unk_bd74d0_Result_50 {
    virtual void* vf0();
};
struct Unk_beaea0_Local310 {
    u32 _0[0x29];
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    u8 _b4[0x20c];
};
PKMN_OFFSET_ASSERT(Unk_beaea0_Local310, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_beaea0_Local310, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_beaea0_Local310, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_beaea0_Local310, field_b0, 0xb0);
struct Unk_beaea0_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x298];
    f32 field_348;
    f32 field_34c;
    f32 field_350;
    f32 field_354;
    u8 _358[0x4];
    f32 field_35c;
    f32 field_360;
    f32 field_364;
    f32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_beaea0_Self_0, field_368, 0x368);
struct Unk_bd74d0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Result, field_50, 0x50);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
struct Unk_bef350_Local310 {
    u64 _0[0x13];
    f32 field_98;
    f32 field_9c;
    u8 _a0[0x220];
};
PKMN_OFFSET_ASSERT(Unk_bef350_Local310, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bef350_Local310, field_9c, 0x9c);
struct Unk_bef350_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x29c];
    f32 field_34c;
    f32 field_350;
    f32 field_354;
    f32 field_358;
};
PKMN_OFFSET_ASSERT(Unk_bef350_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bef350_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_bef350_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_bef350_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bef350_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_bef350_Self_0, field_358, 0x358);
struct Unk_bf1fb0_Local320 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    f32 field_f0;
    u8 _f4[0x1cc];
};
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Local320, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Local320, field_f0, 0xf0);
struct Unk_bf1fb0_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x298];
    f32 field_348;
    f32 field_34c;
    f32 field_350;
    f32 field_354;
    f32 field_358;
    u8 _35c[0x4];
    f32 field_360;
    f32 field_364;
    f32 field_368;
    f32 field_36c;
    f32 field_370;
};
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_bf1fb0_Self_0, field_370, 0x370);
struct Unk_c125b0_Local310 {
    u64 _0[0x11];
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    u8 _94[0x22c];
};
PKMN_OFFSET_ASSERT(Unk_c125b0_Local310, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c125b0_Local310, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_c125b0_Local310, field_90, 0x90);
struct Unk_c125b0_Self_0 {
    u64 _0[0xf];
    s32 field_78;
    u8 _7c[0x30];
    s32 field_ac;
    u8 _b0[0x298];
    f32 field_348;
    f32 field_34c;
    f32 field_350;
    f32 field_354;
    f32 field_358;
    f32 field_35c;
};
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c125b0_Self_0, field_35c, 0x35c);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern u64 Unk_23c1e98;
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ed3290(void*, void*);

// 0x7100bcd5b0
u64 Unk_bcd5b0(void* a0) {
    Unk_bcd5b0_Self_0** self = static_cast<Unk_bcd5b0_Self_0**>(a0);
    Unk_bcd5b0_Self_0* p0 = *self;
    float32x4_t v0 = p0->field_350;
    s32 v1 = p0->field_ac;
    f32 v3;
    if (v1 >= 0) {
        s32 v2 = p0->field_78;
        if (v2 >= 1) {
            v3 = static_cast<f32>(v1) / static_cast<f32>(v2);
        } else {
            v3 = 1.0f;
        }
    } else {
        v3 = 0.0f;
    }
    u64 v4 = Unk_23c1e98;
    f32 r0 = reinterpret_cast<f32 (*)(f32)>(v4)(v3);
    f32 v5 = vgetq_lane_f32(v0, 1);
    f32 v6 = vgetq_lane_f32(v0, 0) + (0.0f - vgetq_lane_f32(v0, 0)) * r0;
    u64 v7 = Unk_23c1e98;
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v7)(v3);
    f32 v8 = v5 + (0.0f - v5) * r1;
    u64 v9 = Unk_23c1e98;
    f32 v10 = vgetq_lane_f32(v0, 2);
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v9)(v3);
    f32 v11 = v10 + (0.0f - v10) * r2;
    void* p1 = p0->field_90;
    float32x4_t v12 = vsetq_lane_f32(v8, vsetq_lane_f32(v6, vdupq_n_f32(0.0f), 0), 1);
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_bcd5b0_Local38_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_bcd5b0_Local38_0* p2 = l0.m_ptr;
        p3 = p2;
    } else {
        l0.m_ptr = nullptr;
        p3 = nullptr;
    }
    float32x4_t v13 = vsetq_lane_f32(v11, v12, 2);
    Unk_bc2530_Result_0** r3 = reinterpret_cast<std::__1::unordered_map<
        s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
        Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                                   p3->field_f8)
                                   ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    Unk_bc2530_Result_0* p4 = *r3;
    Unk_bcd5b0_Local38_0* p5 = l0.m_ptr;
    u64 v14;
    if (p5 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_bcd5b0_Local38_0_48*>(&p5->field_48)->vf3();
        l0.m_ptr = nullptr;
        v14 = r4;
    } else {
        v14 = 0;
    }
    p4->field_130 = v13;
    return v14;
}

// 0x7100beaea0
void Unk_beaea0(void* a0) {
    Unk_beaea0_Self_0** self = static_cast<Unk_beaea0_Self_0**>(a0);
    Unk_beaea0_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f78b8::Unk_GetType();
    void* p3;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p2)) {
        p3 = nullptr;
    } else {
        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    void* r2 = Unk_ed32d0(p3);
    Unk_beaea0_Local310 l0;
    memcpy(&l0, static_cast<const void*>(r2), 0x2c0);
    f32 v0 = p0->field_35c;
    f32 v1 = p0->field_348;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 >= 1) {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        } else {
            v4 = 1.0f;
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    l0.field_a4 = v0 + (v1 - v0) * r3;
    f32 v6 = p0->field_360;
    f32 v7 = p0->field_34c;
    s32 v8 = p0->field_ac;
    f32 v10;
    if (v8 >= 0) {
        s32 v9 = p0->field_78;
        if (v9 >= 1) {
            v10 = static_cast<f32>(v8) / static_cast<f32>(v9);
        } else {
            v10 = 1.0f;
        }
    } else {
        v10 = 0.0f;
    }
    u64 v11 = Unk_23c1e98;
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v11)(v10);
    l0.field_a8 = v6 + (v7 - v6) * r4;
    f32 v12 = p0->field_364;
    f32 v13 = p0->field_350;
    s32 v14 = p0->field_ac;
    f32 v16;
    if (v14 >= 0) {
        s32 v15 = p0->field_78;
        if (v15 >= 1) {
            v16 = static_cast<f32>(v14) / static_cast<f32>(v15);
        } else {
            v16 = 1.0f;
        }
    } else {
        v16 = 0.0f;
    }
    u64 v17 = Unk_23c1e98;
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(v17)(v16);
    l0.field_ac = v12 + (v13 - v12) * r5;
    f32 v18 = p0->field_368;
    f32 v19 = p0->field_354;
    s32 v20 = p0->field_ac;
    f32 v22;
    if (v20 >= 0) {
        s32 v21 = p0->field_78;
        if (v21 >= 1) {
            v22 = static_cast<f32>(v20) / static_cast<f32>(v21);
        } else {
            v22 = 1.0f;
        }
    } else {
        v22 = 0.0f;
    }
    u64 v23 = Unk_23c1e98;
    f32 r6 = reinterpret_cast<f32 (*)(f32)>(v23)(v22);
    l0.field_b0 = v18 + (v19 - v18) * r6;
    Unk_bd74d0_Result* r7 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p4 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r7->field_50);
    void* r8 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f78b8::Unk_GetType();
    void* p6;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r8), p5)) {
        p6 = nullptr;
    } else {
        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    Unk_ed3290(p6, &l0);
}

// 0x7100bef350
void Unk_bef350(void* a0) {
    Unk_bef350_Self_0** self = static_cast<Unk_bef350_Self_0**>(a0);
    Unk_bef350_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f78b8::Unk_GetType();
    void* p3;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p2)) {
        p3 = nullptr;
    } else {
        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    void* r2 = Unk_ed32d0(p3);
    Unk_bef350_Local310 l0;
    memcpy(&l0, static_cast<const void*>(r2), 0x2c0);
    f32 v0 = p0->field_354;
    f32 v1 = p0->field_34c;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 >= 1) {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        } else {
            v4 = 1.0f;
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    l0.field_98 = v0 + (v1 - v0) * r3;
    f32 v6 = p0->field_358;
    f32 v7 = p0->field_350;
    s32 v8 = p0->field_ac;
    f32 v10;
    if (v8 >= 0) {
        s32 v9 = p0->field_78;
        if (v9 >= 1) {
            v10 = static_cast<f32>(v8) / static_cast<f32>(v9);
        } else {
            v10 = 1.0f;
        }
    } else {
        v10 = 0.0f;
    }
    u64 v11 = Unk_23c1e98;
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v11)(v10);
    l0.field_9c = v6 + (v7 - v6) * r4;
    Unk_bd74d0_Result* r5 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p4 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r5->field_50);
    void* r6 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f78b8::Unk_GetType();
    void* p6;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6), p5)) {
        p6 = nullptr;
    } else {
        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    Unk_ed3290(p6, &l0);
}

// 0x7100bf1fb0
void Unk_bf1fb0(void* a0) {
    Unk_bf1fb0_Self_0** self = static_cast<Unk_bf1fb0_Self_0**>(a0);
    Unk_bf1fb0_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f78b8::Unk_GetType();
    void* p3;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p2)) {
        p3 = nullptr;
    } else {
        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    void* r2 = Unk_ed32d0(p3);
    Unk_bf1fb0_Local320 l0;
    memcpy(&l0, static_cast<const void*>(r2), 0x2c0);
    f32 v0 = p0->field_360;
    f32 v1 = p0->field_348;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 >= 1) {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        } else {
            v4 = 1.0f;
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    f32 v6 = v1 - v0;
    f32 v7 = p0->field_364;
    f32 v8 = p0->field_34c;
    s32 v9 = p0->field_ac;
    f32 v11;
    if (v9 >= 0) {
        s32 v10 = p0->field_78;
        if (v10 >= 1) {
            v11 = static_cast<f32>(v9) / static_cast<f32>(v10);
        } else {
            v11 = 1.0f;
        }
    } else {
        v11 = 0.0f;
    }
    u64 v12 = Unk_23c1e98;
    f32 v13 = v6 * r3;
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v12)(v11);
    f32 v14 = (v8 - v7) * r4;
    f32 v15 = p0->field_350;
    f32 v16 = p0->field_368;
    s32 v17 = p0->field_ac;
    f32 v19;
    if (v17 >= 0) {
        s32 v18 = p0->field_78;
        if (v18 >= 1) {
            v19 = static_cast<f32>(v17) / static_cast<f32>(v18);
        } else {
            v19 = 1.0f;
        }
    } else {
        v19 = 0.0f;
    }
    f32 v20 = v0 + v13;
    f32 v21 = v7 + v14;
    u64 v22 = Unk_23c1e98;
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(v22)(v19);
    f32 v23 = v16 + (v15 - v16) * r5;
    f32 v24 = p0->field_36c;
    f32 v25 = p0->field_354;
    s32 v26 = p0->field_ac;
    f32 v28;
    if (v26 >= 0) {
        s32 v27 = p0->field_78;
        if (v27 >= 1) {
            v28 = static_cast<f32>(v26) / static_cast<f32>(v27);
        } else {
            v28 = 1.0f;
        }
    } else {
        v28 = 0.0f;
    }
    u64 v29 = Unk_23c1e98;
    f32 r6 = reinterpret_cast<f32 (*)(f32)>(v29)(v28);
    l0.field_e0 = float32x4_t{v20, v21, v23, v24 + (v25 - v24) * r6};
    f32 v30 = p0->field_370;
    f32 v31 = p0->field_358;
    s32 v32 = p0->field_ac;
    f32 v34;
    if (v32 >= 0) {
        s32 v33 = p0->field_78;
        if (v33 >= 1) {
            v34 = static_cast<f32>(v32) / static_cast<f32>(v33);
        } else {
            v34 = 1.0f;
        }
    } else {
        v34 = 0.0f;
    }
    u64 v35 = Unk_23c1e98;
    f32 r7 = reinterpret_cast<f32 (*)(f32)>(v35)(v34);
    l0.field_f0 = v30 + (v31 - v30) * r7;
    Unk_bd74d0_Result* r8 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p4 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r8->field_50);
    void* r9 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f78b8::Unk_GetType();
    void* p6;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r9), p5)) {
        p6 = nullptr;
    } else {
        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    Unk_ed3290(p6, &l0);
}

// 0x7100c125b0
void Unk_c125b0(void* a0) {
    Unk_c125b0_Self_0** self = static_cast<Unk_c125b0_Self_0**>(a0);
    Unk_c125b0_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f78b8::Unk_GetType();
    void* p3;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p2)) {
        p3 = nullptr;
    } else {
        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
    }
    void* r2 = Unk_ed32d0(p3);
    Unk_c125b0_Local310 l0;
    memcpy(&l0, static_cast<const void*>(r2), 0x2c0);
    f32 v0 = p0->field_348;
    f32 v1 = p0->field_34c;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 >= 1) {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        } else {
            v4 = 1.0f;
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    l0.field_88 = v0 + (v1 - v0) * r3;
    f32 v6 = p0->field_350;
    f32 v7 = p0->field_354;
    s32 v8 = p0->field_ac;
    f32 v10;
    if (v8 >= 0) {
        s32 v9 = p0->field_78;
        if (v9 >= 1) {
            v10 = static_cast<f32>(v8) / static_cast<f32>(v9);
        } else {
            v10 = 1.0f;
        }
    } else {
        v10 = 0.0f;
    }
    u64 v11 = Unk_23c1e98;
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v11)(v10);
    l0.field_8c = v6 + (v7 - v6) * r4;
    f32 v12 = p0->field_358;
    f32 v13 = p0->field_35c;
    s32 v14 = p0->field_ac;
    f32 v16;
    if (v14 >= 0) {
        s32 v15 = p0->field_78;
        if (v15 >= 1) {
            v16 = static_cast<f32>(v14) / static_cast<f32>(v15);
        } else {
            v16 = 1.0f;
        }
    } else {
        v16 = 0.0f;
    }
    u64 v17 = Unk_23c1e98;
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(v17)(v16);
    l0.field_90 = v12 + (v13 - v12) * r5;
    Unk_bd74d0_Result* r6 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p4 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r6->field_50);
    void* r7 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f78b8::Unk_GetType();
    void* p6;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r7), p5)) {
        p6 = nullptr;
    } else {
        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    Unk_ed3290(p6, &l0);
}
