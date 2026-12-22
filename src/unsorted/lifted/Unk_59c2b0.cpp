// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5a0610_Object;
struct Unk_5abb00;
struct Unk_5c54a0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_59c2b0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x80];
    u8 field_90[0x80];
    u8 field_110[0x60];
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
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u32 field_1e0;
    u8 _1e4[0x4];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u32 field_210;
    u8 _214[0x4];
    u64 field_218;
    bool field_220;
    u8 _221[0x7];
    u64 field_228;
    const char* field_230;
    u8 field_238[0x8];
};
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_59c2b0_Self, field_238, 0x238);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2398400 {
    virtual void vf0();
    virtual void vf1();
    Unk_2398400() {}
};
struct Unk_59d960_Self {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_59d960_Self, field_70, 0x70);
struct Unk_59e990_Local150_8;
struct Unk_23c2620 {
    Unk_23c2620(void*);
    Unk_23c2620() {}
    u64 _0[0x1];
    Unk_59e990_Local150_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_23c2620, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_b0, 0xb0);
struct Unk_59e990_Local150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_59e990_Local150_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59e990_Local150_8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_5a04c0_Self {
    s32* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5a04c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a04c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a04c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a04c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a04c0_Self, field_20, 0x20);
struct Unk_5a04c0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a04c0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a04c0_S0, field_4, 0x4);
struct Unk_5a04c0_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5a04c0_S1, field_4, 0x4);
struct Unk_5a7450_Self_18;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
    u8* field_0;
    u8* field_8;
    u64 field_10;
    Unk_5a7450_Self_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_10, 0x10);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_18, 0x18);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_20, 0x20);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_28, 0x28);
struct Unk_5a7450_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual u8* vf2(u64, u32);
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
struct Unk_5a7450_Arg1 {
    u8* field_0;
    u8* field_8;
    u8 _10[0x8];
    Unk_5a7450_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a7450_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a7450_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a7450_Arg1, field_18, 0x18);
struct Unk_5a7a20_Self_0_m48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5a7a20_Self_0_m28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5a7a20_Self_0_m48;
struct Unk_5a7a20_Self_0_m28;
struct Unk_5a7a20_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5a7a20_Self_0_m48* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_5a7a20_Self_0_m28* field_48;
    struct alignas(16) {
        u8 _50[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0, field_48, 0x48);
struct Unk_5a7a20_Self {
    Unk_5a7a20_Self_0* field_0;
    Unk_5a7a20_Self_0* field_8;
    Unk_5a7a20_Self_0* field_10;
    Unk_5a7a20_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self, field_18, 0x18);
struct Unk_5a7a20_Self_0_m48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0_m48, field_48, 0x48);
struct Unk_5a7a20_Self_0_m28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a7a20_Self_0_m28, field_48, 0x48);
struct Unk_5b4040_Arg1 {
    s32* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5b4040_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b4040_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b4040_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5b4040_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b4040_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5b4040_Arg1, field_28, 0x28);
struct Unk_5b4040_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5b4040_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b4040_S0, field_4, 0x4);
struct Unk_5b4040_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5b4040_S1, field_4, 0x4);
struct Unk_5c5150_Self {
    u64 field_0;
    u8 _8[0x10];
    u64 field_18;
    u8 field_20[0x80];
    u8 field_a0[0x80];
    u8 field_120[0x20];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5c5150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c5150_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5c5150_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5c5150_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5c5150_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5c5150_Self, field_140, 0x140);
struct Unk_23c46e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c46e8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
u8* Unk_5abb00_getField10Ptr(Unk_5abb00*);
u64 Unk_596d30_get();
void Unk_59ea80(void*, void*, u64, u64);
void Unk_5e2bc0(Unk_239a418*, void*);
extern "C" unsigned long strlen(const char*);
void Unk_5a0610(Unk_5a0610_Object*);
void Unk_5c54a0_set(Unk_5c54a0*);

