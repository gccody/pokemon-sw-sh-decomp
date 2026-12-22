// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_5eb4b0_Self_90;
struct Unk_5eb4b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5eb4b0_Self_90* vf3();
};
struct Unk_5eb4b0_Self {
    u8 _0[0x90];
    Unk_5eb4b0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_5eb4b0_Self, field_90, 0x90);
struct Unk_5eb4b0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eb4b0_Self_90, field_48, 0x48);
struct Unk_5eb500_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5eb500_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5eb500_Self, field_30, 0x30);
struct Unk_5eb6a0_S0 {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5eb6a0_S0, field_10, 0x10);
struct Unk_5ee450_Self {
    u8 _0[0x68];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee450_Self, field_68, 0x68);
struct Unk_5eee60_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
};
struct Unk_5eee60_Self {
    u8 _0[0x148];
    Unk_5eee60_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_5eee60_Self, field_148, 0x148);
namespace nn {
namespace oe {
u32 GetPerformanceMode();
}
}  // namespace nn
void Unk_5f4fb0(void*, void*);

// 0x71005eb4b0
Unk_5eb4b0_Self_90* Unk_5eb4b0(void* a0, void* a1) {
    Unk_5eb4b0_Self* self = static_cast<Unk_5eb4b0_Self*>(a0);
    Unk_5eb4b0_Self_90** p1_ = static_cast<Unk_5eb4b0_Self_90**>(a1);
    Unk_5eb4b0_Self_90* p0 = self->field_90;
    Unk_5eb4b0_Self_90* p1;
    if (p0 != nullptr) {
        Unk_5eb4b0_Self_90* r0 = reinterpret_cast<Unk_5eb4b0_Self_90_48*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_5eb4b0_Self_90* p2 = *p1_;
    *p1_ = nullptr;
    self->field_90 = p2;
    return p1;
}

// 0x71005eb500
void Unk_5eb500(void* a0) {
    Unk_5eb500_Self* self = static_cast<Unk_5eb500_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x71005eb6a0
u64 Unk_5eb6a0(u64 a0, u64 a1) {
    if (a1 >= 2) {
        abort();
    }
    u64 v0 = reinterpret_cast<Unk_5eb6a0_S0*>(a0 + (a1 << 5))->field_10;
    return v0;
}

// 0x71005ee080
void Unk_5ee080(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    u32 v0 = nn::oe::GetPerformanceMode() == 1;
    *reinterpret_cast<u32*>(static_cast<u8*>(p0) + 0x85a8) = v0;
    *reinterpret_cast<u32*>(static_cast<u8*>(p0) + 0x85b8) = v0;
}

// 0x71005ee450
void Unk_5ee450(void* a0, void* a1) {
    Unk_5ee450_Self* self = static_cast<Unk_5ee450_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 == nullptr) {
        return;
    }
    Unk_5f4fb0(self->field_68, p0);
}

// 0x71005eee60
void Unk_5eee60(void* a0) {
    Unk_5eee60_Self* self = static_cast<Unk_5eee60_Self*>(a0);
    Unk_5eee60_Self_148* p0 = self->field_148;
    p0->vf12();
}
