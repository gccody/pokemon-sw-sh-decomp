// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include <algorithm>
#include <vector>
#include "gflib3/Unk_VectorMath.h"

struct Unk_596e60;
struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_59dd60_S2 {
    u64 _0[0x2];
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59dd60_S2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59dd60_S2, field_30, 0x30);
struct Unk_59dd60_S1;
struct Unk_59dd60_S0 {
    u64 _0[0x25];
    Unk_59dd60_S1* field_128;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S0, field_128, 0x128);
struct Unk_59dd60_S4 {
    u64 _0[0x37];
    void* field_1b8;
    u8 _1c0[0x28];
    void* field_1e8;
    void* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S4, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_59dd60_S4, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_59dd60_S4, field_1f0, 0x1f0);
struct Unk_59dd60_S3 {
    u64 _0[0x24];
    Unk_59dd60_S4* field_120;
    u8 _128[0x8];
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S3, field_120, 0x120);
struct Unk_59dd60_Arg1_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_Arg1_350, field_1b8, 0x1b8);
struct Unk_59dd60_S5 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S5, field_c8, 0xc8);
struct Unk_59dd60_S7 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S7, field_c8, 0xc8);
struct Unk_59dd60_S9 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S9, field_c8, 0xc8);
struct Unk_59dd60_Self {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59dd60_Self, field_18, 0x18);
struct Unk_59dd60_Arg1 {
    u64 _0[0x6a];
    Unk_59dd60_Arg1_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_Arg1, field_350, 0x350);
struct Unk_59dd60_S1 {
    u64 _0[0x8];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S1, field_40, 0x40);
struct Unk_59dd60_S6 {
    u64 _0[0x25];
    Unk_59dd60_S5* field_128;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S6, field_128, 0x128);
struct Unk_59dd60_S8 {
    u64 _0[0x25];
    Unk_59dd60_S7* field_128;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S8, field_128, 0x128);
struct Unk_59dd60_S10 {
    u64 _0[0x25];
    Unk_59dd60_S9* field_128;
};
PKMN_OFFSET_ASSERT(Unk_59dd60_S10, field_128, 0x128);
void* Unk_596e60_getField8Ptr(Unk_596e60*);
bool Unk_5971f0(void*, const u64*);
void Unk_65cd50_set(Unk_65cd50*, const Unk_65cd50_arg1*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);