// 0x710059c2b0
u64 Unk_59c2b0(void* a0) {
    Unk_59c2b0_Self* self = static_cast<Unk_59c2b0_Self*>(a0);
    memset(self->field_90, 0, 0x20);
    memset(self->field_10, 0, 0x20);
    new (self) Unk_2398400;
    self->field_8 = 0;
    memset(self->field_110, 0, 0x60);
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
    self->field_170 = v3;
    self->field_178 = 0;
    self->field_180 = 0;
    self->field_188 = 0;
    self->field_190 = 0;
    self->field_198 = 0;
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
    self->field_1a0 = v7;
    self->field_1a8 = 0;
    self->field_1b0 = 0;
    self->field_1b8 = 0;
    self->field_1c0 = 0;
    self->field_1c8 = 0;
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
    self->field_1d0 = v11;
    self->field_1d8 = 0;
    self->field_1e0 = 0;
    self->field_1e8 = 0;
    self->field_1f0 = 0;
    self->field_1f8 = 0;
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
    self->field_218 = 0x427000003f800000;
    self->field_228 = 0xcbf29ce484222645;
    self->field_200 = v15;
    self->field_208 = 0;
    self->field_210 = 0;
    self->field_220 = false;
    self->field_230 = "";
    memset(self->field_238, 0, 0x10);
    return v15;
}

// 0x710059d960
u8& Unk_59d960(void* a0) {
    Unk_59d960_Self* self = static_cast<Unk_59d960_Self*>(a0);
    return *Unk_5abb00_getField10Ptr(static_cast<Unk_5abb00*>(self->field_70));
}

// 0x710059e990
void Unk_59e990(void* a0, void* a1) {
    Unk_23c2620 l0(a1);
    u64 r0 = Unk_596d30_get();
    Unk_59ea80(a0, &l0, r0, Unk_596d30_get());
    new (&l0) Unk_236d3d8;
    Unk_59e990_Local150_8* p0 = l0.field_8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), &l0);
        Unk_59e990_Local150_8* p1 = l0.field_8;
        l0.field_8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_59e990_Local150_8_48*>(&p1->field_48)->vf3();
        }
    } else {
        l0.field_8 = nullptr;
    }
    u64 v0 = l0.field_98;
    if (v0 != 0) {
        void* p2 = l0.field_b0;
        memset(l0.field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = l0.field_18;
    if (v1 != 0) {
        void* p3 = l0.field_30;
        memset(l0.field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_59e990_Local150_8* p4 = l0.field_8;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_59e990_Local150_8_48*>(&p4->field_48)->vf3();
    l0.field_8 = nullptr;
}

// 0x71005a04c0
void Unk_5a04c0(void* a0, void* a1) {
    Unk_5a04c0_Self* self = static_cast<Unk_5a04c0_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    self->field_0 = p1_;
    self->field_8 = 0xcbf29ce484222645;
    self->field_10 = "";
    memset(&self->field_18, 0, 0x14);
    Unk_5a04c0_S0* p0 = reinterpret_cast<Unk_5a04c0_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    Unk_5a04c0_S1* p1;
    if (p0->field_0 < 5) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
            p1 =
                reinterpret_cast<Unk_5a04c0_S1*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2));
        } else {
            p1 = nullptr;
        }
    }
    u64 r0 = strlen(reinterpret_cast<const char*>(p1->field_4));
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(p1->field_4));
    self->field_8 = v1;
    self->field_10 = reinterpret_cast<const char*>(p1->field_4);
    self->field_18 = r0;
    self->field_20 = 0;
}

// 0x71005a7450
void Unk_5a7450(void* a0, void* a1) {
    Unk_5a7450_Arg1* p1_ = static_cast<Unk_5a7450_Arg1*>(a1);
    Unk_5a7450_Self_18* p0 = p1_->field_18;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = nullptr;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18 = p0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_20 = 0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_28 = 0;
    u8* p1 = p1_->field_0;
    u8* p2 = p1_->field_8;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 == p1) {
        return;
    }
    if (static_cast<s64>(v0) < 0) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->__throw_length_error();
    }
    u8* r0 = p0->vf2(v0, 1);
    if (r0 == nullptr) {
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18->vf23();
    }
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_0 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = r0;
    static_cast<std::__1::__vector_base_common<true>*>(a0)->field_10 =
        reinterpret_cast<u64>(r0 + v0);
    u8* p3 = p1_->field_0;
    u8* p4 = p1_->field_8;
    if (p3 == p4) {
        return;
    }
    u8* p5 = r0;
    u8* p6 = p3;
    do {
        u32 v1 = Unk_2771620;
        Unk_5a7450_Self_18* p7 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_18;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = reinterpret_cast<u64>(p7);
        ++r1->field_80;
        u8* p8 = p6 + 1;
        *p5 = *p6;
        --r1->field_80;
        u8* p9 = static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8;
        static_cast<std::__1::__vector_base_common<true>*>(a0)->field_8 = p9 + 1;
        p5 = p9 + 1;
        p6 = p8;
    } while (p4 != p6);
}

