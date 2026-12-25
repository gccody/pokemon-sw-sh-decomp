// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e4ae20_Entry;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <>
struct std::__1::vector<Unk_e4ae20_Entry, Unk_2771620_Allocator<Unk_e4ae20_Entry>> {
    void reserve(u64);
};
struct Unk_e4afa0_Item;
struct Unk_e4b0e0;
struct Unk_e4b290;
struct Unk_e4b440;
struct Unk_e4b5f0;
struct Unk_e4bb70;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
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
struct Unk_23f2048 : Unk_236d378 {
    void vf0();
    Unk_23f2048();
    u8 _44[0x4];
    s32 field_48;
    s32 field_4c;
    u8 _50[0x14];
    u32 field_64;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u32 field_120;
    u8 _124[0x4];
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u32 field_150;
    u8 _154[0x4];
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u32 field_180;
    u8 _184[0x4];
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u32 field_1b0;
    u8 _1b4[0x4];
    u64 field_1b8;
    bool field_1c0;
    u8 _1c1[0x3];
    u32 field_1c4;
    u16 field_1c8;
    bool field_1ca;
    u8 _1cb[0x5];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u32 field_218;
    u8 _21c[0x4];
    u64 field_220;
    u8 _228[0x28];
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
};
PKMN_OFFSET_ASSERT(Unk_23f2048, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1ca, 0x1ca);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_268, 0x268);
template <>
struct std::__1::vector<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b0e0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b0e0>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b290>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b290>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b440>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b440>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e4b5f0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b5f0>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_e4bb70, Unk_2771620_Allocator<Unk_e4bb70>> {
    void reserve(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_e4b7a0(void*, void*);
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
extern u32 Unk_2771620;
extern Unk_1f07bd0_Data Unk_1f07bd0;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    void* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            void* p0 = reinterpret_cast<void**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23f2048*>(this)) + 0x44) =
        0x300000100;
    field_8 = p1;
}

