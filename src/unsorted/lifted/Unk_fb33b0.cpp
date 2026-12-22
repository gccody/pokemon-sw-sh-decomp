// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_fb33b0_Local50;
struct Unk_5cfad0_Literal {
    Unk_fb33b0_Local50 Unk_5cfad0() const;
};
struct Unk_fb33b0_Local50_18;
struct Unk_fb33b0_Local50 {
    u64 _0[0x3];
    Unk_fb33b0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_fb33b0_Local50, field_18, 0x18);
struct Unk_fb33b0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb33b0_Self_60;
struct Unk_fb33b0_Self {
    u64 _0[0xc];
    Unk_fb33b0_Self_60* field_60;
    u8 _68[0x654];
    u32 field_6bc;
};
PKMN_OFFSET_ASSERT(Unk_fb33b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb33b0_Self, field_6bc, 0x6bc);
struct Unk_fb33b0_Self_60 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_fb33b0_Self_60, field_b0, 0xb0);
struct Unk_fb33b0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fb33b0_Local50_18, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_e7e890(void*, void*, u32);
u32 Unk_e7eb40(void*, void*, u32);
bool Unk_e7ea20(void*);
extern Unk_5cfad0_Literal Unk_2402bb0 __attribute__((visibility("hidden")));

// 0x7100fb33b0
bool Unk_fb33b0(void* a0) {
    Unk_fb33b0_Self* self = static_cast<Unk_fb33b0_Self*>(a0);
    void* p0 = self->field_60->field_b0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (self->field_6bc == static_cast<u32>(-1)) {
        Unk_fb33b0_Local50 l0;
        new (&l0) Unk_fb33b0_Local50((&Unk_2402bb0)->Unk_5cfad0());
        bool r0 = Unk_e7e890(p0, &l0, 0xa);
        Unk_fb33b0_Local50_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_fb33b0_Local50_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        if (!r0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        new (&l0) Unk_fb33b0_Local50((&Unk_2402bb0)->Unk_5cfad0());
        self->field_6bc = Unk_e7eb40(p0, &l0, 0xa);
        Unk_fb33b0_Local50_18* p2 = l0.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_fb33b0_Local50_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    return Unk_e7ea20(p0);
}
