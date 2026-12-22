// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_14aae90_Vec2;
struct Unk_14aaec0_Parts;
struct Unk_14d69d0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x8];
    u64 field_68;
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_14d69d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d69d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14d69d0_Self, field_70, 0x70);
struct Unk_14d8bc0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual float32x4_t vf8();
};
struct Unk_14d8bc0_Local18 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_14d8bc0_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14d8bc0_Local18, field_4, 0x4);
struct Unk_14d8bc0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    Unk_14d8bc0_Self_70* field_70;
    u8 _78[0x8];
    float32x4_t field_80;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14d8bc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d8bc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14d8bc0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14d8bc0_Self, field_90, 0x90);
void Unk_14ab0c0(u64, u64);
f32 Unk_14ab5c0(Unk_14aaec0_Parts*, const u64&);
void Unk_14ab440(u64, u64, f32);
f32 Unk_14db3d0(u32, u32, f32);
void Unk_14aacc0(Unk_14aaec0_Parts*, const u64&, const Unk_14aae90_Vec2&);

// 0x71014d69d0
void Unk_14d69d0(void* a0, f32 a1, u32 a2) {
    Unk_14d69d0_Self* self = static_cast<Unk_14d69d0_Self*>(a0);
    void* p0 = &self->field_68;
    u64 v0 = self->field_68;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_14ab0c0(reinterpret_cast<u64>(self->field_58), reinterpret_cast<u64>(p0));
    f32 r0 = Unk_14ab5c0(static_cast<Unk_14aaec0_Parts*>(self->field_58), *static_cast<u64*>(p0));
    f32 v1 = static_cast<f32>(a2);
    f32 v2;
    if (v1 <= a1 && self->field_70 != 0) {
        v2 = r0;
        Unk_14ab440(reinterpret_cast<u64>(self->field_58), reinterpret_cast<u64>(p0), v2);
        return;
    }
    f32 v3 = r0 - Unk_14db3d0(a2, static_cast<u32>(r0), a1);
    v2 = 0.0f > (r0 < v3 ? r0 : v3) ? 0.0f : (r0 < v3 ? r0 : v3);
    Unk_14ab440(reinterpret_cast<u64>(self->field_58), reinterpret_cast<u64>(p0), v2);
}

// 0x71014d8bc0
void Unk_14d8bc0(void* a0) {
    Unk_14d8bc0_Self* self = static_cast<Unk_14d8bc0_Self*>(a0);
    float32x4_t r0 = self->field_70->vf8();
    float32x4_t v0 = self->field_80;
    void* p0 = self->field_90;
    Unk_14d8bc0_Local18 l0;
    l0.field_0 = vgetq_lane_f32(r0, 0) + vgetq_lane_f32(v0, 0);
    l0.field_4 = vgetq_lane_f32(r0, 1) + vgetq_lane_f32(v0, 1);
    Unk_14aacc0(static_cast<Unk_14aaec0_Parts*>(self->field_60), *static_cast<u64*>(p0),
                *reinterpret_cast<Unk_14aae90_Vec2*>(&l0));
}
