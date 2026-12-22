// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1357640;
struct Unk_14b2b20_Part;
struct Unk_17b7510;
struct Unk_67bdb0;
struct Unk_767720;
struct Unk_7863b0_Accessor;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_13031a0_S0 {
    u64 _0[0x2];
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
struct Unk_67be60;
struct Unk_242f3e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_242f3e0 : Unk_236d378, Unk_242f3e0_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_242f3e0(void*, u64);
    u32 field_50;
    u8 _54[0x4];
    Unk_67be60* field_58;
};
PKMN_OFFSET_ASSERT(Unk_242f3e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_242f3e0, field_58, 0x58);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1305970_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_1305970_Arg1* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_1305970_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1307060_S2 {
    u8 field_0;
    u8 field_1;
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1307060_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1307060_S2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1307060_S2, field_2, 0x2);
struct Unk_1307060_S0 {
    u64 _0[0x32];
    Unk_1307060_S2* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1307060_S0, field_190, 0x190);
struct Unk_1307060_S1 {
    u64 _0[0xb];
    Unk_1307060_S0* field_58;
    u8 _60[0xb0];
};
PKMN_OFFSET_ASSERT(Unk_1307060_S1, field_58, 0x58);
struct Unk_1307060_Self {
    u64 _0[0x15f];
    u32 field_af8;
};
PKMN_OFFSET_ASSERT(Unk_1307060_Self, field_af8, 0xaf8);
struct Unk_1309ba0_Self_58_0;
struct Unk_1309ba0_Self {
    u64 _0[0xb];
    Unk_1309ba0_Self_58_0** field_58;
    u8 _60[0x18];
    void* field_78;
    u8 _80[0xe0];
    void* field_160;
    u8 _168[0x4];
    f32 field_16c;
};
PKMN_OFFSET_ASSERT(Unk_1309ba0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1309ba0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1309ba0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1309ba0_Self, field_16c, 0x16c);
struct Unk_1309ba0_Self_58_0 {
    u64 _0[0xa];
    f32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1309ba0_Self_58_0, field_50, 0x50);
struct Unk_17b7510_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
};
struct Unk_17ac790_Result {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17ac790_Result, field_4, 0x4);
struct Unk_246aa70 {
    Unk_246aa70();
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    bool field_20;
    u8 _21[0x3];
    u32 field_24;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_246aa70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_30, 0x30);
