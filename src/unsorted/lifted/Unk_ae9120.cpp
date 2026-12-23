// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_ae9120_Self_528;
struct Unk_ae9120_Self_630;
struct Unk_23c9470 {
    void vf8();
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x518];
    Unk_ae9120_Self_528* field_528;
    u8 _530[0x100];
    Unk_ae9120_Self_630* field_630;
    u8 _638[0x210];
    Unk_ae9120_Self_528* field_848;
    u64 field_850;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_850, 0x850);
struct Unk_ae9120_Self_630 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ae9120_Self_630, field_58, 0x58);
struct Unk_ae9120_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ae9120_Self_528 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x130];
    void* field_180;
};
PKMN_OFFSET_ASSERT(Unk_ae9120_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ae9120_Self_528, field_180, 0x180);
struct Unk_aef2f0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aef2f0_Self, field_100, 0x100);
void Unk_ae91d0(void*);
u64 Unk_ace030(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14e6550(u64, void*, bool, bool);

// 0x7100ae9120
void Unk_ae9120(void* a0) {
    static_cast<Unk_23c9470*>(a0)->vf8();
    Unk_ae9120_Self_630* p0 = static_cast<Unk_23c9470*>(a0)->field_630;
    u8 v0 = p0->field_58;
    p0->field_58 = v0 & 0xfe;
    Unk_ae91d0(a0);
    Unk_ae9120_Self_528* p1 = static_cast<Unk_23c9470*>(a0)->field_528;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ae9120_Self_528_48*>(&p1->field_48)->vf2();
    }
    Unk_ae9120_Self_528* p2 = static_cast<Unk_23c9470*>(a0)->field_848;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ae9120_Self_528_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23c9470*>(a0)->field_848 = nullptr;
    }
    static_cast<Unk_23c9470*>(a0)->field_848 = p1;
    if (p1 != nullptr) {
        u64 r0 = Unk_ace030(a0, const_cast<char*>("pane_P_icon_detail_f_00"));
        Unk_ae9120_Self_528* p3 = static_cast<Unk_23c9470*>(a0)->field_848;
        static_cast<Unk_23c9470*>(a0)->field_850 = r0;
        u64 v1 = static_cast<Unk_23c9470*>(a0)->field_8;
        void* p4 = p3->field_180;
        Unk_14ba7b0(p4, v1, r0, 0);
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100aef2f0
void Unk_aef2f0(void* a0) {
    Unk_aef2f0_Self* self = static_cast<Unk_aef2f0_Self*>(a0);
    u64 r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_Menu");
    u64 l0;
    l0 = 0;
    Unk_14e6550(r0, &l0, 1, 0);
}
