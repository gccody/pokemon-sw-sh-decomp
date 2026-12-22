// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace physx {
struct PxDefaultErrorCallback;
}
struct Unk_9450_Self {
    u8 _0[0x50];
    u8 field_50;
    u8 _51[0x2b];
    u8 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_9450_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9450_Self, field_7c, 0x7c);
struct Unk_236d548_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d548_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d548 : Unk_236d548_0, Unk_236d548_48 {
    void vf0();
    Unk_236d548() {}
};
struct Unk_c3e0_Self_68;
struct Unk_c3e0_Self_70;
struct Unk_c3e0_Self_78;
struct Unk_c3e0_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_c3e0_Self_68* field_68;
    Unk_c3e0_Self_70* field_70;
    Unk_c3e0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c3e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c3e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c3e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c3e0_Self, field_78, 0x78);
struct Unk_c3e0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_c3e0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c3e0_Self_68 {
    virtual void vf0();
};
struct physx::PxDefaultErrorCallback {
    ~PxDefaultErrorCallback();
};
struct Unk_236d7b8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d7b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d7b8 : Unk_236d7b8_0, Unk_236d7b8_48 {
    void vf0();
    Unk_236d7b8() {}
};
struct Unk_ca20_Self_78;
struct Unk_ca20_Self_90;
struct Unk_ca20_Self_98;
struct Unk_ca20_Self {
    u8 _0[0x54];
    u8 field_54[0x14];
    u64 field_68;
    u64 field_70;
    Unk_ca20_Self_78* field_78;
    u8 _80[0x10];
    Unk_ca20_Self_90* field_90;
    Unk_ca20_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ca20_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ca20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ca20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ca20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ca20_Self, field_98, 0x98);
struct Unk_ca20_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ca20_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ca20_Self_90 {
    Unk_ca20_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca20_Self_90, field_0, 0x0);
struct Unk_236d838_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d838_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d838 : Unk_236d838_0, Unk_236d838_48 {
    void vf0();
    Unk_236d838() {}
};
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100009450
void Unk_9450(void* a0) {
    Unk_9450_Self* self = static_cast<Unk_9450_Self*>(a0);
    new (self) Unk_236d548;
    if (self->field_7c != 0) {
        self->field_7c = 0;
    }
    if (self->field_50 == 0) {
        return;
    }
    self->field_50 = 0;
}

// 0x710000c3e0
void Unk_c3e0(void* a0) {
    Unk_c3e0_Self* self = static_cast<Unk_c3e0_Self*>(a0);
    new (self) Unk_236d7b8;
    Unk_c3e0_Self_78* p0 = self->field_78;
    self->field_78 = nullptr;
    if (p0 != nullptr) {
        p0->vf4();
    }
    Unk_c3e0_Self_70* p1 = self->field_70;
    self->field_70 = nullptr;
    if (p1 != nullptr) {
        p1->vf2();
    }
    Unk_c3e0_Self_68* p2 = self->field_68;
    self->field_68 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
    }
    reinterpret_cast<physx::PxDefaultErrorCallback*>(self->field_60)->~PxDefaultErrorCallback();
}

// 0x710000ca20
void Unk_ca20(void* a0) {
    Unk_ca20_Self* self = static_cast<Unk_ca20_Self*>(a0);
    new (self) Unk_236d838;
    Unk_ca20_Self_90* p0 = self->field_90;
    Unk_ca20_Self_90* p1 = p0;
    while (p1 != nullptr) {
        Unk_ca20_Self_98* p2 = self->field_98;
        Unk_ca20_Self_90* p3 = p1->field_0;
        p2->vf3(p1, 0x20, 8);
        p1 = p3;
    }
    u64 v0 = self->field_68;
    self->field_68 = 0;
    if (v0 != 0) {
        self->field_78->vf3(v0, self->field_70 << 3, 8);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_54));
}