struct Unk_242f620 {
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
    virtual void vf13();
    virtual void vf14();
    Unk_242f620() {}
};
bool Unk_1357640_check(const Unk_1357640*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_786420(const Unk_7863b0_Accessor*, u32);
u32 Unk_764c30(u64, u32);
u32 Unk_767720_call(const Unk_767720*);
void Unk_786410(Unk_7863b0_Accessor*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern const u32 Unk_1f3358c[] __attribute__((visibility("hidden")));
extern u8 Unk_1f1ebc4 __attribute__((visibility("hidden")));
void Unk_67d910(void*, void*);
s32 Unk_130b660(void*, void*, f32, void*);
Unk_17ac790_Result* Unk_17ac790(Unk_14b2b20_Part*, const char*);
Unk_17b7510_Result* Unk_17b7510_get(const Unk_17b7510*);
u32 Unk_130ea60(u64, u32);
void* Unk_130e1b0(u64, u32, u32);
u32 Unk_130e1d0(u32);
void Unk_17b7520(void*, void*);
extern u64 Unk_24ba5c8;
void Unk_130b320(void*, void*, f32, void*);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_177dd60(void*);
extern Unk_246aa70 Unk_27ef2d0 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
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

// 0x7101300740
bool Unk_1300740(void*, u32 a1) {
    switch (a1) {
        case 0:
        case 1:
        case 8:
        case 0xb: {
            Unk_24ba4e0_Data_0_1f0* p0 = Unk_24ba4e0->field_1f0;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf2();
                bool r0 = Unk_1357640_check(reinterpret_cast<const Unk_1357640*>(p0));
                reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf3();
                return r0;
            }
            return Unk_1357640_check(nullptr);
        }
        default:
            return false;
    }
}

// 0x71013007e0
bool Unk_13007e0(void*, u32 a1) {
    switch (a1) {
        case 0:
        case 1:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
            return true;
        default:
            return false;
    }
}

// 0x71013031a0
s32 Unk_13031a0(void* a0, u32 a1) {
    Unk_13031a0_S0 l0;
    u32 r0;
    u32 v0;
    u32 v1;
    u32 r1;
    s32 v2;
    u32 r2;
    u32 v3;
    s32 v4;
    s32 r3;
    u32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    s32 r4;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 r5;
    s32 v12;
    u32 r6;
    u32 r7;
    u32 r8;
    u32 r9;
    u32 r10;
    Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l0), a1);
    if (Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x32) != 0) {
        r0 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x3c);
        if (static_cast<s32>(r0) < 0) {
            v0 = 0;
            v1 = r0;
        label0:;
            r1 = Unk_764c30(reinterpret_cast<u64>(a0), v0);
            if (r1 == 0) {
                v2 = 0;
            } else {
                v2 = static_cast<s32>(__builtin_ceilf(static_cast<f32>(r1) /
                                                      static_cast<f32>(static_cast<s32>(-v1))));
            }
            r2 = Unk_767720_call(static_cast<const Unk_767720*>(a0));
            if (r2 > 0x63) {
                v3 = r2;
                v4 = 0;
            } else {
                r3 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x44);
                if (r3 < 1) {
                    v3 = r2;
                    v4 = 0;
                } else {
                    v5 = 0x64 - r2;
                    v6 = static_cast<s32>(
                        __builtin_ceilf(static_cast<f32>(v5) / static_cast<f32>(r3)));
                    v3 = r2 + v5 * v6;
                    v4 = v6;
                }
            }
            if (v3 - 0x64 > 0x3b) {
                v7 = v3;
                v8 = v4;
            } else {
                r4 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x45);
                if (r4 < 1) {
                    v7 = v3;
                    v8 = v4;
                } else {
                    v9 = 0xa0 - v3;
                    v10 = static_cast<s32>(
                        __builtin_ceilf(static_cast<f32>(v9) / static_cast<f32>(r4)));
                    v7 = v3 + v9 * v10;
                    v8 = v4 + v10;
                }
            }
            if (v7 - 0xa0 > 0x5e) {
                v11 = v8;
            } else {
                r5 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x46);
                if (r5 < 1) {
                    v11 = v8;
                } else {
                    v11 = v8 + static_cast<s32>(__builtin_ceilf(static_cast<f32>(0xff - v7) /
                                                                static_cast<f32>(r5)));
                }
            }
            v12 = v11 > v2 ? v11 : v2;
        label1:;
            Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l0));
            return v12;
        }
    }
    if (Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x33) != 0) {
        r6 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x3d);
        if (static_cast<s32>(r6) < 0) {
            v0 = 1;
            v1 = r6;
            goto label0;
        }
    }
    if (Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x34) != 0) {
        r7 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x3e);
        if (static_cast<s32>(r7) < 0) {
            v0 = 2;
            v1 = r7;
            goto label0;
        }
    }
    if (Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x36) != 0) {
        r8 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x40);
        if (static_cast<s32>(r8) < 0) {
            v0 = 3;
            v1 = r8;
            goto label0;
        }
    }
    if (Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x37) != 0) {
        r9 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x41);
        if (static_cast<s32>(r9) < 0) {
            v0 = 4;
            v1 = r9;
            goto label0;
        }
    }
    if (Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x35) != 0) {
        r10 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), 0x3f);
        if (static_cast<s32>(r10) < 0) {
            v0 = 5;
            v1 = r10;
            goto label0;
        }
        v12 = -1;
    } else {
        v12 = -1;
    }
    goto label1;
}

// 0x7101305970
Unk_242f3e0::Unk_242f3e0(void* a0, u64 a1) : Unk_236d378() {
    Unk_1305970_Arg1* p1_ = static_cast<Unk_1305970_Arg1*>(a0);
    field_50 = 0;
    field_58 = nullptr;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r1->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v3] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_67be60* r2 = p1_->vf2(0x80, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_67be60(static_cast<u32>(a1) + 3);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_1305970_Self_58_48*>(&r2->field_48)->vf2();
    }
    Unk_67be60* p0 = field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1305970_Self_58_48*>(&p0->field_48)->vf3();
        field_58 = nullptr;
    }
    field_58 = r2;
}

// 0x7101307060
u64 Unk_1307060(void* a0, u32 a1, u32 a2) {
    Unk_1307060_Self* self = static_cast<Unk_1307060_Self*>(a0);
    u32 v0 = self->field_af8;
    u32 v1 = Unk_1f3358c[v0];
    Unk_1307060_S0* p0 = reinterpret_cast<Unk_1307060_S1*>(self)[v1].field_58;
    Unk_1307060_S2* p1 = p0->field_190;
    u8 v2 = p1->field_0;
    if (v2 < a1) {
        return reinterpret_cast<u64>(&Unk_1f1ebc4);
    }
    u8 v3 = p1->field_1;
    if (v3 < a2) {
        return reinterpret_cast<u64>(&Unk_1f1ebc4);
    }
    u16 v4 = reinterpret_cast<u16*>(p1->field_2)[a1];
    u8 v5 =
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2>*>(p1->field_2) + v2)[a2 + v3 * a1];
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v4)) +
           static_cast<u64>(v5);
}

