// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