// 0x710059dd60
void Unk_59dd60(void* a0, void* a1, void* a2) {
    Unk_59dd60_Self* self = static_cast<Unk_59dd60_Self*>(a0);
    Unk_59dd60_Arg1* p1_ = static_cast<Unk_59dd60_Arg1*>(a1);
    void* r0 = Unk_596e60_getField8Ptr(static_cast<Unk_596e60*>(a2));
    u64 v0 = self->field_10;
    u64 v1 = self->field_18;
    if (static_cast<u32>(v1 - v0 >> 6) == 0) {
        return;
    }
    f32 v2 = nn::util::detail::FloatQuaternionEpsilon;
    u64 v3 = 0;
    u64 v28;
    u64 v29;
    do {
        Unk_59dd60_Arg1_350* p0 = p1_->field_350;
        void* p1 = p0->field_1b8;
        Unk_59dd60_S0* p2 = reinterpret_cast<Unk_59dd60_S0*>(
            static_cast<u8*>(
                reinterpret_cast<void*>(static_cast<s64>(static_cast<s32>(static_cast<u32>(v3))) *
                                        static_cast<s64>(0x130))) +
            reinterpret_cast<u64>(p1));
        Unk_59dd60_S1* p3 = p2->field_128;
        if (Unk_5971f0(r0, reinterpret_cast<const u64*>(p3))) {
            Unk_59dd60_S2* p4 = reinterpret_cast<Unk_59dd60_S2*>(
                &reinterpret_cast<std::vector<Unk_Item<0x40>>*>(&self->field_10)->at(v3));
            float32x4_t v4 = p4->field_10;
            float32x4_t v5 = p4->field_20;
            float32x4_t v6 = Unk_LengthSq(v5);
            float32x4_t v7 = vrsqrteq_f32(v6);
            float32x4_t v8 = v7 * vrsqrtsq_f32(v7, v7 * v6);
            float32x4_t v9 = p4->field_30;
            float32x4_t l1;
            float32x4_t l0;
            Unk_59dd60_S3* p5 =
                &static_cast<Unk_59dd60_S3*>(p1)[static_cast<s32>(static_cast<u32>(v3))];
            l1 = vreinterpretq_f32_u32(
                vbicq_u32(vreinterpretq_u32_f32(v5 * (v8 * vrsqrtsq_f32(v8, v6 * v8))),
                          vcgtq_f32(vdupq_n_f32(v2), v6)));
            l0 = v4;
            Unk_59dd60_S4* p6 = p5->field_120;
            s32 v10 = p2->field_128->field_40;
            Unk_59dd60_S1* p7 = p2->field_128;
            void* p8 = p6->field_1b8;
            Unk_65cd50_set(
                reinterpret_cast<Unk_65cd50*>(
                    reinterpret_cast<u8*>(static_cast<Unk_Stride<0x130>*>(p8) + v10) + 0x30),
                reinterpret_cast<const Unk_65cd50_arg1*>(&l0));
            void* p9 = p6->field_1e8;
            void* p10 = p6->field_1f0;
            if (p10 != p9) {
                void* p11 = p6->field_1b8;
                Unk_59dd60_S5* p12 = static_cast<Unk_59dd60_S6*>(p11)[v10].field_128;
                void* p13 = p9;
                u64 v11 = 0;
                void* p16;
                do {
                    void* p14 = p12->field_c8;
                    u64 v12 = v11 << 2;
                    u64 v13 = v11 + 1;
                    u32 v14 = *reinterpret_cast<u32*>(static_cast<u8*>(p14) + v12);
                    u32 v15 = *reinterpret_cast<u32*>(static_cast<u8*>(p13) + v12);
                    *reinterpret_cast<u32*>(static_cast<u8*>(p13) + v12) = v15 | v14;
                    void* p15 = p6->field_1e8;
                    p16 = p6->field_1f0;
                    p13 = p15;
                    v11 = v13;
                } while (v11 < static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p16) -
                                                                 reinterpret_cast<u64>(p13)) >>
                                                2));
            }
            Unk_59dd60_S4* p17 = p5->field_120;
            Unk_59dd60_S1* p18 = p2->field_128;
            s32 v16 = p18->field_40;
            void* p19 = p17->field_1b8;
            Unk_65cd70_set(
                reinterpret_cast<Unk_65cd70*>(
                    reinterpret_cast<u8*>(static_cast<Unk_Stride<0x130>*>(p19) + v16) + 0x30),
                reinterpret_cast<const Unk_65cd70_arg1*>(&l1));
            void* p20 = p17->field_1e8;
            void* p21 = p17->field_1f0;
            if (p21 != p20) {
                void* p22 = p17->field_1b8;
                Unk_59dd60_S7* p23 = static_cast<Unk_59dd60_S8*>(p22)[v16].field_128;
                void* p24 = p20;
                u64 v17 = 0;
                void* p27;
                do {
                    void* p25 = p23->field_c8;
                    u64 v18 = v17 << 2;
                    u64 v19 = v17 + 1;
                    u32 v20 = *reinterpret_cast<u32*>(static_cast<u8*>(p25) + v18);
                    u32 v21 = *reinterpret_cast<u32*>(static_cast<u8*>(p24) + v18);
                    *reinterpret_cast<u32*>(static_cast<u8*>(p24) + v18) = v21 | v20;
                    void* p26 = p17->field_1e8;
                    p27 = p17->field_1f0;
                    p24 = p26;
                    v17 = v19;
                } while (v17 < static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p27) -
                                                                 reinterpret_cast<u64>(p24)) >>
                                                2));
            }
            l0 = v9;
            Unk_59dd60_S4* p28 = p5->field_120;
            Unk_59dd60_S1* p29 = p2->field_128;
            s32 v22 = p29->field_40;
            void* p30 = p28->field_1b8;
            Unk_65cd90_set(
                reinterpret_cast<Unk_65cd90*>(
                    reinterpret_cast<u8*>(static_cast<Unk_Stride<0x130>*>(p30) + v22) + 0x30),
                reinterpret_cast<const Unk_65cd90_arg1*>(&l0));
            void* p31 = p28->field_1e8;
            void* p32 = p28->field_1f0;
            if (p32 != p31) {
                void* p33 = p28->field_1b8;
                Unk_59dd60_S9* p34 = static_cast<Unk_59dd60_S10*>(p33)[v22].field_128;
                void* p35 = p31;
                u64 v23 = 0;
                void* p38;
                do {
                    void* p36 = p34->field_c8;
                    u64 v24 = v23 << 2;
                    u64 v25 = v23 + 1;
                    u32 v26 = *reinterpret_cast<u32*>(static_cast<u8*>(p36) + v24);
                    u32 v27 = *reinterpret_cast<u32*>(static_cast<u8*>(p35) + v24);
                    *reinterpret_cast<u32*>(static_cast<u8*>(p35) + v24) = v27 | v26;
                    void* p37 = p28->field_1e8;
                    p38 = p28->field_1f0;
                    p35 = p37;
                    v23 = v25;
                } while (v23 < static_cast<u64>(static_cast<s64>(reinterpret_cast<u64>(p38) -
                                                                 reinterpret_cast<u64>(p35)) >>
                                                2));
            }
        }
        v28 = self->field_10;
        v29 = self->field_18;
        v3 = v3 + 1;
    } while (v3 < static_cast<u64>(static_cast<u32>(v29 - v28 >> 6)));
}
