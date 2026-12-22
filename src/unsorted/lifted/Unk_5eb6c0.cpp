// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5faec0_Block;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_5eb6c0_S0 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5eb6c0_S0, field_10, 0x10);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239b0e0;
struct Unk_5eba50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239b0e0* vf2(u64, u64);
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
struct Unk_239b0e0 {
    Unk_239b0e0();
};
struct Unk_New {
    Unk_239b0e0* Unk_5eba50(void*);
};
struct Unk_5ecc50_Self {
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
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_5ecc50_Self, field_138, 0x138);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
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
struct Unk_239a9d0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a9d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239a9d0 : Unk_239a9d0_0, Unk_239a9d0_48 {
    void vf0();
    Unk_239a9d0() {}
};
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x70];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c8, 0xc8);
struct Unk_5eeb80_Arg2;
struct Unk_5eeb80_Self_158;
struct Unk_5eeb80_Self {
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
    u8 _54[0xc];
    u64 field_60;
    u8 field_68[0xe0];
    Unk_5eeb80_Arg2* field_148;
    u64 field_150;
    Unk_5eeb80_Self_158* field_158;
    void* field_160;
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self, field_168, 0x168);
struct Unk_5eeb80_Arg2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5eeb80_Local60;
struct Unk_5eeb80_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_5eeb80_Local60 vf5(u64, u64);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eeb80_Arg2, field_48, 0x48);
struct Unk_5eeb80_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5eeb80_Local60 {
    u64 field_0;
    Unk_5eeb80_Self_158* field_8;
    void* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5eeb80_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5eeb80_Local60, field_18, 0x18);
struct Unk_5eeb80_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5eeb80_Self_158, field_48, 0x48);
struct Unk_239ae00_0 {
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
    u8 _8[0x40];
};
struct Unk_239ae00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ae00_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ae00 : Unk_239ae00_0, Unk_239ae00_48, Unk_239ae00_58 {
    void vf0();
    Unk_239ae00() {}
};
struct Unk_239ad28_0 {
    virtual ~Unk_239ad28_0();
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
    u8 _8[0x40];
};
struct Unk_239ad28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ad28_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ad28 : Unk_239ad28_0, Unk_239ad28_48, Unk_239ad28_58 {
    ~Unk_239ad28();
    Unk_239ad28() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
void Unk_5f6f50(void*);
void Unk_5f6fe0(void*, u32, u64, u32, void*);
void Unk_5f6f80(void*);
void Unk_5f46d0(void*, u64, bool);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_5f48c0(void*, u64, void*);

// 0x71005eb6c0
u64 Unk_5eb6c0(u64 a0, u64 a1, u32 a2) {
    if (a1 >= 2) {
        abort();
    }
    void* p0 = static_cast<Unk_5eb6c0_S0*>(reinterpret_cast<void*>(a0))[a1].field_10;
    if (p0 == nullptr) {
        return 0;
    }
    if (a2 >= 2) {
        abort();
    }
    return static_cast<u64*>(p0)[static_cast<s32>(a2)];
}

// 0x71005eba50
Unk_239b0e0* Unk_New::Unk_5eba50(void* a0) {
    Unk_5eba50_Arg1* p1_ = static_cast<Unk_5eba50_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239b0e0* r1 = p1_->vf2(0x438, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    memset(r1, 0, 0x438);
    new (r1) Unk_239b0e0();
    Unk_Record(r1, p1_, 0x438, 8);
    --r0->field_80;
    return r1;
}

// 0x71005ecc50
void Unk_5ecc50(void* a0, u64 a1, u32 a2, void* a3) {
    Unk_5ecc50_Self* self = static_cast<Unk_5ecc50_Self*>(a0);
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
    Unk_5f6fe0(self->field_58, 0x800, a1, a2, a3);
    Unk_5f6fe0(self->field_c8, 0x800, a1, a2, a3);
    new (self) Unk_239a9d0;
}

// 0x71005ecdb0
void Unk_5ecdb0(void* a0) {
    new (a0) Unk_239aa40;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x71005eeb80
void Unk_5eeb80(void* a0, u64 a1, void* a2, u64 a3, u64 a4) {
    Unk_5eeb80_Self* self = static_cast<Unk_5eeb80_Self*>(a0);
    Unk_5eeb80_Arg2* p2_ = static_cast<Unk_5eeb80_Arg2*>(a2);
    self->field_38 = 0;
    new (self) Unk_236d378;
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
    self->field_60 = 0;
    self->field_50 = 0;
    self->field_8 = v2;
    new (self) Unk_239ad28;
    Unk_5f46d0(self->field_68, a1, false);
    new (self) Unk_239ae00;
    self->field_148 = p2_;
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_5eeb80_Arg2_48*>(&p2_->field_48)->vf2();
    }
    self->field_150 = 0;
    self->field_158 = nullptr;
    self->field_160 = reinterpret_cast<void*>(0xffffffffffffffff);
    self->field_168 = 0;
    Unk_5eeb80_Local60 l0 = p2_->vf5(a3, a4);
    u64 v3 = l0.field_0;
    Unk_5eeb80_Self_158* p0 = self->field_158;
    self->field_150 = v3;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5eeb80_Self_158_48*>(&p0->field_48)->vf3();
        self->field_158 = nullptr;
    }
    self->field_158 = l0.field_8;
    self->field_160 = l0.field_10;
    self->field_168 = l0.field_18;
    l0.field_0 = 0;
    l0.field_8 = nullptr;
    l0.field_10 = reinterpret_cast<void*>(0xffffffffffffffff);
    l0.field_18 = 0;
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(&l0));
    Unk_5eeb80_Self_158* p1 = l0.field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5eeb80_Self_158_48*>(&p1->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    Unk_5f48c0(self->field_68, a3, self->field_160);
}
