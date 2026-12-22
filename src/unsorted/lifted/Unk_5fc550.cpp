// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17873f0_Info;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_5fc550_Self {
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
    u8 field_50[0x80];
    u8 field_d0[0x80];
    u8 field_150[0x20];
    u8 field_170[0x60];
    u64 field_1d0;
    u64 field_1d8;
    u8 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_5fc550_Self, field_1e0, 0x1e0);
struct Unk_236d308 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d308() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_60d9a0_Result1;
struct Unk_60d9a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_60d9a0_Result1* vf2(u64, u64);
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
struct Unk_60d9a0_Result1 {
    u64 _0[0x1];
    Unk_60d9a0_Arg1* field_8;
    Unk_60d9a0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x28];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60d9a0_Result1, field_80, 0x80);
struct Unk_New {
    Unk_60d9a0_Result1* Unk_60d9a0(void*);
    void* Unk_612360(void*, void*, void*, void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239c500_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239c500_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c500 : Unk_239c500_0, Unk_239c500_48 {
    void vf0();
    Unk_239c500() {}
};
struct Unk_60feb0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x80];
    u8 field_90[0x80];
    u64 field_110;
    u32 field_118;
    u32 field_11c;
};
PKMN_OFFSET_ASSERT(Unk_60feb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60feb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60feb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60feb0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_60feb0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_60feb0_Self, field_11c, 0x11c);
struct Unk_236d2e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d2e8() {}
};
struct Unk_612050_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_612050_Arg1_20;
struct Unk_612050_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_612050_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_612050_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_612050_Arg1, field_20, 0x20);
struct Unk_612050_Return {
    Unk_612050_Return() {}
    Unk_612050_Return(const Unk_612050_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_612050_Return, field_0, 0x0);
struct Unk_612050_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_612050_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_612050_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_612050_Self, field_18, 0x18);
struct Unk_612050_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_612050_Arg1_20, field_48, 0x48);
struct Unk_239c890_Data {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_239c890_Data, field_18, 0x18);
struct Unk_614a00_Self {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_614a00_Self, field_c0, 0xc0);
void Unk_17873f0(Unk_17873f0_Info*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern Unk_239c890_Data Unk_239c890 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c8f0 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c850 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c7f0 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c870 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c950 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c8b0 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c930 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c830 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c810 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c910 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c7d0 __attribute__((visibility("hidden")));
extern Unk_239c890_Data Unk_239c8d0 __attribute__((visibility("hidden")));
u64 Unk_65d700();
inline void Unk_60d9a0_Make(Unk_60d9a0_Result1* r1) {
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    memset(&r1->field_10, 0, 0x24);
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    r1->field_50 = 0;
    new (r1) Unk_239c500;
    memset(r1->field_80, 0, 0x20);
}

// 0x71005fc550
void Unk_5fc550(void* a0) {
    Unk_5fc550_Self* self = static_cast<Unk_5fc550_Self*>(a0);
    self->field_0 = 0xcbf29ce484222645;
    self->field_8 = "";
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_30 = 0;
    self->field_20 = 0xcbf29ce484222645;
    self->field_28 = "";
    self->field_38 = 0;
    memset(self->field_d0, 0, 0x20);
    memset(self->field_50, 0, 0x20);
    new (reinterpret_cast<u8*>(self) + 0x40) Unk_236d308;
    self->field_48 = 0;
    void* p0 = self->field_170;
    self->field_1e0 = 1;
    memset(self->field_150, 0, 0x80);
    self->field_1d0 = 0;
    self->field_1d8 = 0xffffffff00000006;
    Unk_17873f0(static_cast<Unk_17873f0_Info*>(p0));
    self->field_1e0 = 1;
}

// 0x710060d9a0
Unk_60d9a0_Result1* Unk_New::Unk_60d9a0(void* a0) {
    Unk_60d9a0_Arg1* p1_ = static_cast<Unk_60d9a0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_60d9a0_Result1* r1 = p1_->vf2(0x100, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_60d9a0_Make(r1);
    r1->field_10 = r1;
    memset(r1->field_58, 0, 0x20);
    r1->field_8 = p1_;
    r1->field_18 = 0x100;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x710060feb0
void Unk_60feb0(void* a0, u32 a1) {
    Unk_60feb0_Self* self = static_cast<Unk_60feb0_Self*>(a0);
    memset(self->field_90, 0, 0x20);
    memset(self->field_10, 0, 0x20);
    new (self) Unk_236d2e8;
    self->field_110 = 0;
    self->field_118 = 0;
    self->field_11c = a1;
    self->field_8 = 0;
}

// 0x7100612050
Unk_612050_Return Unk_612050(void* a0, void* a1, u64 a2) {
    Unk_612050_Self* self = static_cast<Unk_612050_Self*>(a0);
    Unk_612050_Arg1* p1_ = static_cast<Unk_612050_Arg1*>(a1);
    Unk_612050_Return result;
    u64 v0;
    Unk_612050_Arg1_20* p0;
    Unk_239c890_Data* p1;
    u32 v1;
    void* r0;
    v0 = p1_->field_8;
    p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_612050_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    switch (v0) {
        case 0x13beb5548ad69525: {
            p1 = &Unk_239c890;
        label0:;
            v1 = p1->field_18;
            r0 = Unk_New().Unk_612360(
                self->field_8,
                Unk_Temporary(static_cast<u32>(((v1 & 0xf) == 0 ? 0 : 0x10 - (v1 & 0xf)) + v1)),
                self->field_18, Unk_Temporary(static_cast<u64>(self->field_10)));
            Unk_Retain(result.field_0, r0);
            break;
        }
        case 0xb756667db6bcb43f: {
            p1 = &Unk_239c8f0;
            goto label0;
        }
        case 0x180eb169eb336e5: {
            p1 = &Unk_239c850;
            goto label0;
        }
        case 0xceb96ab9a24e0b2c: {
            p1 = &Unk_239c7f0;
            goto label0;
        }
        case 0x73457ac941aa4b35: {
            p1 = &Unk_239c870;
            goto label0;
        }
        case 0xd89318003f83896: {
            p1 = &Unk_239c950;
            goto label0;
        }
        case 0xa53c91b9ce4ce3fb: {
            p1 = &Unk_239c8b0;
            goto label0;
        }
        case 0xa7c9785b6834ebaf: {
            p1 = &Unk_239c930;
            goto label0;
        }
        case 0xf0392b7387b9245f: {
            p1 = &Unk_239c830;
            goto label0;
        }
        case 0xf03ffb7387bef17d: {
            p1 = &Unk_239c810;
            goto label0;
        }
        case 0xbc84d43040ca4b5e: {
            p1 = &Unk_239c910;
            goto label0;
        }
        case 0xceb322b9a2492526: {
            p1 = &Unk_239c7d0;
            goto label0;
        }
        case 0x13e9325efccbafab: {
            p1 = &Unk_239c8d0;
            goto label0;
        }
        default:
            result.field_0 = nullptr;
            break;
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_612050_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100614a00
u64 Unk_614a00(void* a0) {
    Unk_614a00_Self* self = static_cast<Unk_614a00_Self*>(a0);
    self->field_0 = 0xcbf29ce484222645;
    self->field_8 = "";
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_30 = 0;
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
    self->field_38 = v3;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_60 = 0;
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
    self->field_68 = v7;
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_90 = 0;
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
    self->field_98 = v11;
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    self->field_c0 = 0;
    return v11;
}
