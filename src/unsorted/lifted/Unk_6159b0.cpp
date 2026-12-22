// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_615ec0;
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
struct Unk_6159b0_Self_68;
struct Unk_239c9d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c9d8 : Unk_236d378, Unk_239c9d8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_239c9d8(void*);
    u32 field_50;
    u8 _54[0x14];
    Unk_6159b0_Self_68* field_68;
    struct {
        u64 field_70;
        u64 field_78;
        u64 field_80;
        u64 field_88;
    };
    u8 field_90[0x60];
    struct {
        u64 field_f0;
        u64 field_f8;
        u64 field_100;
        u64 field_108;
    };
    u8 field_110[0x60];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u32 field_198;
    u8 _19c[0x4];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u32 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1c8, 0x1c8);
struct Unk_6159b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_6159b0_Arg1 {
    u64 _0[0x1];
    Unk_6159b0_Self_68* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_b0, 0xb0);
template <>
struct std::__1::vector<Unk_615ec0, Unk_2771620_Allocator<Unk_615ec0>> {
    void __append(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6159b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x210];
    u64 field_260;
    u64 field_268;
    u8 _270[0x50];
    u64 field_2c0;
    u64 field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_2c8, 0x2c8);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1440() {}
};
struct Unk_619250_Local50_18;
struct Unk_619250_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_619250_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_619250_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_619250_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_619250_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_619250_Local50, field_18, 0x18);
struct Unk_619250_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_619250_Self_368;
struct Unk_619250_Self {
    u64 _0[0x6d];
    Unk_619250_Self_368* field_368;
    Unk_619250_Self_368* field_370;
};
PKMN_OFFSET_ASSERT(Unk_619250_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_619250_Self, field_370, 0x370);
struct Unk_619250_Self_368 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
};
PKMN_OFFSET_ASSERT(Unk_619250_Self_368, field_38, 0x38);
struct Unk_619250_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_619250_Local50_18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_5a0ed0(void*, u64, bool);
extern u32 Unk_2771620;
void Unk_61bfe0(void*, void*, void*, u32);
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

// 0x71006159b0
Unk_239c9d8::Unk_239c9d8(void* a0) : Unk_236d378() {
    Unk_6159b0_Arg1* p1_ = static_cast<Unk_6159b0_Arg1*>(a0);
    field_50 = 0;
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1460;
    Unk_6159b0_Self_68* p0 = p1_->field_8;
    field_68 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6159b0_Self_68_48*>(&p0->field_48)->vf2();
    }
    field_70 = 0;
    field_80 = 0;
    field_88 = 0;
    field_78 = 0;
    u64 v3 = p1_->field_20;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p1_->field_30, field_90);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_70) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_10);
    }
    field_f0 = 0;
    field_100 = 0;
    field_108 = 0;
    field_f8 = 0;
    u64 v4 = p1_->field_a0;
    if (v4 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v4)(p1_->field_b0, field_110);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_f0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_90);
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1440;
    field_170 = 0;
    field_178 = 0;
    field_180 = 0;
    void* p1 = &field_170;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v7;
    if (r1 != nullptr) {
        u64 v5 = r1->field_80;
        if (v5 != 0) {
            u64 v6 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v5];
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    u64 v8;
    if (v7 == 0) {
        u64 r2 = Unk_65d700();
        v8 = r2;
    } else {
        v8 = v7;
    }
    field_188 = v8;
    field_190 = 0;
    field_198 = 0;
    field_1a0 = 0;
    field_1a8 = 0;
    field_1b0 = 0;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v11;
    if (r3 != nullptr) {
        u64 v9 = r3->field_80;
        if (v9 != 0) {
            u64 v10 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) - 0x8)[v9];
            v11 = v10;
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    u64 v12;
    if (v11 == 0) {
        u64 r4 = Unk_65d700();
        v12 = r4;
    } else {
        v12 = v11;
    }
    field_1b8 = v12;
    field_1c0 = 0;
    field_1c8 = 0;
    Unk_6159b0_Self_68* p2 = p1_->field_8;
    Unk_5a0ed0(p1, static_cast<s64>(p2->field_268 - p2->field_260) >> 5, true);
    Unk_6159b0_Self_68* p3 = p1_->field_8;
    u64 v13 = (static_cast<s64>(p3->field_2c8 - p3->field_2c0) >> 3) * 0x6db6db6db6db6db7;
    u64 v14 = field_1a0;
    s64 v15 = static_cast<s64>(field_1a8 - v14) >> 2;
    u64 v16 = v13 - v15;
    if (v13 > static_cast<u64>(v15)) {
        reinterpret_cast<std::__1::vector<Unk_615ec0, Unk_2771620_Allocator<Unk_615ec0>>*>(
            &field_1a0)
            ->__append(v16);
        return;
    }
    if (v13 >= static_cast<u64>(v15)) {
        return;
    }
    field_1a8 =
        reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v14)) + v13);
}

// 0x7100619250
Unk_619250_Self* Unk_619250(void* a0, void* a1) {
    Unk_619250_Self* self = static_cast<Unk_619250_Self*>(a0);
    Unk_619250_Local50 l0;
    l0.field_18 = nullptr;
    l0.field_0 = 0x5a714284d77b0b4;
    l0.field_8 = "DepthBuffer";
    l0.field_10 = 0xb;
    Unk_619250_Self_368* p0 = self->field_368;
    Unk_619250_Self_368* p1 = self->field_370;
    if (p0 != p1) {
        Unk_619250_Self_368* p2 = p0;
        do {
            if (p2->field_38 & 1) {
                Unk_61bfe0(p2, &l0, a1, 1);
            }
            p2 = p2 + 1;
        } while (p1 != p2);
        Unk_619250_Local50_18* p3 = l0.field_18;
        if (p3 == nullptr) {
            return nullptr;
        }
        u64 r0 = reinterpret_cast<Unk_619250_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_619250_Self*>(r0);
    }
    return self;
}
