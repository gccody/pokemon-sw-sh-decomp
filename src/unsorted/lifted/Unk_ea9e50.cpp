// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5d7c40_Self;
struct Unk_5edec0;
struct Unk_ead030;
struct Unk_ead030_arg1;
struct Unk_ead040;
struct Unk_ead040_arg1;
struct Unk_ead080;
struct Unk_ead080_arg1;
struct Unk_ead090;
struct Unk_ead090_arg1;
namespace nn {
namespace oe {
enum FocusHandlingMode : s32;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_eaa580_Func {
    Unk_eaa580_Func() {}
    Unk_eaa580_Func(const Unk_eaa580_Func&);
    ~Unk_eaa580_Func();
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eaa580_Func, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eaa580_Func, field_20, 0x20);
struct Unk_eaa580_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_eaa580_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eaa580_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eaa580_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eaa580_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eaa580_Locala0, field_20, 0x20);
struct Unk_eaa580_Self {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_eaa580_Self, field_50, 0x50);
struct Unk_eac750_Self {
    u64 _0[0xa];
    u8 field_50[0x10];
    struct {
        u64 field_60;
        u64 field_68;
        u64 field_70;
        u64 field_78;
    };
    u8 field_80[0x70];
    u8 field_f0[0x10];
    struct {
        u64 field_100;
        u64 field_108;
        u64 field_110;
        u64 field_118;
    };
    u8 field_120[0x70];
    u8 field_190[0x10];
    struct {
        u64 field_1a0;
        u64 field_1a8;
        u64 field_1b0;
        u64 field_1b8;
    };
    u8 field_1c0[0x70];
    u8 field_230[0x10];
    struct {
        u64 field_240;
        u64 field_248;
        u64 field_250;
        u64 field_258;
    };
    u8 field_260[0xf0];
    u32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_eac750_Self, field_350, 0x350);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xc24];
    u8 field_c74;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_c74, 0xc74);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x38];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
void Unk_ea9e60(void*, void*, void*);
void Unk_eab4f0(void*, void*);
namespace nn {
namespace oe {
void SetFocusHandlingMode(nn::oe::FocusHandlingMode);
}
}  // namespace nn
namespace nn {
namespace oe {
void SetOperationModeChangedNotificationEnabled(bool);
}
}  // namespace nn
namespace nn {
namespace oe {
u32 GetOperationMode();
}
}  // namespace nn
void Unk_eace80() __attribute__((visibility("hidden")));
void Unk_eacf00_update() __attribute__((visibility("hidden")));
void Unk_eacf10_update() __attribute__((visibility("hidden")));
void Unk_eacf20_update() __attribute__((visibility("hidden")));
void Unk_eacf30() __attribute__((visibility("hidden")));
void Unk_eacfc0_update() __attribute__((visibility("hidden")));
void Unk_eacfd0_update() __attribute__((visibility("hidden")));
void Unk_eacfe0_update() __attribute__((visibility("hidden")));
void Unk_eacff0(void*) __attribute__((visibility("hidden")));
void Unk_ead020_update() __attribute__((visibility("hidden")));
void Unk_ead030_set(const Unk_ead030*, Unk_ead030_arg1*) __attribute__((visibility("hidden")));
void Unk_ead040_set(const Unk_ead040*, Unk_ead040_arg1*) __attribute__((visibility("hidden")));
void Unk_ead050(void**) __attribute__((visibility("hidden")));
void Unk_ead060_update() __attribute__((visibility("hidden")));
void Unk_ead080_set(const Unk_ead080*, Unk_ead080_arg1*) __attribute__((visibility("hidden")));
void Unk_ead090_set(const Unk_ead090*, Unk_ead090_arg1*) __attribute__((visibility("hidden")));
void Unk_5d7c40(Unk_5d7c40_Self*, s32, Unk_5edec0*);
extern void* Unk_2773fd8;
void Unk_eeb350(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ea9e50
void Unk_ea9e50(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_ea9e60(*self, *p1_, a2);
}

// 0x7100eaa580
void Unk_eaa580(void* a0, Unk_eaa580_Func a1) {
    Unk_eaa580_Self* self = static_cast<Unk_eaa580_Self*>(a0);
    void* p0 = self->field_50;
    Unk_eaa580_Locala0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v0 = (&a1)->field_10;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)((&a1)->field_20, l0.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(&a1);
    }
    Unk_eab4f0(p0, &l0);
    u64 v1 = l0.field_8;
    if (v1 == 0) {
        return;
    }
    void* p1 = l0.field_20;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(p1);
}

