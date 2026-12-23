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
struct Unk_5e3eb0_Local78_0;
struct Unk_5e3eb0_Local78_20;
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
extern Unk_5e3eb0_Self_8* Unk_27736e8 __attribute__((visibility("hidden")));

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
