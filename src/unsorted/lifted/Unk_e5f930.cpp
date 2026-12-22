// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e5f930_Self_758;
struct Unk_e5f930_Self_868;
struct Unk_e5f930_Self {
    u8 _0[0x750];
    u8 field_750[0x8];
    Unk_e5f930_Self_758* field_758;
    u8 _760[0x100];
    u8 field_860[0x8];
    Unk_e5f930_Self_868* field_868;
};
PKMN_OFFSET_ASSERT(Unk_e5f930_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_e5f930_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_e5f930_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_e5f930_Self, field_868, 0x868);
struct Unk_e5f930_Self_758_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5f930_Self_868_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5f930_Self_758 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5f930_Self_758, field_48, 0x48);
struct Unk_e5f930_Self_868 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5f930_Self_868, field_48, 0x48);
struct Unk_e608d0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x80];
    u8 field_90[0x8];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_e608d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e608d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e608d0_Self, field_98, 0x98);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_e5e290(void*);
void Unk_e60b10(void*, void*, u64, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100e5f930
bool Unk_e5f930(void* a0) {
    Unk_e5f930_Self* self = static_cast<Unk_e5f930_Self*>(a0);
    Unk_e5f930_Self_758* p0 = self->field_758;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_750);
        Unk_e5f930_Self_758* p1 = self->field_758;
        self->field_758 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e5f930_Self_758_48*>(&p1->field_48)->vf3();
        }
    }
    Unk_e5f930_Self_868* p2 = self->field_868;
    if (p2 == nullptr) {
        return true;
    }
    Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_860);
    Unk_e5f930_Self_868* p3 = self->field_868;
    self->field_868 = nullptr;
    if (p3 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_e5f930_Self_868_48*>(&p3->field_48)->vf3();
    return true;
}

// 0x7100e608a0
void Unk_e608a0(void* a0) {
    Unk_e5e290(a0);
    operator delete(a0);
}

// 0x7100e608d0
void Unk_e608d0(void* a0, u64 a1) {
    Unk_e608d0_Self* self = static_cast<Unk_e608d0_Self*>(a0);
    if (a1 != 0 && self->field_98 == 0) {
        u32 l0;
        l0 = 0;
        Unk_e60b10(self->field_90, &l0, a1, self->field_8);
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
