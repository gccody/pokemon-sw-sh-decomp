// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_acf300;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_af2d30_Self_528;
struct Unk_af2d30_Self_630;
struct Unk_23c9470 {
    void vf8();
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x270];
    Unk_af2d30_Self_528* field_528;
    u8 _530[0x100];
    Unk_af2d30_Self_630* field_630;
    u8 _638[0x210];
    u64 field_848;
    u8 _850[0x20];
    Unk_af2d30_Self_528* field_870;
    u64 field_878;
    u64 field_880;
    u64 field_888;
    u64 field_890;
    u64 field_898;
    u64 field_8a0;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_8a0, 0x8a0);
struct Unk_af2d30_Self_630 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_630, field_58, 0x58);
struct Unk_af2d30_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_af2d30_Self_528_180;
struct Unk_af2d30_Self_528 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    Unk_af2d30_Self_528_180* field_180;
};
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_528, field_180, 0x180);
struct Unk_af2d30_Self_528_180 {
    u64 _0[0x7a];
    u8 field_3d0[0x3d0];
    u8 field_7a0[0x3d0];
    u8 field_b70[0x3d0];
    u8 field_f40[0x3d0];
    u8 field_1310[0x8];
};
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_528_180, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_528_180, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_528_180, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_528_180, field_f40, 0xf40);
PKMN_OFFSET_ASSERT(Unk_af2d30_Self_528_180, field_1310, 0x1310);
void Unk_acf300_set(const Unk_acf300*, bool);
u64 Unk_e84250(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);

// 0x7100af2d30
void Unk_af2d30(void* a0) {
    static_cast<Unk_23c9470*>(a0)->Unk_23c9470::vf8();
    static_cast<Unk_23c9470*>(a0)->field_630->field_58_0 = false;
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* p0 = static_cast<Unk_23c9470*>(a0)->field_100;
    u64 l0;
    l0 = 0x801e693dd9658f72;
    u64 r0 = Unk_e84250(p0, &l0);
    static_cast<Unk_23c9470*>(a0)->field_848 = r0;
    if (r0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_af2d30_Self_528* p1 = static_cast<Unk_23c9470*>(a0)->field_528;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_af2d30_Self_528_48*>(&p1->field_48)->vf2();
    }
    Unk_af2d30_Self_528* p2 = static_cast<Unk_23c9470*>(a0)->field_870;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_af2d30_Self_528_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23c9470*>(a0)->field_870 = nullptr;
    }
    static_cast<Unk_23c9470*>(a0)->field_870 = p1;
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p3 = static_cast<Unk_23c9470*>(a0)->field_2b0;
    l0 = 0x8fdda00f0dada53e;
    u64 r1 = Unk_8f3180(p3, &l0);
    if (r1 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = static_cast<Unk_23c9470*>(a0)->field_8;
    static_cast<Unk_23c9470*>(a0)->field_878 = r1;
    Unk_14ba7b0(static_cast<Unk_23c9470*>(a0)->field_870->field_180, v0, r1, 0);
    void* p4 = Unk_Get(static_cast<Unk_23c9470*>(a0)->field_2b0);
    l0 = 0xe865f19e50674305;
    u64 r2 = Unk_8f3180(p4, &l0);
    if (r2 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    static_cast<Unk_23c9470*>(a0)->field_880 = r2;
    Unk_14ba7b0(static_cast<Unk_23c9470*>(a0)->field_870->field_180->field_3d0,
                static_cast<Unk_23c9470*>(a0)->field_8, r2, 0);
    void* p5 = static_cast<Unk_23c9470*>(a0)->field_2b0;
    l0 = 0x961e34b07745dc6c;
    u64 r3 = Unk_8f3180(p5, &l0);
    if (r3 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    static_cast<Unk_23c9470*>(a0)->field_888 = r3;
    Unk_14ba7b0(static_cast<Unk_23c9470*>(a0)->field_870->field_180->field_7a0,
                static_cast<Unk_23c9470*>(a0)->field_8, r3, 0);
    void* p6 = static_cast<Unk_23c9470*>(a0)->field_2b0;
    l0 = 0xf3c760c8e61268fb;
    u64 r4 = Unk_8f3180(p6, &l0);
    if (r4 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    static_cast<Unk_23c9470*>(a0)->field_890 = r4;
    Unk_14ba7b0(static_cast<Unk_23c9470*>(a0)->field_870->field_180->field_b70,
                static_cast<Unk_23c9470*>(a0)->field_8, r4, 0);
    void* p7 = static_cast<Unk_23c9470*>(a0)->field_2b0;
    l0 = 0x41837ce26af5cfba;
    u64 r5 = Unk_8f3180(p7, &l0);
    if (r5 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    static_cast<Unk_23c9470*>(a0)->field_898 = r5;
    Unk_14ba7b0(static_cast<Unk_23c9470*>(a0)->field_870->field_180->field_f40,
                static_cast<Unk_23c9470*>(a0)->field_8, r5, 0);
    void* p8 = static_cast<Unk_23c9470*>(a0)->field_2b0;
    l0 = 0x658ca0d04ed2bb11;
    u64 r6 = Unk_8f3180(p8, &l0);
    if (r6 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    static_cast<Unk_23c9470*>(a0)->field_8a0 = r6;
    Unk_14ba7b0(static_cast<Unk_23c9470*>(a0)->field_870->field_180->field_1310,
                static_cast<Unk_23c9470*>(a0)->field_8, r6, 0);
}
