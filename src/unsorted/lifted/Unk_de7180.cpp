// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23f0f80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f0f80 : Unk_236d378, Unk_23f0f80_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23f0f80();
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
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
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f0f80, field_d0, 0xd0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f0fe8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f0fe8 : Unk_236d378, Unk_23f0fe8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23f0fe8();
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    u64 field_d0;
    u8 _d8[0x28];
    u64 field_100;
    u64 field_108;
    u8 _110[0x22];
    bool field_132;
};
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f0fe8, field_132, 0x132);
struct Unk_23f1050_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f1050 : Unk_236d378, Unk_23f1050_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23f1050();
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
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
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_23f1050, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f1050, field_d0, 0xd0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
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
    field_8 = v2;
}

// 0x7100de7180
Unk_23f0f80::Unk_23f0f80() : Unk_236d378() {
    field_50 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_58 = 0;
    field_60 = 0;
    field_68 = 0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5;
    if (r1 != nullptr) {
        u64 v3 = r1->field_80;
        if (v3 != 0) {
            u64 v4 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v3];
            v5 = v4;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    u64 v6;
    if (v5 == 0) {
        u64 r2 = Unk_65d700();
        v6 = r2;
    } else {
        v6 = v5;
    }
    field_90 = v6;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v9;
    if (r3 != nullptr) {
        u64 v7 = r3->field_80;
        if (v7 != 0) {
            u64 v8 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) - 0x8)[v7];
            v9 = v8;
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    u64 v10;
    if (v9 == 0) {
        u64 r4 = Unk_65d700();
        v10 = r4;
    } else {
        v10 = v9;
    }
    field_b0 = v10;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = 0x3f800000;
}

// 0x7100de89d0
Unk_23f0fe8::Unk_23f0fe8() : Unk_236d378() {
    field_50 = 0;
    field_78 = 0;
    field_80 = 0;
    field_68 = 0;
    field_70 = 0;
    field_58 = 0;
    field_60 = 0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5;
    if (r1 != nullptr) {
        u64 v3 = r1->field_80;
        if (v3 != 0) {
            u64 v4 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v3];
            v5 = v4;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    u64 v6;
    if (v5 == 0) {
        u64 r2 = Unk_65d700();
        v6 = r2;
    } else {
        v6 = v5;
    }
    field_88 = v6;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v9;
    if (r3 != nullptr) {
        u64 v7 = r3->field_80;
        if (v7 != 0) {
            u64 v8 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) - 0x8)[v7];
            v9 = v8;
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    u64 v10;
    if (v9 == 0) {
        u64 r4 = Unk_65d700();
        v10 = r4;
    } else {
        v10 = v9;
    }
    field_a8 = v10;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0x3f800000;
    field_d0 = 0;
    field_132 = false;
    field_100 = 0;
    field_108 = 0;
}

// 0x7100dea090
Unk_23f1050::Unk_23f1050() : Unk_236d378() {
    field_50 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_58 = 0;
    field_60 = 0;
    field_68 = 0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5;
    if (r1 != nullptr) {
        u64 v3 = r1->field_80;
        if (v3 != 0) {
            u64 v4 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v3];
            v5 = v4;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    u64 v6;
    if (v5 == 0) {
        u64 r2 = Unk_65d700();
        v6 = r2;
    } else {
        v6 = v5;
    }
    field_90 = v6;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v9;
    if (r3 != nullptr) {
        u64 v7 = r3->field_80;
        if (v7 != 0) {
            u64 v8 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) - 0x8)[v7];
            v9 = v8;
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    u64 v10;
    if (v9 == 0) {
        u64 r4 = Unk_65d700();
        v10 = r4;
    } else {
        v10 = v9;
    }
    field_b0 = v10;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = 0x3f800000;
}
