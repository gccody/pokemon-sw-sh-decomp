// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3e9cd0_Local80 {
    Unk_3e9cd0_Local80() {}
    Unk_3e9cd0_Local80(const Unk_3e9cd0_Local80&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Local80, field_8, 0x8);
struct Unk_3e9cd0_Arg6 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x8];
    u32 field_14;
    u64 field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg6, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg6, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg6, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg6, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg6, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg6, field_24, 0x24);
struct Unk_3e9cd0_Arg8 {
    u32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg8, field_4, 0x4);
struct Unk_3e9cd0_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0x8];
    u32 field_14;
    u8 _18[0x20];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Self, field_38, 0x38);
struct Unk_3e9cd0_Arg1 {
    u32 _0[0x23];
    f32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_3e9cd0_Arg1, field_8c, 0x8c);
struct Unk_3eb6b0_Result {
    u64 _0[0x20];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_3eb6b0_Result, field_100, 0x100);
Unk_3e9cd0_Local80 Unk_3eb270(void*, u64, void*, u64);
f32 Unk_3eafc0(void*, void*, void*);
Unk_3eb6b0_Result* Unk_3eb6b0(void*, u64);
f32 Unk_3eb440(void*, void*, u64);

// 0x71003e9cd0
void Unk_3e9cd0(void* a0, void* a1, u64 a2, u64 a3, void* a4, void* a5, void* a6, void* a7, u64 a8, u64 a9, u64 a10, u32 a11) {
    Unk_3e9cd0_Self* self = static_cast<Unk_3e9cd0_Self*>(a0);
    Unk_3e9cd0_Arg1* p1_ = static_cast<Unk_3e9cd0_Arg1*>(a1);
    Unk_3e9cd0_Arg6* p6_ = static_cast<Unk_3e9cd0_Arg6*>(a6);
    f32* p7_ = static_cast<f32*>(a7);
    Unk_3e9cd0_Local80 l0 = Unk_3eb270(p1_, self->field_38, a4, a3);
    u64 v0 = l0.field_0;
    u32 v1 = l0.field_8;
    p6_->field_18 = v0;
    p6_->field_20 = v1;
    p6_->field_8 = self->field_8;
    p6_->field_0 = self->field_0;
    p6_->field_14 = self->field_14;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6_) + 0xc) = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc);
    p6_->field_24 = static_cast<u32>(-1);
    *p7_ = Unk_3eafc0(p1_, a4, a5) * 15.915494f;
    *reinterpret_cast<u32*>(a8) = 0;
    f32 v2 = p1_->field_8c;
    reinterpret_cast<Unk_3e9cd0_Arg8*>(a9)->field_0 = 0;
    reinterpret_cast<Unk_3e9cd0_Arg8*>(a9)->field_4 = v2;
    *reinterpret_cast<f32*>(a10) = 0;
    Unk_3eb6b0_Result* r0 = Unk_3eb6b0(p1_, a2);
    if (r0 != nullptr) {
        u32 v3 = r0->field_100 - 1;
        f32 v7;
        if (static_cast<s32>(v3) >= 0) {
            f32 v4 = 0.0f;
            u64* p0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x18>*>(r0) + static_cast<s32>(v3)) + 0x40);
            u64 v5 = static_cast<s64>(static_cast<s32>(v3));
            do {
                f32 v6;
                if (!(v4 > Unk_3eb440(reinterpret_cast<void*>(reinterpret_cast<u64*>(r0)[v5]), a4, *p0))) {
                    f32 r1 = Unk_3eb440(reinterpret_cast<void*>(reinterpret_cast<u64*>(r0)[v5]), a4, *p0);
                    v6 = r1;
                } else {
                    v6 = v4;
                }
                v4 = v6;
                v5 = v5 - 1;
                p0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x18);
            } while (static_cast<s32>(static_cast<u32>(v5)) >= 0);
            v7 = v4;
        } else {
            v7 = 0.0f;
        }
        *reinterpret_cast<f32*>(a10) = v7;
    }
    if (!(a11 & 2)) {
        return;
    }
    f32 v8 = reinterpret_cast<Unk_3e9cd0_Arg8*>(a9)->field_4;
    reinterpret_cast<Unk_3e9cd0_Arg8*>(a9)->field_4 = v8 > *reinterpret_cast<f32*>(a10) * 0.31830987f ? v8 : *reinterpret_cast<f32*>(a10) * 0.31830987f;
}
