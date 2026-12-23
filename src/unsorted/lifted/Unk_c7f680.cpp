// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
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
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_c7f680_Arg1;
struct Unk_23dd7c0 : Unk_236d378 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_23dd7c0(void*, void*);
    u8 _44[0x4];
    Unk_c7f680_Arg1* field_48;
    u8 _50[0x8];
    struct {
        u64 field_58;
        u64 field_60;
    };
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x8];
    Unk_c7f680_Arg1* field_80;
    u64 field_88;
    u8 _90[0x20];
    u64 field_b0;
    u8 _b8[0x8];
    Unk_c7f680_Arg1* field_c0;
    u64 field_c8;
    u8 _d0[0x20];
    u64 field_f0;
    u8 _f8[0x8];
    void* field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x18];
    u32 field_130;
    u8 _134[0x4];
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u32 field_158;
    u8 _15c[0x4];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u32 field_178;
    u8 _17c[0x4];
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u32 field_1b0;
    u8 _1b4[0x4];
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
    u8 _1d4[0x4];
    u64 field_1d8;
    u32 field_1e0;
    u8 _1e4[0x4];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u32 field_208;
    u8 _20c[0x4];
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u32 field_228;
    u8 _22c[0x4];
    u64 field_230;
    u32 field_238;
};
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_238, 0x238);
struct Unk_c7f680_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_c80760_Element;
void Unk_c80760(void*, void*, u64, Unk_c80760_Element*, u64, void*);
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

// 0x7100c7f680
Unk_23dd7c0::Unk_23dd7c0(void* a0, void* a1) : Unk_236d378() {
    Unk_c7f680_Arg1* p1_ = static_cast<Unk_c7f680_Arg1*>(a0);
    field_60 = 0;
    field_58 = 0;
    field_70 = 0;
    field_80 = p1_;
    field_88 = 0x1fffffffffffffff;
    field_b0 = 0;
    void* p0 = &field_c0;
    field_c0 = p1_;
    field_c8 = 0x1fffffffffffffff;
    field_f0 = 0;
    field_100 = nullptr;
    field_108 = 0;
    field_110 = 0;
    Unk_c80760(
        p0, p1_->vf2(0x2000, 8), 0x400,
        reinterpret_cast<Unk_c80760_Element*>(static_cast<Unk_Stride<0x8>*>(field_100) + field_108),
        0, nullptr);
    field_130 = 7;
    field_138 = 0;
    field_140 = 0;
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
    field_148 = v6;
    field_150 = 0;
    field_158 = 0;
    field_160 = 0;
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
    field_168 = v10;
    field_170 = 0;
    field_178 = 0;
    field_180 = 0;
    field_188 = 0x3f800000;
    field_190 = 0;
    field_198 = 0;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v13;
    if (r5 != nullptr) {
        u64 v11 = r5->field_80;
        if (v11 != 0) {
            u64 v12 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r5) - 0x8)[v11];
            v13 = v12;
        } else {
            v13 = 0;
        }
    } else {
        v13 = 0;
    }
    u64 v14;
    if (v13 == 0) {
        u64 r6 = Unk_65d700();
        v14 = r6;
    } else {
        v14 = v13;
    }
    field_1a0 = v14;
    field_1a8 = 0;
    field_1b0 = 0;
    field_1b8 = 0;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v17;
    if (r7 != nullptr) {
        u64 v15 = r7->field_80;
        if (v15 != 0) {
            u64 v16 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r7) - 0x8)[v15];
            v17 = v16;
        } else {
            v17 = 0;
        }
    } else {
        v17 = 0;
    }
    u64 v18;
    if (v17 == 0) {
        u64 r8 = Unk_65d700();
        v18 = r8;
    } else {
        v18 = v17;
    }
    field_1c0 = v18;
    field_1c8 = 0;
    field_1d0 = 0;
    field_1d8 = 0;
    field_1e0 = 0x3f800000;
    field_1e8 = 0;
    field_1f0 = 0;
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v21;
    if (r9 != nullptr) {
        u64 v19 = r9->field_80;
        if (v19 != 0) {
            u64 v20 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r9) - 0x8)[v19];
            v21 = v20;
        } else {
            v21 = 0;
        }
    } else {
        v21 = 0;
    }
    u64 v22;
    if (v21 == 0) {
        u64 r10 = Unk_65d700();
        v22 = r10;
    } else {
        v22 = v21;
    }
    field_1f8 = v22;
    field_200 = 0;
    field_208 = 0;
    field_210 = 0;
    Unk_17e9010_Result* r11 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v25;
    if (r11 != nullptr) {
        u64 v23 = r11->field_80;
        if (v23 != 0) {
            u64 v24 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r11) - 0x8)[v23];
            v25 = v24;
        } else {
            v25 = 0;
        }
    } else {
        v25 = 0;
    }
    u64 v26;
    if (v25 == 0) {
        u64 r12 = Unk_65d700();
        v26 = r12;
    } else {
        v26 = v25;
    }
    field_218 = v26;
    field_220 = 0;
    field_228 = 0;
    field_230 = 0;
    field_238 = 0x3f800000;
    *reinterpret_cast<Unk_Block<0x10>*>(&field_58) = *static_cast<Unk_Block<0x10>*>(a1);
    field_48 = p1_;
}
