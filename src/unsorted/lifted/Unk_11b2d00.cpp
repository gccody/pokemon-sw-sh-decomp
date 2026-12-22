// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_115ba20;
struct Unk_241b640;
struct Unk_59a7b0;
struct Unk_ea3d20;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace hid {
struct SixAxisSensorState;
}
}  // namespace nn
namespace nn {
namespace util {
namespace neon {
struct Vector4fType;
}
}  // namespace util
}  // namespace nn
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
struct Unk_11b2d00_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11b2d00_Self_80;
struct Unk_11b2d00_Self {
    u64 _0[0x10];
    Unk_11b2d00_Self_80* field_80;
    u8 _88[0x28];
    float32x4_t field_b0;
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x11];
    u8 field_e1;
    u8 _e2[0x6e];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_11b2d00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11b2d00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b2d00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11b2d00_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11b2d00_Self, field_e1, 0xe1);
PKMN_OFFSET_ASSERT(Unk_11b2d00_Self, field_150, 0x150);
struct nn::hid::SixAxisSensorState {
    void GetQuaternion(nn::util::neon::Vector4fType*) const;
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::hid::SixAxisSensorState, field_58, 0x58);
struct Unk_ea3d20_Result_210 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32, void*);
};
struct Unk_23982a8;
struct Unk_ea3d20_Result {
    u64 _0[0x42];
    Unk_ea3d20_Result_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_ea3d20_Result, field_210, 0x210);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
struct Unk_11b2d00_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11b2d00_Self_80, field_48, 0x48);
struct Unk_11b2d00_S0 {
    u64 _0[0x1];
};
struct Unk_11b2ec0_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x28];
    float32x4_t field_b0;
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x11];
    u8 field_e1;
    u8 _e2[0x6];
    u8 field_e8;
    u8 _e9[0x3];
    u32 field_ec;
    u8 _f0[0x60];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_e1, 0xe1);
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_11b2ec0_Self, field_150, 0x150);
struct Unk_11b2ec0_S0 {
    u64 _0[0x1];
};
struct Unk_11b3da0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11b3da0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11b3da0_Return, field_8, 0x8);
struct Unk_11a6660_Result_68_60 {
    virtual void* vf0();
};
struct Unk_241f3f0;
struct Unk_11a6660_Result_68;
struct Unk_11a6660_Result {
    u64 _0[0xd];
    Unk_11a6660_Result_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11a6660_Result, field_68, 0x68);
struct Unk_11a6660_Result_68 {
    u64 _0[0xc];
    Unk_11a6660_Result_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11a6660_Result_68, field_60, 0x60);
struct Unk_11b4530_S0 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
Unk_ea3d20_Result* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_59a7b0_call(const Unk_59a7b0*);
extern void* Unk_24ba608;
extern Unk_1f07bd0_Data Unk_1f07bd0;
u64 Unk_113e980(s32);
u64 Unk_11a6560(Unk_241b640*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_115ba20_getField3b0(const Unk_115ba20*);
Unk_11a6660_Result* Unk_11a6660(Unk_241b640*);
u64 Unk_11b64f0(void*, bool);

// 0x71011b2d00
u64 Unk_11b2d00(void* a0, void* a1) {
    Unk_11b2d00_Self* self = static_cast<Unk_11b2d00_Self*>(a0);
    Unk_11b2d00_Self_80** p1_ = static_cast<Unk_11b2d00_Self_80**>(a1);
    Unk_11b2d00_Self_80* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11b2d00_Self_80_48*>(&p0->field_48)->vf2();
    }
    Unk_11b2d00_Self_80* p1 = self->field_80;
    self->field_80 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11b2d00_Self_80_48*>(&p1->field_48)->vf3();
    }
    Unk_ea3d20_Result* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_11b2d00_S0 l1;
    nn::hid::SixAxisSensorState l0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_ea3d20_Result_210* p2 = r0->field_210;
    if (self->field_e1 != 0) {
        p2->vf3(1, &l0);
    } else {
        p2->vf3(2, &l0);
    }
    void* p3 = &self->field_b0;
    u64 v0 = Unk_1f07bd0.field_0;
    u64 v1 = Unk_1f07bd0.field_8;
    self->field_c0 = v0;
    self->field_c8 = v1;
    (&l0)->GetQuaternion(static_cast<nn::util::neon::Vector4fType*>(p3));
    float32x4_t v2 = self->field_b0;
    self->field_150 = 0;
    self->field_b0 = vcombine_f32(float32x2_t{-vgetq_lane_f32(v2, 0), vgetq_lane_f32(v2, 2)},
                                  vzip2_f32(vget_low_f32(v2), vget_high_f32(v2)));
    Unk_23982a8* r1 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(self->field_80),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    if (r1 == nullptr) {
        return 0;
    }
    return Unk_59a7b0_call(reinterpret_cast<const Unk_59a7b0*>(r1));
}

