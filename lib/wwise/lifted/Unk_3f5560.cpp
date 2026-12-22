// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3f5560_Arg3;
struct Unk_3f5560_Self {
    u64 _0[0x1];
    Unk_3f5560_Arg3* field_8;
    void* field_10;
    u8 _18[0x8];
    u8 field_20[0x1a0];
    u8 field_1c0[0x1a0];
    u8 field_360[0x1a0];
    f32 field_500;
    u32 field_504;
    u32 field_508;
    f32 field_50c;
    u32 field_510;
    u32 field_514;
    u8 _518[0x24];
    u8 field_53c;
    u8 field_53d;
    u8 _53e[0x2];
    u8 field_540[0x4c];
    u32 field_58c;
    u32 field_590;
    u8 field_594;
};
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_50c, 0x50c);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_53c, 0x53c);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_53d, 0x53d);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_58c, 0x58c);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_3f5560_Self, field_594, 0x594);
struct Unk_3f5560_Result;
struct Unk_3f5560_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_3f5560_Result* vf2();
};
struct Unk_3f5560_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u16 vf3();
};
struct Unk_3f5560_Local38 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3f5560_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f5560_Local38, field_4, 0x4);
struct Unk_3f5560_Arg3 {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_3f5560_Arg3, field_9, 0x9);
struct Unk_3f5560_Arg4 {
    u32 field_0;
    u8 _4[0x1];
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_3f5560_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f5560_Arg4, field_5, 0x5);
void Unk_3f7b80(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u64 Unk_3f6730(void*, void*, void*, u32);

// 0x71003f5560
u64 Unk_3f5560(void* a0, void* a1, void* a2, u64 a3, void* a4) {
    Unk_3f5560_Self* self = static_cast<Unk_3f5560_Self*>(a0);
    Unk_3f5560_Arg2* p2_ = static_cast<Unk_3f5560_Arg2*>(a2);
    Unk_3f5560_Arg4* p4_ = static_cast<Unk_3f5560_Arg4*>(a4);
    u64 v7;
    if ((p4_->field_5 & 0x50) != 0) {
        self->field_8 = reinterpret_cast<Unk_3f5560_Arg3*>(a3);
        self->field_10 = a1;
        self->field_58c = p4_->field_0;
        Unk_3f5560_Result* r0 = p2_->vf2();
        self->field_590 = r0->vf3();
        Unk_3f7b80(self->field_8, &self->field_500);
        if (self->field_53c == 0) {
            self->field_504 = 0;
            self->field_510 = 0;
        }
        if (self->field_53d == 0) {
            self->field_508 = 0;
            self->field_514 = 0;
        }
        u32 v0 = self->field_590;
        u32 v1 = self->field_58c;
        f32 v2 = self->field_500;
        f32 v3 = static_cast<f32>(v0) / static_cast<f32>(v1);
        f32 v4;
        if (!(v2 >= v3)) {
            self->field_500 = v3;
            v4 = v3;
        } else {
            v4 = v2;
        }
        f32 v5 = self->field_50c;
        f32 v6;
        if (!(v5 >= v3)) {
            self->field_50c = v3;
            v6 = v3;
        } else {
            v6 = v5;
        }
        void* p0 = self->field_20;
        memcpy(self->field_540, reinterpret_cast<const void*>(&self->field_500), 0x3e);
        self->field_594 = 1;
        Unk_3f5560_Local38 l0;
        l0.field_0 = v4;
        l0.field_4 = v6;
        u64 r1 = Unk_3f6730(p0, a1, &l0, v1);
        if (static_cast<u32>(r1) == 1) {
            u64 r2 = Unk_3f6730(self->field_1c0, a1, &l0, self->field_58c);
            if (static_cast<u32>(r2) == 1) {
                u64 r3 = Unk_3f6730(self->field_360, a1, &l0, self->field_58c);
                if (static_cast<u32>(r3) == 1) {
                    Unk_3f5560_Arg3* p1 = self->field_8;
                    p1->field_9 &= ~4;
                    Unk_3f5560_Arg3* p2 = self->field_8;
                    p2->field_9 &= ~0x40;
                    v7 = r3;
                } else {
                    v7 = r3;
                }
            } else {
                v7 = r2;
            }
        } else {
            v7 = r1;
        }
    } else {
        v7 = 0x4e;
    }
    return v7;
}
