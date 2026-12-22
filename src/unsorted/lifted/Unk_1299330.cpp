// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_24ba4e0_Data_0_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1298270_Jobs {
    u32 Unk_129e870(s32);
    u64 _0[0x28];
    u8 field_140[0x29c];
    s32 field_3dc;
};
PKMN_OFFSET_ASSERT(Unk_1298270_Jobs, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1298270_Jobs, field_3dc, 0x3dc);
struct Unk_2432938 {
    void Unk_1373710(s32, u8);
    void* Unk_1373730(s32, u64);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_1299330_S0 {
    u64 _0[0x28];
    u32 field_140;
    u32 field_144;
};
PKMN_OFFSET_ASSERT(Unk_1299330_S0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1299330_S0, field_144, 0x144);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4d];
    Unk_2432938* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
void Unk_12990b0(void*, u32, void*);
u64 Unk_12a3c50();
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101299330
void Unk_1299330(void* a0, u32 a1, void* a2) {
    Unk_2432938* p0 = Unk_24ba4e0->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf2();
    }
    if (static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e870(a1) == 1) {
        p0->Unk_1373710(a1, 1);
    } else {
        p0->Unk_1373710(a1, 5);
    }
    Unk_12990b0(p0->Unk_1373730(a1, Unk_12a3c50()), a1, a2);
    if (static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e870(a1) != 1) {
        s32 v0 = static_cast<Unk_1298270_Jobs*>(a0)->field_3dc;
        if (v0 != 0) {
            if (v0 < 1) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            s32 v1 = 0;
            for (;;) {
                if (reinterpret_cast<u32*>(
                        static_cast<Unk_1298270_Jobs*>(a0)->field_140)[static_cast<u32>(v1)] ==
                    a1) {
                    break;
                }
                s32 v2 = v1 + 1;
                if (static_cast<s64>(static_cast<u64>(static_cast<u32>(v2))) >= v0) {
                    nn::diag::detail::AbortImpl("", "", "", 0);
                }
                v1 = v2;
            }
            s32 v3 = v0 - 1;
            s64 v7;
            if (v3 > v1) {
                s64 v4 = static_cast<u64>(static_cast<u32>(v1));
                s32 v6;
                do {
                    Unk_1299330_S0* p1 =
                        reinterpret_cast<Unk_1299330_S0*>(static_cast<Unk_Stride<0x4>*>(a0) + v4);
                    s64 v5 = v4 + 1;
                    p1->field_140 = p1->field_144;
                    v6 = static_cast<Unk_1298270_Jobs*>(a0)->field_3dc;
                    v4 = v5;
                } while (v4 < v6 - 1);
                v7 = v6 - 1;
            } else {
                v7 = v3;
            }
            static_cast<Unk_1298270_Jobs*>(a0)->field_3dc = static_cast<u32>(v7);
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf3();
}
