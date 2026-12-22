// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
inline f32 Unk_FromBits(u32 bits) {
    union {
        u32 bits;
        f32 value;
    } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union {
        u64 bits;
        f64 value;
    } u = {bits};
    return u.value;
}
struct Unk_Allocation {
    u64 _0;
    void* allocator;
    void* object;
    u64 size;
    u64 align;
};
template <typename T>
inline void Unk_Record(T* object, void* allocator, u64 size, u64 align) {
    Unk_Allocation* record = reinterpret_cast<Unk_Allocation*>(object);
    record->allocator = allocator;
    record->object = object;
    record->size = size;
    record->align = align;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a158;
struct Unk_5e0240_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a158* vf2(u64, u64);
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
struct Unk_239a158 {
    Unk_239a158();
};
struct Unk_New {
    Unk_239a158* Unk_5e0240(void*);
};
struct Unk_5e1470_Self_148 {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_5e1470_Self_148, field_138, 0x138);
struct Unk_5e1470_Self {
    u64 _0[0x29];
    Unk_5e1470_Self_148* field_148;
    void* field_150;
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_5e1470_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5e1470_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5e1470_Self, field_158, 0x158);
struct Unk_5e1bc0_Self {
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
    u8 field_58[0x70];
    u8 field_c8[0x70];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_5e1bc0_Self, field_138, 0x138);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239a2f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a2f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239a2f0 : Unk_239a2f0_0, Unk_239a2f0_48 {
    void vf0();
    Unk_239a2f0() {}
};
struct Unk_239aa40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239aa40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239aa40 : Unk_239aa40_0, Unk_239aa40_48 {
    void vf0();
    Unk_239aa40() {}
};
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x70];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c8, 0xc8);
struct Unk_5e3980_Self_0 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_5e3980_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e3980_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e3980_Self_0, field_20, 0x20);
struct Unk_5e3eb0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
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
struct Unk_239a5a8;
struct Unk_5e3eb0_Self {
    u64 _0[0x1];
    Unk_5e3eb0_Self_8* field_8;
    u8 _10[0x40];
    void* field_50;
    Unk_5e3eb0_Self_8* field_58;
    u64 field_60;
    u64 field_68;
    u8 _70[0xc8];
    Unk_239a5a8* field_138;
    Unk_239a5a8* field_140;
    u8 field_148;
};
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_148, 0x148);
struct Unk_239a5a8 {
    Unk_239a5a8(u64);
    u64 _0[0x1];
    Unk_5e3eb0_Self_8* field_8;
    Unk_239a5a8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_48, 0x48);
struct Unk_5e3eb0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e3eb0_Local78_0;
struct Unk_5e3eb0_Local78_20;
struct Unk_5e3eb0_Local78 {
    Unk_5e3eb0_Local78_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_5e3eb0_Local78_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Local78, field_20, 0x20);
struct Unk_5e3eb0_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e3eb0_Local78_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e3eb0_Arg1 {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Arg1, field_10, 0x10);
struct Unk_5e3eb0_Local78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Local78_0, field_48, 0x48);
struct Unk_5e3eb0_Local78_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Local78_20, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
u32 Unk_5f8bc0(void*);
u32 Unk_5f8c40(void*);
void Unk_5f7320(u64, u64);
void* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;
void Unk_5f6f50(void*);
void Unk_5f6fe0(void*, u32, u64, u32, void*);
void Unk_5f6f80(void*);
namespace nn {
namespace fs {
void SetAllocator(void* (*)(u64), void (*)(void*, u64));
}
}  // namespace nn
void Unk_5e3bf0(u64);
void Unk_5e3c10(u64, u64);
namespace nn {
namespace fs {
void QueryMountRomCacheSize(u64*);
}
}  // namespace nn
namespace nn {
namespace fs {
void MountRom(const char*, void*, u64);
}
}  // namespace nn
void Unk_5d0f90(void*, const void*, s32, s32);
Unk_5e3eb0_Local78 Unk_5e41e0(const char*);
void Unk_5e5560(void*, void*);
void Unk_5e4310(void*);
extern Unk_5e3eb0_Self_8* Unk_27736e8 __attribute__((visibility("hidden")));
extern u8 Unk_27736f8;

// 0x71005e0240
Unk_239a158* Unk_New::Unk_5e0240(void* a0) {
    Unk_5e0240_Arg1* p1_ = static_cast<Unk_5e0240_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a158* r1 = p1_->vf2(0x1f0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    memset(r1, 0, 0x1f0);
    new (r1) Unk_239a158();
    Unk_Record(r1, p1_, 0x1f0, 0x10);
    --r0->field_80;
    return r1;
}

// 0x71005e1470
f32 Unk_5e1470(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_5e1470_Self* self = static_cast<Unk_5e1470_Self*>(a0);
    u32 v0 = a1 + Unk_5f8bc0(self->field_150) * a2;
    u32 v1 = Unk_5f8bc0(self->field_150) * a3;
    u32 v2 = v0 + v1 * Unk_5f8c40(self->field_150);
    Unk_5e1470_Self_148* p0 = self->field_148;
    s32 v3 = Unk_2777120;
    p0->field_138 = v3;
    Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(p0));
    void* r0 =
        Unk_5f7110_call(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(p0) + v3) + 0x58);
    u32 v4 = self->field_158;
    u32 v5 = static_cast<u32*>(r0)[static_cast<s32>(v2)];
    u32 v6;
    if (v4 == 0x1307) {
        v6 = Unk_Bits(static_cast<f32>(v5 >> 8) / 16777215.0f);
    } else {
        v6 = v5;
    }
    f32 v7 = Unk_FromBits(v6);
    f32 v8 = v7 + v7 + -1.0f;
    Unk_5f7120_call(reinterpret_cast<u64>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(p0) + v3) + 0x58));
    return v8;
}

