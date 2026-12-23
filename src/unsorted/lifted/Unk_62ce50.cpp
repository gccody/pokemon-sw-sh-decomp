// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_62ce50_Self {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    const char* field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x8];
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u32 field_130;
    u8 _134[0x4];
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u32 field_160;
    u8 _164[0x14];
    u64 field_178;
    u8 field_180[0x80];
    u8 field_200[0x88];
    u8 field_288[0x88];
    u8 field_310[0x88];
    u8 field_398[0x88];
    u8 field_420[0x84];
    bool field_4a4;
    u8 _4a5[0x3];
    u64 field_4a8;
    u64 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_4a4, 0x4a4);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_62ce50_Self, field_4b0, 0x4b0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d2e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d2e8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;

// 0x710062ce50
u64 Unk_62ce50(void* a0) {
    Unk_62ce50_Self* self = static_cast<Unk_62ce50_Self*>(a0);
    self->field_0 = 0xcbf29ce484222645;
    self->field_8 = "";
    self->field_58 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_20 = 0xcbf29ce484222645;
    self->field_28 = "";
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_48 = 0;
    self->field_50 = 0;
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
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    self->field_60 = v3;
    self->field_68 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    self->field_88 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    self->field_90 = v7;
    self->field_98 = 0;
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    self->field_c0 = v11;
    self->field_c8 = 0;
    self->field_d0 = 0;
    self->field_d8 = 0;
    self->field_e0 = 0;
    self->field_e8 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    self->field_f0 = v15;
    self->field_f8 = 0;
    self->field_100 = 0;
    self->field_108 = 0;
    self->field_110 = 0;
    self->field_118 = 0;
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v18;
    if (r8 != nullptr) {
        u64 v16 = r8->field_80;
        if (v16 != 0) {
            u64 v17 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r8) - 0x8)[v16];
            v18 = v17;
        } else {
            v18 = 0;
        }
    } else {
        v18 = 0;
    }
    u64 v19;
    if (v18 == 0) {
        u64 r9 = Unk_65d700();
        v19 = r9;
    } else {
        v19 = v18;
    }
    self->field_120 = v19;
    self->field_128 = 0;
    self->field_130 = 0;
    self->field_138 = 0;
    self->field_140 = 0;
    self->field_148 = 0;
    Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v22;
    if (r10 != nullptr) {
        u64 v20 = r10->field_80;
        if (v20 != 0) {
            u64 v21 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r10) - 0x8)[v20];
            v22 = v21;
        } else {
            v22 = 0;
        }
    } else {
        v22 = 0;
    }
    u64 v23;
    if (v22 == 0) {
        u64 r11 = Unk_65d700();
        v23 = r11;
    } else {
        v23 = v22;
    }
    self->field_150 = v23;
    self->field_158 = 0;
    self->field_160 = 0;
    memset(self->field_200, 0, 0x20);
    memset(self->field_180, 0, 0x20);
    new (reinterpret_cast<u8*>(self) + 0x280) Unk_236d2e8;
    new (reinterpret_cast<u8*>(self) + 0x390) Unk_236d2e8;
    memset(self->field_310, 0, 0x20);
    memset(self->field_288, 0, 0x28);
    memset(self->field_420, 0, 0x20);
    memset(self->field_398, 0, 0x28);
    self->field_4a4 = false;
    new (reinterpret_cast<u8*>(self) + 0x170) Unk_236d2e8;
    self->field_178 = 0;
    self->field_4b0 = static_cast<u64>(-1);
    self->field_4a8 = static_cast<u64>(-1);
    return v23;
}
