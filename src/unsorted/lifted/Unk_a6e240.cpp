// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_a6e240_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a6e240_Local28_0;
struct Unk_a6e240_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_a6e240_Local28_0* vf3();
};
struct Unk_a6e240_Local28 {
    Unk_a6e240_Local28() {}
    Unk_a6e240_Local28(const Unk_a6e240_Local28&);
    Unk_a6e240_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a6e240_Local28, field_0, 0x0);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_a6e240_Self_68;
struct Unk_a6e240_Self {
    u8 _0[0x68];
    Unk_a6e240_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_a6e240_Self, field_68, 0x68);
struct Unk_a6e240_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6e240_Self_68, field_48, 0x48);
struct Unk_a6e240_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6e240_Local28_0, field_48, 0x48);
struct Unk_a72140_Self {
    u8 _0[0x100];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_a72140_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a72140_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a72140_Self, field_5d0, 0x5d0);
struct Unk_a72840_Arg1 {
    u8 _0[0x60];
    bool field_60;
    u8 _61[0x7];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a72840_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a72840_Arg1, field_68, 0x68);
struct Unk_a733c0_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x4cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_a733c0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a733c0_Self_0, field_5cc, 0x5cc);
struct Unk_a764e0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x100];
    u8 field_110[0x8];
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_a764e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a764e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_a764e0_Self, field_118, 0x118);
Unk_a6e240_Local28 Unk_a6e2d0(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_e82ef0(void*, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
void Unk_a76810(void*, void*, u64, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100a6e240
Unk_a6e240_Local28_0* Unk_a6e240(void* a0) {
    Unk_a6e240_Self* self = static_cast<Unk_a6e240_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_a6e240_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a6e240_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_a6e240_Local28 l1 = Unk_a6e2d0(p0, &l0);
    Unk_a6e240_Local28_0* p1 = l1.field_0;
    Unk_a6e240_Local28_0* p2;
    if (p1 != nullptr) {
        Unk_a6e240_Local28_0* r0 = reinterpret_cast<Unk_a6e240_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    if (p0 == nullptr) {
        return p2;
    }
    u64 r1 = reinterpret_cast<Unk_a6e240_Self_68_48*>(&p0->field_48)->vf3();
    return reinterpret_cast<Unk_a6e240_Local28_0*>(r1);
}

// 0x7100a72140
void Unk_a72140(void* a0, u32 a1) {
    Unk_a72140_Self* self = static_cast<Unk_a72140_Self*>(a0);
    self->field_5d0 = a1;
    Unk_e82ef0(self->field_100, 0);
    self->field_5cc = 1;
    u64 l0;
    l0 = 0xde84e9d037549cec;
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0), 0);
}

// 0x7100a72840
void Unk_a72840(void* a0, void* a1) {
    Unk_a72840_Arg1* p1_ = static_cast<Unk_a72840_Arg1*>(a1);
    p1_->field_68 = 0xe;
    p1_->field_60 = false;
}

// 0x7100a733c0
void Unk_a733c0(void* a0) {
    Unk_a733c0_Self_0** self = static_cast<Unk_a733c0_Self_0**>(a0);
    Unk_a733c0_Self_0* p0 = *self;
    Unk_e82ef0(p0->field_100, 0);
    p0->field_5cc = 2;
    u64 l0;
    l0 = 0xde84e9d037549cec;
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(p0->field_100), *&l0), 0);
}

// 0x7100a764e0
void Unk_a764e0(void* a0, u64 a1) {
    Unk_a764e0_Self* self = static_cast<Unk_a764e0_Self*>(a0);
    if (a1 != 0 && self->field_118 == 0) {
        u32 l0;
        l0 = 0;
        Unk_a76810(self->field_110, &l0, a1, self->field_8);
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