// 0x71005e1bc0
void Unk_5e1bc0(void* a0, u32 a1, void* a2) {
    Unk_5e1bc0_Self* self = static_cast<Unk_5e1bc0_Self*>(a0);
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
    self->field_8 = v2;
    self->field_50 = 0;
    new (self) Unk_239aa40;
    Unk_5f6f50(self->field_58);
    Unk_5f6f50(self->field_c8);
    self->field_138 = static_cast<u32>(-1);
    Unk_5f6fe0(self->field_58, 0x4002, 4, a1, a2);
    Unk_5f6fe0(self->field_c8, 0x4002, 4, a1, a2);
    new (self) Unk_239a2f0;
}

// 0x71005e1cd0
void Unk_5e1cd0(void* a0) {
    new (a0) Unk_239aa40;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x71005e3980
u64 Unk_5e3980(void* a0, u64 a1) {
    Unk_5e3980_Self_0** self = static_cast<Unk_5e3980_Self_0**>(a0);
    Unk_5e3980_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return 0;
    }
    u32 v0 = p0->field_10;
    if (v0 == 0) {
        return 0;
    }
    void* p1 = p0->field_20;
    u64 v1 = 4;
    u32 v2 = 0;
    for (;;) {
        if (static_cast<u64*>(p1)[v2] == a1) {
            break;
        }
        u32 v3 = v2 + 1;
        if (v3 >= v0) {
            return 0;
        }
        v1 = v1 + 0x18;
        v2 = v3;
    }
    return *reinterpret_cast<u32*>(static_cast<u8*>(p0->field_18) + v1);
}

// 0x71005e3eb0
void Unk_5e3eb0(void* a0, void* a1) {
    Unk_5e3eb0_Self* self = static_cast<Unk_5e3eb0_Self*>(a0);
    Unk_5e3eb0_Arg1* p1_ = static_cast<Unk_5e3eb0_Arg1*>(a1);
    if (p1_->field_10 == 0) {
        Unk_27736e8 = self->field_8;
        nn::fs::SetAllocator(reinterpret_cast<void* (*)(u64)>(&Unk_5e3bf0),
                             reinterpret_cast<void (*)(void*, u64)>(&Unk_5e3c10));
    }
    u64 l0;
    nn::fs::QueryMountRomCacheSize(&l0);
    Unk_5e3eb0_Self_8* p0 = self->field_8;
    u64 v0 = l0;
    void* r0 = p0->vf2(v0, 8);
    void* p1 = self->field_50;
    self->field_50 = r0;
    if (p1 != nullptr) {
        self->field_58->vf3(p1, self->field_60, self->field_68);
    }
    self->field_58 = p0;
    self->field_60 = v0;
    self->field_68 = 8;
    nn::fs::MountRom("data", self->field_50, l0);
    Unk_5e3eb0_Self_8* p2 = self->field_8;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p2);
    ++r1->field_80;
    Unk_239a5a8* r2 = static_cast<Unk_239a5a8*>(p2->vf2(0x390, static_cast<u32>(8)));
    if (r2 == nullptr) {
        p2->vf23();
    }
    new (r2) Unk_239a5a8(p1_->field_0);
    r2->field_8 = p2;
    r2->field_10 = r2;
    r2->field_18 = 0x390;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&r2->field_48)->vf2();
    }
    Unk_239a5a8* p3 = self->field_138;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&p3->field_48)->vf3();
        self->field_138 = nullptr;
    }
    self->field_138 = r2;
    Unk_5d0f90(r2, reinterpret_cast<const void*>("FileManager"), 2, 0x10);
    u32 v2 = Unk_2771620;
    Unk_5e3eb0_Self_8* p4 = self->field_8;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
    u64 v3 = r3->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v3] = reinterpret_cast<u64>(p4);
    ++r3->field_80;
    Unk_239a5a8* r4 = static_cast<Unk_239a5a8*>(p4->vf2(0x390, static_cast<u32>(8)));
    if (r4 == nullptr) {
        p4->vf23();
    }
    new (r4) Unk_239a5a8(p1_->field_0);
    r4->field_8 = p4;
    r4->field_10 = r4;
    r4->field_18 = 0x390;
    r4->field_20 = 8;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&r4->field_48)->vf2();
    }
    Unk_239a5a8* p5 = self->field_140;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&p5->field_48)->vf3();
        self->field_140 = nullptr;
    }
    self->field_140 = r4;
    Unk_5d0f90(r4, reinterpret_cast<const void*>("FileManagerParallel"), 1, 0x10);
    Unk_5e3eb0_Local78 l1 = Unk_5e41e0("system_resource/");
    Unk_5e5560(&Unk_27736f8, &l1);
    if (l1.field_18 != 0) {
        Unk_5e3eb0_Local78_0* p6 = l1.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_5e3eb0_Local78_0_48*>(&p6->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_5e3eb0_Local78_20* p7 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_18 = 0;
    l1.field_10 = "";
    if (p7 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Local78_20_48*>(&p7->field_48)->vf3();
        l1.field_20 = nullptr;
    }
    Unk_5e4310(self);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x164) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x15c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x154) = 0;
    self->field_148 = 1;
}
