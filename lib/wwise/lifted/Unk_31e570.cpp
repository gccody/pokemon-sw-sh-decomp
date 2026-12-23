// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_31e570_Arg3;
struct Unk_31e570_Self {
    u64 _0[0x16];
    void* field_b0;
    u32 field_b8;
    u8 _bc[0xa4];
    void* field_160;
    u32 field_168;
    u8 _16c[0xa4];
    void* field_210;
    u32 field_218;
    u8 _21c[0x4];
    Unk_31e570_Arg3* field_220;
    u32 field_228;
    u32 field_22c;
    u8 _230[0x8];
    f32 field_238;
};
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(Unk_31e570_Self, field_238, 0x238);
struct Unk_31e570_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u32);
};
struct Unk_31e570_Arg4 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_31e570_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31e570_Arg4, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_31e570_Arg4, field_5, 0x5);
struct Unk_31e570_Arg3 {
    u32 _0[0x11];
    f32 field_44;
    u8 field_48;
    u8 _49[0x3];
    u8 field_4c;
    u8 field_4d;
    u8 field_4e;
};
PKMN_OFFSET_ASSERT(Unk_31e570_Arg3, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_31e570_Arg3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31e570_Arg3, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_31e570_Arg3, field_4d, 0x4d);
PKMN_OFFSET_ASSERT(Unk_31e570_Arg3, field_4e, 0x4e);
extern "C" void* memset(void*, int, unsigned long);
extern "C" float powf(float, float);

// 0x710031e570
u32 Unk_31e570(void* a0, void* a1, u64 a2, void* a3, void* a4) {
    Unk_31e570_Self* self = static_cast<Unk_31e570_Self*>(a0);
    Unk_31e570_Arg1* p1_ = static_cast<Unk_31e570_Arg1*>(a1);
    Unk_31e570_Arg3* p3_ = static_cast<Unk_31e570_Arg3*>(a3);
    Unk_31e570_Arg4* p4_ = static_cast<Unk_31e570_Arg4*>(a4);
    u8 v0 = p4_->field_4;
    self->field_228 = v0;
    self->field_22c = p4_->field_0;
    self->field_220 = p3_;
    u32 v1;
    if (!(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4_) + 0x4) & 0x8000) || p3_->field_48 != 0) {
        v1 = v0;
    } else {
        s32 v2 = v0 - 1;
        self->field_228 = v2;
        v1 = v2;
    }
    if (v1 != 0) {
        u32 v3 = v1 << 4;
        self->field_b8 = v3;
        void* r0 = p1_->vf2(v3);
        self->field_b0 = r0;
        if (r0 == nullptr) {
            return 0x34;
        }
        memset(r0, 0, static_cast<u64>(self->field_b8));
        u32 v4 = self->field_228 << 4;
        self->field_168 = v4;
        void* r1 = p1_->vf2(v4);
        self->field_160 = r1;
        if (r1 == nullptr) {
            return 0x34;
        }
        memset(r1, 0, static_cast<u64>(self->field_168));
        u32 v5 = self->field_228 << 4;
        self->field_218 = v5;
        void* r2 = p1_->vf2(v5);
        self->field_210 = r2;
        if (r2 == nullptr) {
            return 0x34;
        }
        memset(r2, 0, static_cast<u64>(self->field_218));
    }
    self->field_220->field_4c = 1;
    self->field_220->field_4d = 1;
    self->field_220->field_4e = 1;
    self->field_238 = powf(1e+01f, self->field_220->field_44 * 0.05f);
    return 1;
}