// 0x7101307950
bool Unk_1307950(void*, void* a1) {
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = *p1_;
    if (static_cast<u32>(v0 - 0x430) < 0x20) {
        *p1_ = v0 - 0x20;
        return true;
    }
    switch (v0) {
        case 0xe3:
        case 0xe5:
        case 0xec:
        case 0xf0:
        case 0xf2:
        case 0xf8:
        case 0xf9:
        case 0xfd:
        case 0xfe:
            *p1_ = v0 - 0x20;
            return true;
        default:
            return false;
    }
}

// 0x7101309ba0
bool Unk_1309ba0(void* a0, void* a1) {
    Unk_1309ba0_Self* self = static_cast<Unk_1309ba0_Self*>(a0);
    Unk_67d910(self, a1);
    f32 v0 = self->field_16c;
    void* p0 = self->field_78;
    void* p1 = self->field_160;
    s32 r0 = Unk_130b660(p0, p1, v0, nullptr);
    Unk_1309ba0_Self_58_0** p2 = self->field_58;
    Unk_1309ba0_Self_58_0* p3 = *p2;
    f32 v1 = p3->field_50;
    return !(v1 < static_cast<f32>(r0));
}

// 0x710130b1e0
u32 Unk_130b1e0(void* a0, u32 a1, u32 a2) {
    Unk_17ac790_Result* r0 = Unk_17ac790(static_cast<Unk_14b2b20_Part*>(a0), "size");
    if (Unk_17b7510_get(static_cast<const Unk_17b7510*>(a0)) != nullptr) {
        Unk_17b7510_Result* r1 = Unk_17b7510_get(static_cast<const Unk_17b7510*>(a0));
        if (r1->vf9() != 2) {
            return a2;
        }
    }
    u32 v1;
    if (r0 != nullptr) {
        u64 v0 = static_cast<u64>(r0->field_4);
        v1 = Unk_130ea60(Unk_24ba5c8, *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + v0));
    } else {
        v1 = a2;
    }
    u64 v2 = Unk_24ba5c8;
    void* r2 = Unk_130e1b0(v2, v1, Unk_130e1d0(a1));
    if (Unk_17b7510_get(static_cast<const Unk_17b7510*>(a0)) != nullptr) {
        return v1;
    }
    Unk_17b7520(a0, r2);
    return v1;
}

// 0x710130b590
void Unk_130b590(void* a0, Unk_14b2b20_Part* a1, u32) {
    Unk_17b7510_Result* r0 = Unk_17b7510_get(reinterpret_cast<const Unk_17b7510*>(a1));
    s32 r1 = r0->vf4();
    Unk_17ac790_Result* r2 = Unk_17ac790(a1, "g_fw");
    f32 v0;
    Unk_17ac790_Result* p0;
    if (r2 == nullptr) {
        Unk_17ac790_Result* r3 = Unk_17ac790(a1, "g2d_fw");
        if (r3 == nullptr) {
            v0 = static_cast<f32>(r1);
            if (a1 != nullptr && Unk_17ac790(a1, "n_sh") == nullptr) {
                Unk_17ac790(a1, "no_short");
            }
            Unk_17b7510_Result* r4 = Unk_17b7510_get(reinterpret_cast<const Unk_17b7510*>(a1));
            Unk_130b320(Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(a0)), r4, v0, nullptr);
            return;
        }
        p0 = r3;
    } else {
        p0 = r2;
    }
    f32 v1 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(p0->field_4));
    v0 = v1;
    if (a1 != nullptr && Unk_17ac790(a1, "n_sh") == nullptr) {
        Unk_17ac790(a1, "no_short");
    }
    Unk_17b7510_Result* r5 = Unk_17b7510_get(reinterpret_cast<const Unk_17b7510*>(a1));
    Unk_130b320(Unk_67bdb0_getField58(static_cast<const Unk_67bdb0*>(a0)), r5, v0, nullptr);
}

// 0x710130c6c0
void Unk_130c6c0() {
    new (&Unk_27ef2d0) Unk_246aa70();
    new (&Unk_27ef2d0) Unk_242f620;
    Unk_27ef2d0.field_24 = 1;
    Unk_27ef2d0.field_20 = false;
    Unk_27ef2d0.field_18 = 0;
    Unk_27ef2d0.field_28 = 0;
    Unk_27ef2d0.field_8 = 0xff000000ff000000;
    Unk_27ef2d0.field_30 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_177dd60), &Unk_27ef2d0, &__dso_handle);
}
