// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_680be0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return const_cast<Unk_5cfaf0_Name*>(&name);
}
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_13d99a0_Self_0_90;
struct Unk_13d99a0_Self_0 {
    u64 _0[0x12];
    Unk_13d99a0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d99a0_Self_0, field_90, 0x90);
struct Unk_13d99a0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d99a0_Self_0_90, field_60, 0x60);
struct Unk_13d9b70_Self_0_90;
struct Unk_13d9b70_Self_0 {
    u64 _0[0x12];
    Unk_13d9b70_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d9b70_Self_0, field_90, 0x90);
struct Unk_13d9b70_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d9b70_Self_0_90, field_60, 0x60);
struct Unk_13d9dc0_Self_0_90;
struct Unk_13d9dc0_Self_0 {
    u64 _0[0x12];
    Unk_13d9dc0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d9dc0_Self_0, field_90, 0x90);
struct Unk_13d9dc0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d9dc0_Self_0_90, field_60, 0x60);
struct Unk_13da270_Self_0_90;
struct Unk_13da270_Self_0 {
    u64 _0[0x12];
    Unk_13da270_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13da270_Self_0, field_90, 0x90);
struct Unk_13da270_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13da270_Self_0_90, field_60, 0x60);
struct Unk_13db2d0_Local80 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13db2d0_Local80, field_38, 0x38);
struct Unk_13db2d0_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13db2d0_Self_0, field_98, 0x98);
struct Unk_13db510_Local80 {
    u64 field_0;
    u64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13db510_Local80, field_38, 0x38);
struct Unk_13db510_Self_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13db510_Self_0, field_98, 0x98);
struct Unk_13dd6a0_Self_0_90;
struct Unk_13dd6a0_Self_0 {
    u64 _0[0x12];
    Unk_13dd6a0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13dd6a0_Self_0, field_90, 0x90);
struct Unk_13dd6a0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13dd6a0_Self_0_90, field_60, 0x60);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
float32x4_t Unk_680ff0(void*, u64);
u64 Unk_680c80(void*, void*);
bool Unk_680e70(void*, u64);
void Unk_66c4e0(void*, u64);
void Unk_13a8200(void*, void*);
f32 Unk_680e00(void*, u64);
s32 Unk_680d80(void*, u64);
void Unk_13c3110(void*, void*);
void Unk_13c3370(void*, void*);

// 0x71013d99a0
void Unk_13d99a0(void* a0, void* a1) {
    Unk_13d99a0_Self_0** self = static_cast<Unk_13d99a0_Self_0**>(a0);
    Unk_13d99a0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    bool r2 =
        Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TerrainHeightAdjustFlag"))));
    u64 v0 = static_cast<u64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 0))));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjSetPos")));
}

// 0x71013d9b70
void Unk_13d9b70(void* a0, void* a1) {
    Unk_13d9b70_Self_0** self = static_cast<Unk_13d9b70_Self_0**>(a0);
    Unk_13d9b70_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Angle"))));
    bool r3 =
        Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TerrainHeightAdjustFlag"))));
    u64 v0 = static_cast<u64>(r3);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r2)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 0))));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjSetPosAng")));
}

// 0x71013d9dc0
void Unk_13d9dc0(void* a0, void* a1) {
    Unk_13d9dc0_Self_0** self = static_cast<Unk_13d9dc0_Self_0**>(a0);
    Unk_13d9dc0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    bool r2 =
        Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TerrainHeightAdjustFlag"))));
    u64 v0 = static_cast<u64>(r2);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 1))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 0))));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjSetPosVec3")));
}

// 0x71013da270
void Unk_13da270(void* a0, void* a1) {
    Unk_13da270_Self_0** self = static_cast<Unk_13da270_Self_0**>(a0);
    Unk_13da270_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r1, 0))));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjSetAngTargetPos")));
}

// 0x71013db2d0
void Unk_13db2d0(void* a0, void* a1) {
    Unk_13db2d0_Self_0** self = static_cast<Unk_13db2d0_Self_0**>(a0);
    Unk_13db2d0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Target"))));
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Frame"))));
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsEyeMove"))));
    bool r4 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("isEyeMoveReset"))));
    Unk_13db2d0_Local80 l0;
    l0.field_0 = 0;
    l0.field_8 = r0;
    l0.field_10 = static_cast<f64>(vgetq_lane_f32(r1, 0));
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r1, 1));
    l0.field_20 = static_cast<f64>(vgetq_lane_f32(r1, 2));
    l0.field_28 = static_cast<s64>(r2);
    l0.field_30 = static_cast<u64>(r3);
    l0.field_38 = static_cast<u64>(r4);
    Unk_13c3110(p0->field_98, &l0);
}

// 0x71013db510
void Unk_13db510(void* a0, void* a1) {
    Unk_13db510_Self_0** self = static_cast<Unk_13db510_Self_0**>(a0);
    Unk_13db510_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    float32x4_t r1 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Target"))));
    f32 r2 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Speed"))));
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsEyeMove"))));
    bool r4 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("isEyeMoveReset"))));
    Unk_13db510_Local80 l0;
    l0.field_0 = 0;
    l0.field_8 = r0;
    l0.field_10 = static_cast<f64>(vgetq_lane_f32(r1, 0));
    l0.field_18 = static_cast<f64>(vgetq_lane_f32(r1, 1));
    l0.field_20 = static_cast<f64>(vgetq_lane_f32(r1, 2));
    l0.field_28 = static_cast<f64>(r2);
    l0.field_30 = static_cast<u64>(r3);
    l0.field_38 = static_cast<u64>(r4);
    Unk_13c3370(p0->field_98, &l0);
}

// 0x71013dd6a0
void Unk_13dd6a0(void* a0, void* a1) {
    Unk_13dd6a0_Self_0** self = static_cast<Unk_13dd6a0_Self_0**>(a0);
    Unk_13dd6a0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionParam"))));
    float32x4_t r2 = Unk_680ff0(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("Pos"))));
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MotionFadeDistance"))));
    bool r4 = Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsTurnOnEnd"))));
    f32 r5 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("TurnAngle"))));
    f32 r6 = Unk_680e00(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("MoveSpeed"))));
    bool r7 =
        Unk_680e70(a1, Unk_680c80(a1, Unk_AddressOf(Unk_5cfaf0_Name("IsTerrainHeightAdjust"))));
    u64 v0 = static_cast<u64>(r7);
    Unk_66c4e0(p0->field_90->field_60, v0);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r6)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r3)));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r5)));
    u64 v1 = static_cast<u64>(r4);
    Unk_66c4e0(p0->field_90->field_60, v1);
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r2, 2))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(vgetq_lane_f32(r2, 0))));
    Unk_66c4e0(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    Unk_66c4e0(p0->field_90->field_60, r0);
    Unk_13a8200(p0, Unk_AddressOf(Unk_5cfaf0_Name("CS_FObjACMove")));
}
