// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80de70_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80de70_Self, field_18, 0x18);
struct Unk_80de70_Arg4 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_80de70_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_80de70_Arg4, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_80de70_Arg4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_80de70_Arg4, field_c, 0xc);
struct Unk_80df50_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80df50_Self, field_18, 0x18);
struct Unk_80df50_Arg4 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_80df50_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_80df50_Arg4, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_80df50_Arg4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_80df50_Arg4, field_c, 0xc);
struct Unk_80e030_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e030_Self, field_18, 0x18);
struct Unk_80e030_Arg3 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_80e030_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_80e030_Arg3, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_80e030_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_80e030_Arg3, field_c, 0xc);
struct Unk_80e0e0_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e0e0_Self, field_18, 0x18);
struct Unk_80e0e0_Arg3 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_80e0e0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_80e0e0_Arg3, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_80e0e0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_80e0e0_Arg3, field_c, 0xc);
struct Unk_80e1f0_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e1f0_Self, field_18, 0x18);
struct Unk_80e270_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e270_Self, field_18, 0x18);
struct Unk_80e2d0_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e2d0_Self, field_18, 0x18);
struct Unk_80e840_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e840_Self, field_18, 0x18);
struct Unk_80e8e0_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_80e8e0_Self, field_18, 0x18);
void Unk_816320(u64, u16, ...);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8150c0(u64, u32, ...);

// 0x710080de70
void Unk_80de70(void* a0, u16 a1, u32 a2, u32 a3, void* a4) {
    Unk_80de70_Self* self = static_cast<Unk_80de70_Self*>(a0);
    Unk_80de70_Arg4* p4_ = static_cast<Unk_80de70_Arg4*>(a4);
    switch (a3) {
        case 1:
            Unk_816320(self->field_18, 0xbb, a1, a2, p4_->field_0, 0xffff0000);
            return;
        default:
            Unk_816320(self->field_18, 0xbb, a1, a2, 0xffff0000);
            return;
        case 2:
            Unk_816320(self->field_18, 0xbb, a1, a2, p4_->field_0, p4_->field_4, 0xffff0000);
            return;
        case 3:
            Unk_816320(self->field_18, 0xbb, a1, a2, p4_->field_0, p4_->field_4, p4_->field_8,
                       0xffff0000);
            return;
        case 4:
            Unk_816320(self->field_18, 0xbb, a1, a2, p4_->field_0, p4_->field_4, p4_->field_8,
                       p4_->field_c, 0xffff0000);
            return;
    }
}

// 0x710080df50
void Unk_80df50(void* a0, u16 a1, u32 a2, u32 a3, u64 a4) {
    Unk_80df50_Self* self = static_cast<Unk_80df50_Self*>(a0);
    switch (a3) {
        case 1:
            Unk_816320(self->field_18, 0xbc, a1, a2,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_0, 0xffff0000);
            return;
        default:
            Unk_816320(self->field_18, 0xbc, a1, a2, 0xffff0000);
            return;
        case 2:
            Unk_816320(self->field_18, 0xbc, a1, a2,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_0,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_4, 0xffff0000);
            return;
        case 3:
            Unk_816320(self->field_18, 0xbc, a1, a2,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_0,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_4,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_8, 0xffff0000);
            return;
        case 4:
            Unk_816320(self->field_18, 0xbc, a1, a2,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_0,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_4,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_8,
                       reinterpret_cast<Unk_80df50_Arg4*>(a4)->field_c, 0xffff0000);
            return;
    }
}

// 0x710080e030
void Unk_80e030(void* a0, u16 a1, u32 a2, u64 a3) {
    Unk_80e030_Self* self = static_cast<Unk_80e030_Self*>(a0);
    switch (a2) {
        case 1: {
            u32 v0 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_0;
            u64 v1 = self->field_18;
            Unk_816320(v1, 0xb9, a1, v0, 0xffff0000);
            return;
        }
        default: {
            u64 v2 = self->field_18;
            Unk_816320(v2, 0xb9, a1, 0xffff0000);
            return;
        }
        case 2: {
            u32 v3 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_0;
            u32 v4 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_4;
            u64 v5 = self->field_18;
            Unk_816320(v5, 0xb9, a1, v3, v4, 0xffff0000);
            return;
        }
        case 3: {
            u32 v6 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_0;
            u32 v7 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_4;
            u32 v8 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_8;
            u64 v9 = self->field_18;
            Unk_816320(v9, 0xb9, a1, v6, v7, v8, 0xffff0000);
            return;
        }
        case 4: {
            u32 v10 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_0;
            u32 v11 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_4;
            u64 v12 = self->field_18;
            u32 v13 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_8;
            u32 v14 = reinterpret_cast<Unk_80e030_Arg3*>(a3)->field_c;
            Unk_816320(v12, 0xb9, a1, v10, v11, v13, v14, 0xffff0000);
            return;
        }
    }
}

// 0x710080e0e0
void Unk_80e0e0(void* a0, u16 a1, u32 a2, u64 a3) {
    Unk_80e0e0_Self* self = static_cast<Unk_80e0e0_Self*>(a0);
    switch (a2) {
        case 1:
            Unk_816320(self->field_18, 0xba, a1, reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_0,
                       0xffff0000);
            return;
        default:
            Unk_816320(self->field_18, 0xba, a1, 0xffff0000);
            return;
        case 2:
            Unk_816320(self->field_18, 0xba, a1, reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_0,
                       reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_4, 0xffff0000);
            return;
        case 3:
            Unk_816320(self->field_18, 0xba, a1, reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_0,
                       reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_4,
                       reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_8, 0xffff0000);
            return;
        case 4:
            Unk_816320(self->field_18, 0xba, a1, reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_0,
                       reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_4,
                       reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_8,
                       reinterpret_cast<Unk_80e0e0_Arg3*>(a3)->field_c, 0xffff0000);
            return;
    }
}

// 0x710080e1f0
void Unk_80e1f0(void* a0, void* a1, u16 a2) {
    Unk_80e1f0_Self* self = static_cast<Unk_80e1f0_Self*>(a0);
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u32 v0 = r0;
    u64 v1 = self->field_18;
    Unk_816320(v1, 0xba, a2, v0, 0xffff0000);
}

// 0x710080e270
void Unk_80e270(void* a0, u8 a1, u16 a2, u8 a3, u32 a4) {
    Unk_80e270_Self* self = static_cast<Unk_80e270_Self*>(a0);
    Unk_8150c0(self->field_18, 0xb8, a1, 0, a2, a3, a4 & 1);
}

// 0x710080e2d0
void Unk_80e2d0(void* a0, u32 a1) {
    Unk_80e2d0_Self* self = static_cast<Unk_80e2d0_Self*>(a0);
    if (static_cast<s32>(a1) <= 6) {
        Unk_816320(self->field_18, 0xb9, 0x5d, 0xffff0000);
        return;
    }
    if (a1 == 7) {
        return;
    }
    Unk_816320(self->field_18, 0xb9, 0x5c, 0xffff0000);
}

// 0x710080e840
void Unk_80e840(void* a0, void* a1, u32) {
    Unk_80e840_Self* self = static_cast<Unk_80e840_Self*>(a0);
    u64 v0 = self->field_18;
    Unk_816320(v0, 0xba, 0x124, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)),
               0xffff0000);
}

// 0x710080e8e0
void Unk_80e8e0(void* a0, void* a1) {
    Unk_80e8e0_Self* self = static_cast<Unk_80e8e0_Self*>(a0);
    u64 v0 = self->field_18;
    Unk_816320(v0, 0xba, 0x120, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)),
               0xffff0000);
}
