// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_e83430;
struct Unk_e83850;
struct Unk_8fabd0_S0 {
    u8 _0[0x7d];
    u8 field_7d;
    u8 _7e[0x26a];
};
PKMN_OFFSET_ASSERT(Unk_8fabd0_S0, field_7d, 0x7d);
struct Unk_8fabd0_Self {
    u64 _0[0xd3];
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_8fabd0_Self, field_698, 0x698);
struct Unk_8faef0_Self_0;
struct Unk_8faef0_Self {
    Unk_8faef0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8faef0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8faef0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8faef0_Self, field_10, 0x10);
struct Unk_8faef0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8faef0_Self_0, field_100, 0x100);
struct Unk_8fb560_Arg1_b0;
struct Unk_8fb560_Arg1_c0;
struct Unk_8fb560_Arg1_f0;
struct Unk_8fb560_Arg1_160;
struct Unk_8fb560_Arg1_168;
struct Unk_8fb560_Arg1 {
    u64 _0[0x12];
    u8 field_90[0x20];
    Unk_8fb560_Arg1_b0* field_b0;
    u8 _b8[0x8];
    Unk_8fb560_Arg1_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x20];
    Unk_8fb560_Arg1_f0* field_f0;
    u8 _f8[0x8];
    u64 field_100;
    u8 _108[0x8];
    u64 field_110;
    u8 _118[0x48];
    Unk_8fb560_Arg1_160* field_160;
    Unk_8fb560_Arg1_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1, field_168, 0x168);
struct Unk_8fb560_Arg1_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8fb560_Arg1_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8fb560_Arg1_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_8fb560_Arg1_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_8fb560_Arg1_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_8fb560_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8fb560_Self {
    Unk_8fb560_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8fb560_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8fb560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8fb560_Self, field_10, 0x10);
struct Unk_8fb560_Arg1_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1_168, field_48, 0x48);
struct Unk_8fb560_Arg1_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8fb560_Arg1_160, field_48, 0x48);
struct Unk_23bd8a8 {
    virtual ~Unk_23bd8a8();
    virtual void vf2();
    Unk_23bd8a8() {}
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern const u64 Unk_1b16420[] __attribute__((visibility("hidden")));
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x71008fabd0
u8 Unk_8fabd0(void* a0, u32 a1) {
    Unk_8fabd0_Self* self = static_cast<Unk_8fabd0_Self*>(a0);
    if (a1 >= 4) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    u64 v1 = Unk_1b16420[v0] * 0x2e8;
    return static_cast<Unk_8fabd0_S0*>(reinterpret_cast<void*>(self->field_698))[Unk_1b16420[v0]]
        .field_7d;
}

// 0x71008faef0
void Unk_8faef0(void* a0) {
    Unk_8faef0_Self* self = static_cast<Unk_8faef0_Self*>(a0);
    Unk_8faef0_Self_0* p0 = self->field_0;
    void* p1 = p0->field_100;
    u64 l0;
    l0 = self->field_10;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l0);
    l0 = self->field_8;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
}

// 0x71008fb560
void Unk_8fb560(void* a0, void* a1) {
    Unk_8fb560_Self* self = static_cast<Unk_8fb560_Self*>(a0);
    Unk_8fb560_Arg1* p1_ = static_cast<Unk_8fb560_Arg1*>(a1);
    Unk_8fb560_Arg1_168* p0 = p1_->field_168;
    new (p1_) Unk_23bd8a8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8fb560_Arg1_168_48*>(&p0->field_48)->vf3();
        p1_->field_168 = nullptr;
    }
    Unk_8fb560_Arg1_160* p1 = p1_->field_160;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8fb560_Arg1_160_48*>(&p1->field_48)->vf3();
        p1_->field_160 = nullptr;
    }
    u64 v0 = p1_->field_110;
    if (v0 != 0) {
        u64 v1 = p1_->field_100;
        p1_->field_c0->vf3(v1, v0 + (v0 << 2) << 3, 8);
    }
    Unk_8fb560_Arg1_f0* p2 = p1_->field_f0;
    if (static_cast<void*>(reinterpret_cast<Unk_8fb560_Arg1_f0*>(p1_->field_d0)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
    Unk_8fb560_Arg1_b0* p3 = p1_->field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_8fb560_Arg1_b0*>(p1_->field_90)) != p3) {
        if (p3 != nullptr) {
            p3->vf5();
        }
    } else {
        p3->vf4();
    }
    u64 v2 = self->field_8;
    u64 v3 = self->field_10;
    self->field_0->vf3(p1_, v2, v3);
}
