// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_5a0610_Object;
struct Unk_5bd160;
template <typename>
struct Unk_2771620_Allocator;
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
struct Unk_5a4e70_Self_10 {
    s32* field_0;
    u8 _8[0x49];
    bool field_51;
    u8 _52[0x6];
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_10, field_51, 0x51);
struct Unk_5a4e70_Self_40 {
    s32* field_0;
    u8 _8[0x48];
    u8 field_50;
    u8 _51[0x3];
    f32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_40, field_54, 0x54);
struct Unk_5a4e70_Self_70 {
    s32* field_0;
    u8 _8[0x48];
    u8 field_50;
    u8 _51[0xf];
    float32x4_t field_60;
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self_70, field_60, 0x60);
struct Unk_5a4e70_S0 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a4e70_S0, field_8, 0x8);
struct Unk_5a4e70_Self {
    u64 _0[0x2];
    Unk_5a4e70_Self_10* field_10;
    Unk_5a4e70_Self_10* field_18;
    u8 _20[0x20];
    Unk_5a4e70_Self_40* field_40;
    Unk_5a4e70_Self_40* field_48;
    u8 _50[0x20];
    Unk_5a4e70_Self_70* field_70;
    Unk_5a4e70_Self_70* field_78;
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5a4e70_Self, field_78, 0x78);
struct Unk_5a4e70_S1 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a4e70_S1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_5a4e70_S1, field_8, 0x8);
struct Unk_5a4e70_S2 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a4e70_S2, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_5a4e70_S2, field_8, 0x8);
struct Unk_5a4e70_S3 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a4e70_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a4e70_S3, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_5a4e70_S3, field_8, 0x8);
struct Unk_5bc820_Self_60;
struct Unk_5bc820_Self {
    u64 _0[0x6];
    u8 field_30[0x8];
    u64* field_38;
    u64* field_40;
    u64 field_48;
    u8 _50[0x10];
    Unk_5bc820_Self_60* field_60;
    Unk_5bc820_Self_60* field_68;
};
PKMN_OFFSET_ASSERT(Unk_5bc820_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5bc820_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5bc820_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5bc820_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5bc820_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bc820_Self, field_68, 0x68);
template <>
struct std::__1::vector<Unk_5bd160*, Unk_2771620_Allocator<Unk_5bd160*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5bc820_Self_60 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_5bc820_Self_60, field_0, 0x0);
f32 Unk_5a0870(const Unk_5a0610_Object*);
extern u8 Unk_2398628;
extern u8 Unk_2398650;
extern u8 Unk_2398590;
extern "C" void* memmove(void*, const void*, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71005a4e70
void Unk_5a4e70(void* a0, void* a1, void* a2) {
    Unk_5a4e70_Self* self = static_cast<Unk_5a4e70_Self*>(a0);
    s32* p2_ = static_cast<s32*>(a2);
    Unk_5a4e70_S0* p0;
    f32 r0;
    Unk_5a4e70_Self_10* p1;
    Unk_5a4e70_Self_10* p2;
    Unk_5a4e70_Self_10* p3;
    s32* p4;
    Unk_5a4e70_S1* p5;
    u16 v0;
    u16 v1;
    u8 v2;
    u32 v3;
    u16 v4;
    u32* p6;
    u64 v5;
    u32 v6;
    u32 v7;
    f32 v8;
    Unk_5a4e70_Self_40* p7;
    Unk_5a4e70_Self_40* p8;
    Unk_5a4e70_Self_40* p9;
    u8 v9;
    s32* p10;
    f32 v10;
    Unk_5a4e70_S2* p11;
    u16 v11;
    u16 v12;
    u8 v13;
    u32 v14;
    u16 v15;
    u32* p12;
    u64 v16;
    u32 v17;
    u32 v18;
    Unk_5a4e70_Self_70* p13;
    Unk_5a4e70_Self_70* p14;
    Unk_5a4e70_Self_70* p15;
    u8 v19;
    s32* p16;
    f32 v20;
    Unk_5a4e70_S3* p17;
    u16 v21;
    u16 v22;
    u8 v23;
    u32 v24;
    u16 v25;
    u32* p18;
    u32 v26;
    u64 v27;
    u32 v28;
    if (p2_ == nullptr) {
        return;
    }
    p0 = reinterpret_cast<Unk_5a4e70_S0*>(reinterpret_cast<u64>(p2_) - *p2_);
    if (p0->field_0 < 9) {
        return;
    }
    if (p0->field_8 == 0) {
        return;
    }
    r0 = Unk_5a0870(static_cast<const Unk_5a0610_Object*>(a1));
    p1 = self->field_10;
    p2 = self->field_18;
    if (p1 != p2) {
        p3 = p1;
        for (;;) {
            p4 = p3->field_0;
            p5 = reinterpret_cast<Unk_5a4e70_S1*>(reinterpret_cast<u64>(p4) - *p4);
            v0 = p5->field_0;
            if (v0 >= 7) {
                v1 = p5->field_6;
                if (static_cast<u64>(v1) != 0) {
                    v2 = reinterpret_cast<u8*>(p4)[v1];
                    v3 = v2;
                } else {
                    v3 = v1;
                }
                if (v0 >= 9) {
                    v4 = p5->field_8;
                    if (static_cast<u64>(v4) != 0) {
                        p6 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4) +
                                                    static_cast<u64>(v4));
                        v5 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p6) +
                                                   static_cast<u64>(*p6));
                        v6 = v3;
                    label0:;
                        p3->field_51 = reinterpret_cast<bool (*)(u64, f32)>(
                            reinterpret_cast<u64*>(&Unk_2398628)[v6])(v5, r0);
                        if (static_cast<void*>(p3 + 1) == p2) {
                            break;
                        }
                        p3 = p3 + 1;
                        continue;
                    }
                    v7 = v3;
                } else {
                    v7 = v3;
                }
            } else {
                v7 = 0;
            }
            v5 = 0;
            v6 = v7;
            goto label0;
        }
    }
    v8 = __builtin_truncf(r0);
    p7 = self->field_40;
    p8 = self->field_48;
    if (p7 != p8) {
        p9 = p7;
        for (;;) {
            v9 = p9->field_50;
            p10 = p9->field_0;
            v10 = v9 == 0 ? r0 : v8;
            p11 = reinterpret_cast<Unk_5a4e70_S2*>(reinterpret_cast<u64>(p10) - *p10);
            v11 = p11->field_0;
            if (v11 >= 7) {
                v12 = p11->field_6;
                if (static_cast<u64>(v12) != 0) {
                    v13 = reinterpret_cast<u8*>(p10)[v12];
                    v14 = v13;
                } else {
                    v14 = v12;
                }
                if (v11 >= 9) {
                    v15 = p11->field_8;
                    if (static_cast<u64>(v15) != 0) {
                        p12 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p10) +
                                                     static_cast<u64>(v15));
                        v16 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p12) +
                                                    static_cast<u64>(*p12));
                        v17 = v14;
                    label1:;
                        p9->field_54 = reinterpret_cast<f32 (*)(u64, f32)>(
                            reinterpret_cast<u64*>(&Unk_2398650)[v17])(v16, v10);
                        if (p8 == p9 + 1) {
                            break;
                        }
                        p9 = p9 + 1;
                        continue;
                    }
                    v18 = v14;
                } else {
                    v18 = v14;
                }
            } else {
                v18 = 0;
            }
            v16 = 0;
            v17 = v18;
            goto label1;
        }
    }
    p13 = self->field_70;
    p14 = self->field_78;
    if (p13 == p14) {
        return;
    }
    p15 = p13;
    for (;;) {
        v19 = p15->field_50;
        p16 = p15->field_0;
        v20 = v19 == 0 ? r0 : v8;
        p17 = reinterpret_cast<Unk_5a4e70_S3*>(reinterpret_cast<u64>(p16) - *p16);
        v21 = p17->field_0;
        if (v21 >= 7) {
            v22 = p17->field_6;
            if (static_cast<u64>(v22) != 0) {
                v23 = reinterpret_cast<u8*>(p16)[v22];
                v24 = v23;
            } else {
                v24 = v22;
            }
            if (v21 >= 9) {
                v25 = p17->field_8;
                if (static_cast<u64>(v25) != 0) {
                    p18 =
                        reinterpret_cast<u32*>(reinterpret_cast<u8*>(p16) + static_cast<u64>(v25));
                    v26 = v24;
                    v27 =
                        reinterpret_cast<u64>(reinterpret_cast<u8*>(p18) + static_cast<u64>(*p18));
                label2:;
                    p15->field_60 = reinterpret_cast<float32x4_t (*)(u64, f32)>(
                        reinterpret_cast<u64*>(&Unk_2398590)[v26])(v27, v20);
                    if (p14 == p15 + 1) {
                        break;
                    }
                    p15 = p15 + 1;
                    continue;
                }
                v28 = v24;
            } else {
                v28 = v24;
            }
        } else {
            v28 = 0;
        }
        v26 = v28;
        v27 = 0;
        goto label2;
    }
}

