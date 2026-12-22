// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_cb61b0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_cb61b0_Self, field_108, 0x108);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_23e11f0_0 {
    virtual ~Unk_23e11f0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23e11f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e11f0 : Unk_23e11f0_0, Unk_23e11f0_48 {
    ~Unk_23e11f0();
    Unk_23e11f0() {}
};
struct Unk_cb69c0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u8 _60[0x8];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 _110[0x60];
    u8 field_170[0x118];
    u64 field_288;
    u16 field_290;
};
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_cb69c0_Self, field_290, 0x290);
struct Unk_2399178 {
    Unk_2399178();
};
struct Unk_23e1258_0 {
    virtual ~Unk_23e1258_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23e1258_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e1258 : Unk_23e1258_0, Unk_23e1258_48 {
    ~Unk_23e1258();
    Unk_23e1258() {}
};
struct Unk_23dd4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd4b8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100cb61b0
void Unk_cb61b0(void* a0, u64) {
    Unk_cb61b0_Self* self = static_cast<Unk_cb61b0_Self*>(a0);
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    self->field_50 = 0;
    new (self) Unk_23e11f0;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_f0 = 0;
    self->field_8 = v2;
    self->field_88 = 0;
    self->field_f8 = 0;
    self->field_80 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d618;
    self->field_68 = 0;
}

// 0x7100cb69c0
void Unk_cb69c0(void* a0, u64 a1) {
    Unk_cb69c0_Self* self = static_cast<Unk_cb69c0_Self*>(a0);
    self->field_38 = 0;
    new (self) Unk_236d378;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    new (self) Unk_23e1258;
    self->field_50 = 0;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_68 = 0;
    self->field_f0 = 0;
    self->field_8 = v2;
    self->field_f8 = 0;
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_23dd4b8;
    self->field_58 = a1;
    new (reinterpret_cast<Unk_2399178*>(self->field_170)) Unk_2399178();
    self->field_288 = 0;
    self->field_290 = 0;
}