// 0x7100eac750
void Unk_eac750(void* a0) {
    Unk_eac750_Self* self = static_cast<Unk_eac750_Self*>(a0);
    nn::oe::SetFocusHandlingMode(static_cast<nn::oe::FocusHandlingMode>(0));
    nn::oe::SetOperationModeChangedNotificationEnabled(true);
    u32 r0 = nn::oe::GetOperationMode();
    if (r0 <= 1) {
        self->field_350 = r0;
    }
    u64 v0 = self->field_68;
    if (v0 != 0) {
        void* p0 = self->field_80;
        self->field_70 = 0;
        self->field_78 = 0;
        self->field_60 = 0;
        self->field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    self->field_60 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eace80));
    self->field_68 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacf00_update));
    self->field_70 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacf10_update));
    self->field_78 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacf20_update));
    u64 v1 = self->field_108;
    if (v1 != 0) {
        void* p1 = self->field_120;
        self->field_110 = 0;
        self->field_118 = 0;
        self->field_100 = 0;
        self->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    self->field_100 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacf30));
    self->field_108 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacfc0_update));
    self->field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacfd0_update));
    self->field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacfe0_update));
    u64 v2 = self->field_1a8;
    void* p2 = self->field_50;
    void* p3 = self->field_f0;
    void* p4 = self->field_190;
    Unk_eac750_Self** p5;
    if (v2 != 0) {
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<Unk_eac750_Self**>(self->field_1c0));
        p5 = reinterpret_cast<Unk_eac750_Self**>(self->field_1c0);
    } else {
        p5 = reinterpret_cast<Unk_eac750_Self**>(self->field_1c0);
    }
    *p5 = self;
    void* p6 = self->field_230;
    self->field_1a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_eacff0));
    self->field_1a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ead020_update));
    self->field_1b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ead030_set));
    self->field_1b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ead040_set));
    u64 v3 = self->field_248;
    Unk_eac750_Self** p7;
    if (v3 != 0) {
        self->field_250 = 0;
        self->field_258 = 0;
        self->field_240 = 0;
        self->field_248 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<Unk_eac750_Self**>(self->field_260));
        p7 = reinterpret_cast<Unk_eac750_Self**>(self->field_260);
    } else {
        p7 = reinterpret_cast<Unk_eac750_Self**>(self->field_260);
    }
    *p7 = self;
    self->field_240 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ead050));
    self->field_248 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ead060_update));
    self->field_250 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ead080_set));
    self->field_258 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ead090_set));
    void* p8 = Unk_2773fd8;
    Unk_5d7c40(static_cast<Unk_5d7c40_Self*>(p8), 0, static_cast<Unk_5edec0*>(p2));
    Unk_5d7c40(static_cast<Unk_5d7c40_Self*>(p8), 1, static_cast<Unk_5edec0*>(p3));
    Unk_5d7c40(static_cast<Unk_5d7c40_Self*>(p8), 2, static_cast<Unk_5edec0*>(p4));
    Unk_5d7c40(static_cast<Unk_5d7c40_Self*>(p8), 4, static_cast<Unk_5edec0*>(p6));
}

// 0x7100eacf30
void Unk_eacf30() {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    if (p0 == nullptr) {
        return;
    }
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    p1->field_c74 = 1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    void* p2 = p0->field_d0;
    if (p2 == nullptr) {
        return;
    }
    Unk_eeb350(p2, false);
}