// 0x7100e4aac0
Unk_23f2048::Unk_23f2048() : Unk_236d378() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0x452be0000000001e;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x54) = 0x453b80004ae6ca08;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x5c) = 0x459c40004b095440;
    field_64 = 0x4b262b10;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r1 != nullptr) {
        u64 v1 = r1->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    u64 v4;
    if (v3 == 0) {
        u64 r2 = Unk_65d700();
        v4 = r2;
    } else {
        v4 = v3;
    }
    field_80 = v4;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v7;
    if (r3 != nullptr) {
        u64 v5 = r3->field_80;
        if (v5 != 0) {
            u64 v6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) - 0x8)[v5];
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    u64 v8;
    if (v7 == 0) {
        u64 r4 = Unk_65d700();
        v8 = r4;
    } else {
        v8 = v7;
    }
    field_c8 = 0;
    field_b0 = v8;
    field_b8 = 0;
    field_c0 = 0;
    field_d0 = 0;
    field_d8 = 0;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v11;
    if (r5 != nullptr) {
        u64 v9 = r5->field_80;
        if (v9 != 0) {
            u64 v10 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r5) - 0x8)[v9];
            v11 = v10;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    u64 v12;
    if (v11 == 0) {
        u64 r6 = Unk_65d700();
        v12 = r6;
    } else {
        v12 = v11;
    }
    field_f8 = 0;
    field_e0 = v12;
    field_e8 = 0;
    field_f0 = 0;
    field_100 = 0;
    field_108 = 0;
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v15;
    if (r7 != nullptr) {
        u64 v13 = r7->field_80;
        if (v13 != 0) {
            u64 v14 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r7) - 0x8)[v13];
            v15 = v14;
        } else {
            v15 = 0;
        }
    } else {
        v15 = 0;
    }
    u64 v16;
    if (v15 == 0) {
        u64 r8 = Unk_65d700();
        v16 = r8;
    } else {
        v16 = v15;
    }
    field_110 = v16;
    field_118 = 0;
    field_120 = 0;
    field_128 = 0;
    field_130 = 0;
    field_138 = 0;
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v19;
    if (r9 != nullptr) {
        u64 v17 = r9->field_80;
        if (v17 != 0) {
            u64 v18 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r9) - 0x8)[v17];
            v19 = v18;
        } else {
            v19 = 0;
        }
    } else {
        v19 = 0;
    }
    u64 v20;
    if (v19 == 0) {
        u64 r10 = Unk_65d700();
        v20 = r10;
    } else {
        v20 = v19;
    }
    field_140 = v20;
    field_148 = 0;
    field_150 = 0;
    field_158 = 0;
    field_160 = 0;
    field_168 = 0;
    Unk_17e9010_Result* r11 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v23;
    if (r11 != nullptr) {
        u64 v21 = r11->field_80;
        if (v21 != 0) {
            u64 v22 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r11) - 0x8)[v21];
            v23 = v22;
        } else {
            v23 = 0;
        }
    } else {
        v23 = 0;
    }
    u64 v24;
    if (v23 == 0) {
        u64 r12 = Unk_65d700();
        v24 = r12;
    } else {
        v24 = v23;
    }
    field_170 = v24;
    field_178 = 0;
    field_180 = 0;
    field_190 = 0;
    field_198 = 0;
    field_188 = 0;
    Unk_17e9010_Result* r13 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v27;
    if (r13 != nullptr) {
        u64 v25 = r13->field_80;
        if (v25 != 0) {
            u64 v26 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r13) - 0x8)[v25];
            v27 = v26;
        } else {
            v27 = 0;
        }
    } else {
        v27 = 0;
    }
    u64 v28;
    if (v27 == 0) {
        u64 r14 = Unk_65d700();
        v28 = r14;
    } else {
        v28 = v27;
    }
    field_1a0 = v28;
    field_1a8 = 0;
    field_1b0 = 0;
    field_1b8 = 0;
    field_1c0 = false;
    field_1c4 = static_cast<u32>(-1);
    field_1c8 = 0;
    field_1ca = false;
    field_1d0 = 0;
    field_1d8 = 0;
    u64 v29 = Unk_1f07bd0.field_0;
    u64 v30 = Unk_1f07bd0.field_8;
    field_1f0 = 0;
    field_1e0 = v29;
    field_1e8 = v30;
    field_1f8 = 0;
    field_200 = 0;
    Unk_17e9010_Result* r15 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v33;
    if (r15 != nullptr) {
        u64 v31 = r15->field_80;
        if (v31 != 0) {
            u64 v32 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r15) - 0x8)[v31];
            v33 = v32;
        } else {
            v33 = 0;
        }
    } else {
        v33 = 0;
    }
    u64 v34;
    if (v33 == 0) {
        u64 r16 = Unk_65d700();
        v34 = r16;
    } else {
        v34 = v33;
    }
    field_208 = v34;
    field_210 = 0;
    field_218 = 0;
    field_220 = 0;
    field_268 = 0;
    field_260 = 0;
    field_258 = 0;
    field_250 = 0;
    reinterpret_cast<std::__1::vector<Unk_e4ae20_Entry, Unk_2771620_Allocator<Unk_e4ae20_Entry>>*>(
        &field_68)
        ->reserve(0x100);
    reinterpret_cast<std::__1::vector<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>>*>(
        &field_c8)
        ->reserve(0x100);
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_e4b0e0>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b0e0>>>*>(
        &field_f8)
        ->reserve(field_48);
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_e4b290>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b290>>>*>(
        &field_128)
        ->reserve(field_48);
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_e4b440>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b440>>>*>(
        &field_158)
        ->reserve(field_48);
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_e4b5f0>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e4b5f0>>>*>(
        &field_188)
        ->reserve(field_4c);
    Unk_e4b7a0(this, field_8);
    field_250 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    reinterpret_cast<std::__1::vector<Unk_e4bb70, Unk_2771620_Allocator<Unk_e4bb70>>*>(&field_1f0)
        ->reserve(3);
}