// 0x71011b2ec0
u64 Unk_11b2ec0(void* a0) {
    Unk_11b2ec0_Self* self = static_cast<Unk_11b2ec0_Self*>(a0);
    Unk_ea3d20_Result* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_11b2ec0_S0 l1;
    nn::hid::SixAxisSensorState l0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_ea3d20_Result_210* p0 = r0->field_210;
    if (self->field_e1 != 0) {
        p0->vf3(1, &l0);
    } else {
        p0->vf3(2, &l0);
    }
    void* p1 = &self->field_b0;
    u64 v0 = Unk_1f07bd0.field_0;
    u64 v1 = Unk_1f07bd0.field_8;
    self->field_c0 = v0;
    self->field_c8 = v1;
    (&l0)->GetQuaternion(static_cast<nn::util::neon::Vector4fType*>(p1));
    float32x4_t v2 = self->field_b0;
    self->field_150 = 0;
    self->field_b0 = vcombine_f32(float32x2_t{-vgetq_lane_f32(v2, 0), vgetq_lane_f32(v2, 2)},
                                  vzip2_f32(vget_low_f32(v2), vget_high_f32(v2)));
    Unk_23982a8* r1 = Unk_59bee0<Unk_23982a8>(static_cast<Unk_27771c8*>(self->field_80),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    u64 v3;
    if (r1 != nullptr) {
        u64 r2 = Unk_59a7b0_call(reinterpret_cast<const Unk_59a7b0*>(r1));
        v3 = r2;
    } else {
        v3 = 0;
    }
    self->field_e8 = 1;
    self->field_ec = 0;
    return v3;
}

// 0x71011b3da0
Unk_11b3da0_Return Unk_11b3da0() {
    return {0xf01d6676e77e30a4, Unk_113e980(3)};
}

// 0x71011b4530
u64 Unk_11b4530(void* a0) {
    if (Unk_11a6560(static_cast<Unk_241b640*>(a0)) == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 r0 = Unk_115ba20_getField3b0(
        reinterpret_cast<const Unk_115ba20*>(Unk_11a6660(static_cast<Unk_241b640*>(a0))));
    u64 v0;
    if (static_cast<u32>(r0) & 1) {
        Unk_11a6660_Result_68* p0 = Unk_11a6660(static_cast<Unk_241b640*>(a0))->field_68;
        void* p2;
        if (p0 != nullptr) {
            Unk_11a6660_Result_68_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r1 = p1->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<u8*>(p1) - 0x50;
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
        Unk_11b4530_S0 l0;
        Unk_241f3f0* r2 = Unk_59bee0<Unk_241f3f0>(
            static_cast<Unk_27771c8*>(p2), *reinterpret_cast<Unk_59bee0_Tag<Unk_241f3f0>*>(&l0));
        if (r2 != nullptr) {
            u64 r3 = Unk_11b64f0(r2, true);
            v0 = r3;
        } else {
            v0 = 0;
        }
    } else {
        v0 = r0;
    }
    return v0;
}
