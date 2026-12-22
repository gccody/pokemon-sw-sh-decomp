// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b770;
struct Unk_23f4660;
struct Unk_23f4760;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_1262690_Self {
    u8 _0[0x100];
    u8 field_100[0x4cb];
    u8 field_5cb;
    u8 _5cc[0xc];
    u64 field_5d8;
    u64 field_5e0;
    u8 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_1262690_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1262690_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_1262690_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_1262690_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1262690_Self, field_5e8, 0x5e8);
struct Unk_12626f0_Self {
    u8 _0[0x100];
    u8 field_100[0x4cb];
    u8 field_5cb;
    bool field_5cc;
    u8 _5cd[0xb];
    u64 field_5d8;
    u8 _5e0[0x8];
    u8 field_5e8;
    u8 _5e9[0x7];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_12626f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12626f0_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_12626f0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12626f0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12626f0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12626f0_Self, field_5f0, 0x5f0);
struct Unk_1262a60_Arg1 {
    u8 _0[0x68];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1262a60_Arg1, field_68, 0x68);
struct Unk_1262a70_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1262a70_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1262a70_Localb0, field_78, 0x78);
struct Unk_1262a70_Self_528;
struct Unk_1262a70_Self {
    u8 _0[0x528];
    Unk_1262a70_Self_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_1262a70_Self, field_528, 0x528);
struct Unk_1262a70_Self_528 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1262a70_Self_528, field_48, 0x48);
void Unk_e833a0(Unk_23f4760*, const char*);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_e806b0(Unk_23f4660*, bool, bool);
u32 Unk_136b770_getField12c(const Unk_136b770*);
void Unk_14bd9b0(void*, u32, u32, u32, void*);

// 0x7101262690
void Unk_1262690(void* a0) {
    Unk_1262690_Self* self = static_cast<Unk_1262690_Self*>(a0);
    if (self->field_5cb == 0) {
        return;
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_out");
    self->field_5cb = 0;
    if (self->field_5e8 == 0) {
        return;
    }
    self->field_5e0 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
        self->field_5d8;
    self->field_5e8 = 0;
}

// 0x71012626f0
void Unk_12626f0(void* a0) {
    Unk_12626f0_Self* self = static_cast<Unk_12626f0_Self*>(a0);
    if (self->field_5cb != 0) {
        return;
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_in");
    self->field_5cb = 1;
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    self->field_5cc = false;
    if (self->field_5e8 != 0) {
        return;
    }
    self->field_5f0 = 0;
    self->field_5d8 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    self->field_5e8 = 1;
}

// 0x7101262a60
void Unk_1262a60(void* a0, void* a1) {
    Unk_1262a60_Arg1* p1_ = static_cast<Unk_1262a60_Arg1*>(a1);
    p1_->field_68 = 8;
}

// 0x7101262a70
void Unk_1262a70(void* a0, u32 a1, void* a2) {
    Unk_1262a70_Self* self = static_cast<Unk_1262a70_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    if (a1 > 7) {
        return;
    }
    void* p0 = *p2_;
    if (p0 == nullptr) {
        return;
    }
    Unk_1262a70_Self_528* p1 = self->field_528;
    void* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1262a70_Self_528_48*>(&p1->field_48)->vf2();
        void* p2 = *p2_;
        p3 = p2;
    } else {
        p3 = p0;
    }
    u32 r0 = Unk_136b770_getField12c(static_cast<const Unk_136b770*>(p3));
    Unk_1262a70_Localb0 l0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_14bd9b0(p1, a1, r0, 1, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1262a70_Self_528_48*>(&p1->field_48)->vf3();
}
