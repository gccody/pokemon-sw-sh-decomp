// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_685250;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c4b460_Self {
    u64 _0[0x6b];
    void* field_358;
    u32 field_360;
    u32 field_364;
    u8 _368[0x8];
    u64 field_370;
    u8 _378[0x8];
    u64 field_380;
    u8 _388[0x10];
    s32 field_398;
    s32 field_39c;
    u8 _3a0[0x10];
    float32x4_t field_3b0;
    float32x4_t field_3c0;
    float32x4_t field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_39c, 0x39c);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_c4b460_Self, field_3d0, 0x3d0);
struct Unk_c4b460_Local28 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c4b460_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c4b460_Local28, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_c4b460_Local28, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_c4b460_Local28, field_3, 0x3);
struct Unk_685250_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32, void*);
};
struct Unk_c4c9b0_Self {
    u64 _0[0x55];
    void* field_2a8;
    u32 field_2b0;
    u32 field_2b4;
    u8 _2b8[0x8];
    u64 field_2c0;
    u8 _2c8[0x8];
    u64 field_2d0;
    u8 _2d8[0x10];
    s32 field_2e8;
    s32 field_2ec;
    float32x4_t field_2f0;
    float32x4_t field_300;
    float32x4_t field_310;
};
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2b4, 0x2b4);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2ec, 0x2ec);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Self, field_310, 0x310);
struct Unk_c4c9b0_Local28 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Local28, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Local28, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_c4c9b0_Local28, field_3, 0x3);
void Unk_c4c180(void*, u32);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
void Unk_c4d350(void*, u32);

// 0x7100c4b460
bool Unk_c4b460(void* a0) {
    Unk_c4b460_Self* self = static_cast<Unk_c4b460_Self*>(a0);
    s32 v0 = self->field_398;
    s32 v1 = self->field_39c;
    bool v6;
    u32 v7;
    if (v0 < v1) {
        s32 v2 = v0 + 1;
        float32x4_t v3 = self->field_3b0;
        u32 v4 = self->field_364;
        self->field_398 = v2;
        self->field_3b0 = v3 + self->field_3c0;
        if (v2 >= v1 && v4 == 2) {
            Unk_c4c180(self, self->field_360);
        }
        u32 v5 = self->field_364;
        v6 = true;
        v7 = v5;
    } else {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x398) = 0;
        reinterpret_cast<Unk_Vector&>(self->field_3b0) =
            reinterpret_cast<Unk_Vector&>(self->field_3d0);
        u32 v8 = self->field_364;
        v6 = v8 != 3;
        v7 = v8;
    }
    Unk_c4b460_Local28 l0;
    l0.field_0 = static_cast<s32>(vgetq_lane_f32(*&self->field_3b0, 0));
    l0.field_1 = static_cast<s32>(vgetq_lane_f32(*&self->field_3b0, 1));
    float32x4_t v9 = *&self->field_3b0;
    l0.field_2 = static_cast<s32>(vgetq_lane_f32(v9, 2));
    l0.field_3 = static_cast<s32>(vgetq_lane_f32(v9, 3));
    u64 v11;
    if (v7 == 2) {
        u64 v10 = self->field_370;
        v11 = v10;
        if (v11 == 0) {
            return v6;
        }
        Unk_685250_Result* r0 =
            Unk_685250_call(static_cast<const Unk_685250*>(self->field_358), v11);
        if (r0 == nullptr) {
            return v6;
        }
        r0->vf5(0, &l0);
        r0->vf5(1, &l0);
        r0->vf5(2, &l0);
        r0->vf5(3, &l0);
        return v6;
    }
    if (v7 != 3) {
        return v6;
    }
    u64 v12 = self->field_380;
    v11 = v12;
    if (v11 == 0) {
        return v6;
    }
    Unk_685250_Result* r1 = Unk_685250_call(static_cast<const Unk_685250*>(self->field_358), v11);
    if (r1 == nullptr) {
        return v6;
    }
    r1->vf5(0, &l0);
    r1->vf5(1, &l0);
    r1->vf5(2, &l0);
    r1->vf5(3, &l0);
    return v6;
}

// 0x7100c4c9b0
bool Unk_c4c9b0(void* a0) {
    Unk_c4c9b0_Self* self = static_cast<Unk_c4c9b0_Self*>(a0);
    s32 v0 = self->field_2e8;
    s32 v1 = self->field_2ec;
    bool v6;
    u32 v7;
    if (v0 < v1) {
        s32 v2 = v0 + 1;
        float32x4_t v3 = self->field_2f0;
        u32 v4 = self->field_2b4;
        self->field_2e8 = v2;
        self->field_2f0 = v3 + self->field_300;
        if (v2 >= v1 && v4 == 2) {
            Unk_c4d350(self, self->field_2b0);
        }
        u32 v5 = self->field_2b4;
        v6 = true;
        v7 = v5;
    } else {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2e8) = 0;
        reinterpret_cast<Unk_Vector&>(self->field_2f0) =
            reinterpret_cast<Unk_Vector&>(self->field_310);
        u32 v8 = self->field_2b4;
        v6 = v8 != 3;
        v7 = v8;
    }
    Unk_c4c9b0_Local28 l0;
    l0.field_0 = static_cast<s32>(vgetq_lane_f32(*&self->field_2f0, 0));
    l0.field_1 = static_cast<s32>(vgetq_lane_f32(*&self->field_2f0, 1));
    float32x4_t v9 = *&self->field_2f0;
    l0.field_2 = static_cast<s32>(vgetq_lane_f32(v9, 2));
    l0.field_3 = static_cast<s32>(vgetq_lane_f32(v9, 3));
    u64 v11;
    if (v7 == 2) {
        u64 v10 = self->field_2c0;
        v11 = v10;
        if (v11 == 0) {
            return v6;
        }
        Unk_685250_Result* r0 =
            Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), v11);
        if (r0 == nullptr) {
            return v6;
        }
        r0->vf5(0, &l0);
        r0->vf5(1, &l0);
        r0->vf5(2, &l0);
        r0->vf5(3, &l0);
        return v6;
    }
    if (v7 != 3) {
        return v6;
    }
    u64 v12 = self->field_2d0;
    v11 = v12;
    if (v11 == 0) {
        return v6;
    }
    Unk_685250_Result* r1 = Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), v11);
    if (r1 == nullptr) {
        return v6;
    }
    r1->vf5(0, &l0);
    r1->vf5(1, &l0);
    r1->vf5(2, &l0);
    r1->vf5(3, &l0);
    return v6;
}
