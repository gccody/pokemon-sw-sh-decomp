// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

struct Unk_35f000_Obj;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_Vector { float32x4_t value; };
struct Unk_3045e0_Result {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
struct Unk_330e70_S1 {
    u64 _0[0x2];
    Unk_3045e0_Result* field_10;
};
PKMN_OFFSET_ASSERT(Unk_330e70_S1, field_10, 0x10);
struct Unk_330e70_S0 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_330e70_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_330e70_S0, field_10, 0x10);
struct Unk_3045e0_Result_10 {
    void* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result_10, field_0, 0x0);
struct Unk_332f00_Local18 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_332f00_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_332f00_Local18, field_4, 0x4);
struct Unk_332f00_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_332f00_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_332f00_Arg2, field_10, 0x10);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_35ed20(u32, u32, u32, Unk_35f000_Obj* (*)(void*), void* (*)(void*));
void Unk_3323d0(void (*)(), u32, void*);
void Unk_3caf60(void*, void*, u64, void*, void*, void*, u16, f32);

// 0x7100330e70
Unk_3045e0_Result* Unk_330e70(u32 a0, u64 a1) {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_237e820, static_cast<u64>(8 | (a0 & 0x7ffffff) << 5));
    if (r0 == nullptr) {
        return nullptr;
    }
    r0->field_0 = 1;
    r0->field_4 = a0;
    if (a0 != 0) {
        u32 v0 = 0;
        for (;;) {
            Unk_330e70_S0* p0 = &static_cast<Unk_330e70_S0*>(reinterpret_cast<void*>(a1))[v0];
            Unk_330e70_S1* p1 = reinterpret_cast<Unk_330e70_S1*>(reinterpret_cast<Unk_Stride<0x20>*>(r0) + v0);
            reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(p1) + 0x18)) = reinterpret_cast<Unk_Vector&>(p0->field_10);
            reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(p1) + 0x8)) = reinterpret_cast<Unk_Vector&>(p0->field_0);
            void* p2 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x8);
            if (p2 != nullptr) {
                u32 v1 = static_cast<u32>(strlen(static_cast<const char*>(p2))) + 1;
                Unk_3045e0_Result* r1 = Unk_3045e0(Unk_237e820, static_cast<u64>(v1));
                p1->field_10 = r1;
                if (r1 == nullptr) {
                    break;
                }
                memcpy(r1, static_cast<const void*>(*reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x8)), static_cast<u64>(v1));
            }
            u32 v2 = v0 + 1;
            if (static_cast<u64>(v2) >= a0) {
                return r0;
            }
            v0 = v2;
        }
        u32 v3 = r0->field_0 - 1;
        r0->field_0 = v3;
        r0->field_4 = v0;
        if (v3 == 0) {
            if (v0 != 0) {
                Unk_3045e0_Result_10* p3 = reinterpret_cast<Unk_3045e0_Result_10*>(r0->field_10);
                u64 v4 = 0;
                u64 v5 = static_cast<u64>(v0);
                do {
                    void* p4 = p3->field_0;
                    u64 v7;
                    if (p4 != nullptr) {
                        Unk_3047c0(Unk_237e820, p4);
                        u32 v6 = r0->field_4;
                        v7 = v6;
                    } else {
                        v7 = v5;
                    }
                    p3 = p3 + 1;
                    v4 = v4 + 1;
                    v5 = v7;
                } while (v4 < static_cast<u64>(static_cast<u32>(v5)));
            }
            Unk_3047c0(Unk_237e820, r0);
        }
        return nullptr;
    }
    return r0;
}

// 0x7100332b90
void Unk_332b90(void*, u32 a1, u32 a2, u32 a3, u64 a4, u64 a5) {
    Unk_35ed20(a1, a2, a3, reinterpret_cast<Unk_35f000_Obj* (*)(void*)>(a4), reinterpret_cast<void* (*)(void*)>(a5));
}

// 0x7100332bd0
void Unk_332bd0(void*, u64 a1, u32 a2, void* a3) {
    Unk_3323d0(reinterpret_cast<void (*)()>(a1), a2, a3);
}

// 0x7100332f00
void Unk_332f00(void*, void* a1, void* a2, void* a3, void* a4, f32 a5, f32 a6) {
    Unk_332f00_Arg2* p2_ = static_cast<Unk_332f00_Arg2*>(a2);
    Unk_332f00_Local18 l0;
    l0.field_0 = a5;
    l0.field_4 = a6;
    u16 v0 = p2_->field_10;
    u32 v1 = p2_->field_8;
    u32 v2 = v1 >> 0xc;
    u32 v3 = v2 & -9;
    u32 v4 = static_cast<u8>(v1 - (v2 - v3 >> 3));
    Unk_3caf60(a1, p2_, static_cast<u64>((v1 & 0xf00 & 0xfff | (v3 & 0xfffff) << 0xc) & -256 | v4), &l0, a3, a4, v0, 1.0f / static_cast<f32>(v0));
}