// 0x71005bc820
void Unk_5bc820(void* a0, u64 a1) {
    Unk_5bc820_Self* self = static_cast<Unk_5bc820_Self*>(a0);
    u64 l0;
    Unk_5bc820_Self_60* p0;
    Unk_5bc820_Self_60* p1;
    Unk_5bc820_Self_60* p2;
    Unk_5bc820_Self_60* p3;
    u64 v0;
    s64 v1;
    u64* p4;
    u64 v2;
    Unk_17e9010_Result* r0;
    u64 v3;
    u64* p5;
    l0 = a1;
    if (a1 == 0) {
        return;
    }
    p0 = self->field_60;
    p1 = self->field_68;
    if (p0 != p1 && p0->field_0 != a1) {
        p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                break;
            }
            if (p2->field_0 == a1) {
                p3 = p2;
                goto label0;
            }
            p2 = p2 + 1;
        }
        p3 = p1;
    } else {
        p3 = p0;
    }
label0:;
    v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p3 + 1);
    v1 = static_cast<s64>(v0) >> 3;
    if (p1 != p3 + 1) {
        memmove(p3, reinterpret_cast<const void*>(p3 + 1), v0);
    }
    self->field_68 = p3 + v1;
    p4 = self->field_38;
    if (p4 != self->field_40) {
        v2 = self->field_48;
        r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v2;
        ++r0->field_80;
        *p4 = l0;
        --r0->field_80;
        p5 = self->field_38;
        self->field_38 = p5 + 1;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_5bd160*, Unk_2771620_Allocator<Unk_5bd160*>>*>(
        self->field_30)
        ->__push_back_slow_path<Unk_5bd160* const&>(*reinterpret_cast<Unk_5bd160* const*>(&l0));
}