// 0x71005a7a20
void Unk_5a7a20(void* a0, void* a1) {
    Unk_5a7a20_Self* self = static_cast<Unk_5a7a20_Self*>(a0);
    Unk_5a7a20_Self* p1_ = static_cast<Unk_5a7a20_Self*>(a1);
    Unk_5a7a20_Self_0* p0 = self->field_0;
    Unk_5a7a20_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_5a7a20_Self_0* p2 = p1;
        do {
            Unk_5a7a20_Self_0* p3 = p1_->field_8;
            Unk_5a7a20_Self_0* p4 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v0 = r0->field_80;
            Unk_5a7a20_Self_0* p5 =
                reinterpret_cast<Unk_5a7a20_Self_0*>(reinterpret_cast<u8*>(p2) - 0x70);
            if (v0 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p4);
            ++r0->field_80;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = p5->field_8;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70) = p5->field_0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x60) = p5->field_10;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x58) = p5->field_18;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x50) = p5->field_20;
            Unk_5a7a20_Self_0_m48* p6 = p5->field_28;
            *reinterpret_cast<Unk_5a7a20_Self_0_m48**>(reinterpret_cast<u8*>(p3) - 0x48) = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_5a7a20_Self_0_m48_48*>(&p6->field_48)->vf2();
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x40) = p5->field_30;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x38) = p5->field_38;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x30) = p5->field_40;
            Unk_5a7a20_Self_0_m28* p7 = p5->field_48;
            *reinterpret_cast<Unk_5a7a20_Self_0_m28**>(reinterpret_cast<u8*>(p3) - 0x28) = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_5a7a20_Self_0_m28_48*>(&p7->field_48)->vf2();
            }
            *reinterpret_cast<Unk_Block16<0x20>*>(reinterpret_cast<u8*>(p3) - 0x20) =
                *reinterpret_cast<Unk_Block16<0x20>*>(reinterpret_cast<u8*>(p5) + 0x50);
            --r0->field_80;
            p1_->field_8 =
                reinterpret_cast<Unk_5a7a20_Self_0*>(reinterpret_cast<u8*>(p1_->field_8) - 0x70);
            p2 = p5;
        } while (p0 != p2);
    }
    Unk_5a7a20_Self_0* p8 = self->field_0;
    self->field_0 = p1_->field_8;
    p1_->field_8 = p8;
    Unk_5a7a20_Self_0* p9 = self->field_8;
    self->field_8 = p1_->field_10;
    p1_->field_10 = p9;
    Unk_5a7a20_Self_0* p10 = self->field_10;
    self->field_10 = p1_->field_18;
    p1_->field_18 = p10;
    p1_->field_0 = p1_->field_8;
}

// 0x71005b4040
void Unk_5b4040(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_5b4040_Arg1* p1_ = static_cast<Unk_5b4040_Arg1*>(a1);
    s32** p2_ = static_cast<s32**>(a2);
    u64 v0 = *self;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = v0;
    ++r0->field_80;
    s32* p0 = *p2_;
    p1_->field_0 = p0;
    p1_->field_8 = 0xcbf29ce484222645;
    p1_->field_10 = "";
    p1_->field_18 = 0;
    p1_->field_20 = 0;
    p1_->field_28 = 0;
    Unk_5b4040_S0* p1 = reinterpret_cast<Unk_5b4040_S0*>(reinterpret_cast<u64>(p0) - *p0);
    Unk_5b4040_S1* p2;
    if (p1->field_0 < 5) {
        p2 = nullptr;
    } else {
        u16 v2 = p1->field_4;
        if (static_cast<u64>(v2) != 0) {
            u32* p3 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v2));
            p2 =
                reinterpret_cast<Unk_5b4040_S1*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(*p3));
        } else {
            p2 = nullptr;
        }
    }
    u64 r1 = strlen(reinterpret_cast<const char*>(p2->field_4));
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(p2->field_4));
    p1_->field_8 = v3;
    p1_->field_10 = reinterpret_cast<const char*>(p2->field_4);
    p1_->field_18 = r1;
    p1_->field_20 = 0;
    --r0->field_80;
}

// 0x71005c5150
void Unk_5c5150(void* a0, u64, u64 a2) {
    Unk_5c5150_Self* self = static_cast<Unk_5c5150_Self*>(a0);
    self->field_0 = a2;
    memset(self->field_a0, 0, 0x20);
    memset(self->field_20, 0, 0x20);
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23c46e8;
    void* p0 = self->field_120;
    self->field_18 = 0;
    Unk_5a0610(static_cast<Unk_5a0610_Object*>(p0));
    Unk_5c54a0_set(reinterpret_cast<Unk_5c54a0*>(self->field_140));
}
