// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1310150;
struct Unk_790490;
struct Unk_e83430;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_130e8b0_Self_af0_40_0 {
    u32 _0[0x45];
    u16 field_114;
};
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self_af0_40_0, field_114, 0x114);
struct Unk_130e8b0_Self_af0;
struct Unk_130e8b0_Self {
    u64 _0[0x38];
    void* field_1c0;
    void* field_1c8;
    void* field_1d0;
    void* field_1d8;
    void* field_1e0;
    void* field_1e8;
    void* field_1f0;
    void* field_1f8;
    void* field_200;
    void* field_208;
    void* field_210;
    void* field_218;
    void* field_220;
    void* field_228;
    void* field_230;
    void* field_238;
    void* field_240;
    void* field_248;
    void* field_250;
    void* field_258;
    void* field_260;
    void* field_268;
    u8 _270[0x880];
    Unk_130e8b0_Self_af0* field_af0;
};
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self, field_af0, 0xaf0);
struct Unk_130e8b0_Self_af0_40;
struct Unk_130e8b0_Self_af0 {
    u64 _0[0x8];
    Unk_130e8b0_Self_af0_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self_af0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self_af0, field_48, 0x48);
struct Unk_130e8b0_Self_af0_40 {
    Unk_130e8b0_Self_af0_40_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_130e8b0_Self_af0_40, field_0, 0x0);
struct Unk_1310160_Arg1;
struct Unk_1310160_Self {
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
    u32 field_58;
    u32 field_5c;
    u8 _60[0x16810];
    u32 field_16870;
    u8 _16874[0x8c];
    u64 field_16900;
    u32 field_16908;
    u8 _1690c[0x82c];
    u8 field_17138[0x1ec8];
    bool field_19000;
    u8 _19001[0xf];
    Unk_1310160_Arg1* field_19010;
    u64 field_19018;
    u8 _19020[0x20];
    u64 field_19040;
    u8 _19048[0x8];
    Unk_1310160_Arg1* field_19050;
    u64 field_19058;
    u8 _19060[0x20];
    u64 field_19080;
    u8 _19088[0x8];
    void* field_19090;
    u64 field_19098;
    u64 field_190a0;
    u8 _190a8[0x8];
    u64 field_190b0;
};
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_16870, 0x16870);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_16900, 0x16900);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_16908, 0x16908);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_17138, 0x17138);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19000, 0x19000);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19010, 0x19010);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19018, 0x19018);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19040, 0x19040);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19050, 0x19050);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19058, 0x19058);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19080, 0x19080);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19090, 0x19090);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_19098, 0x19098);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_190a0, 0x190a0);
PKMN_OFFSET_ASSERT(Unk_1310160_Self, field_190b0, 0x190b0);
struct Unk_246ab18 {
    Unk_246ab18();
};
struct Unk_1310160_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u32, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1310160_Arg2 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1310160_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1310160_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1310160_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1310160_Arg2, field_c, 0xc);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_242f7f8_0 {
    virtual ~Unk_242f7f8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_242f7f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_242f7f8 : Unk_242f7f8_0, Unk_242f7f8_48 {
    ~Unk_242f7f8();
    Unk_242f7f8() {}
};
struct Unk_1310bf0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_1310bf0_Self {
    Unk_1310bf0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1310bf0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1310bf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1310bf0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1310bf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1310bf0_Self, field_50, 0x50);
struct Unk_242fb30;
struct Unk_131b8e0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242fb30* vf2(u64, u64);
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
struct Unk_242fb30 {
    Unk_242fb30(void*, void*, u64);
    u64 _0[0x1];
    Unk_131b8e0_Self_8* field_8;
    Unk_242fb30* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_242fb30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242fb30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242fb30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242fb30, field_20, 0x20);
struct Unk_131b8e0_Return {
    Unk_131b8e0_Return() {}
    Unk_131b8e0_Return(const Unk_131b8e0_Return&);
    Unk_242fb30* field_0;
};
PKMN_OFFSET_ASSERT(Unk_131b8e0_Return, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_131b8e0_Self {
    u64 _0[0x1];
    Unk_131b8e0_Self_8* field_8;
    u8 _10[0x68];
    u8 field_78[0x8];
    Unk_242fb30** field_80;
    Unk_242fb30** field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u8 _b0[0x10];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_131b8e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_131b8e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_131b8e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_131b8e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_131b8e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_131b8e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_131b8e0_Self, field_c0, 0xc0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f4660 {
    void Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>);
};
struct Unk_131db00_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    u8 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_131db00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_131db00_Self, field_5d0, 0x5d0);
struct Unk_131f110_Return_0;
struct Unk_131f110_Return {
    Unk_131f110_Return() {}
    Unk_131f110_Return(const Unk_131f110_Return&);
    Unk_131f110_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_131f110_Return, field_0, 0x0);
struct Unk_131f110_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_131f110_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131f110_Return_0, field_48, 0x48);
void Unk_13107d0(void*);
void Unk_177d1b0(void*);
void* Unk_1310150_getField60Ptr(Unk_1310150*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_13109f0(void*, void*, u64, void*, u64, void*);
void Unk_177e0b0(void*);
extern u32 Unk_2771620;
void Unk_1310d30(void*, void*, u64, void*, u64, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_eb6230(void*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x710130e8b0
void Unk_130e8b0(void* a0) {
    Unk_130e8b0_Self* self = static_cast<Unk_130e8b0_Self*>(a0);
    void* p0 = self->field_260;
    if (p0 != nullptr) {
        Unk_13107d0(p0);
    }
    void* p1 = self->field_268;
    if (p1 != nullptr) {
        Unk_13107d0(p1);
    }
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1c0)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1c8)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1d0)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1d8)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1e0)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1e8)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1f0)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_1f8)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_200)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_208)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_210)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_218)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_220)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_228)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_230)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_238)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_240)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_248)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_250)));
    Unk_177d1b0(Unk_1310150_getField60Ptr(static_cast<Unk_1310150*>(self->field_258)));
    Unk_130e8b0_Self_af0* p2 = self->field_af0;
    u64 v0 = p2->field_48;
    if (v0 == 0) {
        return;
    }
    Unk_130e8b0_Self_af0_40* p3 = p2->field_40;
    Unk_130e8b0_Self_af0_40* p5;
    if (!(static_cast<u32>((v0 << 4) - 0x10) & 0x10)) {
        Unk_130e8b0_Self_af0_40_0* p4 = p3->field_0;
        if (p4 != nullptr) {
            p4->field_114 |= 4;
            p5 = p3 + 1;
        } else {
            p5 = p3 + 1;
        }
    } else {
        p5 = p3;
    }
    if ((v0 << 4) - 0x10 == 0) {
        return;
    }
    Unk_130e8b0_Self_af0_40* p6 = &p3[v0];
    Unk_130e8b0_Self_af0_40* p7 = p5;
    do {
        Unk_130e8b0_Self_af0_40_0* p8 = p7->field_0;
        if (p8 != nullptr) {
            p8->field_114 |= 4;
        }
        Unk_130e8b0_Self_af0_40_0* p9 = p7[1].field_0;
        if (p9 != nullptr) {
            p9->field_114 |= 4;
        }
        p7 = p7 + 2;
    } while (p7 != p6);
}

// 0x7101310160
void Unk_1310160(void* a0, void* a1, void* a2) {
    Unk_1310160_Self* self = static_cast<Unk_1310160_Self*>(a0);
    Unk_1310160_Arg1* p1_ = static_cast<Unk_1310160_Arg1*>(a1);
    Unk_1310160_Arg2* p2_ = static_cast<Unk_1310160_Arg2*>(a2);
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
    self->field_50 = 0;
    new (self) Unk_242f7f8;
    self->field_8 = v2;
    new (reinterpret_cast<Unk_246ab18*>(self->field_17138)) Unk_246ab18();
    self->field_19000 = false;
    self->field_19010 = p1_;
    self->field_19018 = 0x1fffffffffffffff;
    self->field_19040 = 0;
    self->field_19050 = p1_;
    self->field_19058 = 0x1fffffffffffffff;
    self->field_19080 = 0;
    self->field_190a0 = 0;
    self->field_19098 = 0;
    self->field_19090 = nullptr;
    Unk_13109f0(&self->field_19050, p1_->vf2(8, 8), 1,
                static_cast<Unk_Stride<0x8>*>(self->field_19090) + self->field_19098, 0, nullptr);
    self->field_190b0 = 0;
    Unk_177e0b0(&self->field_58);
    self->field_16908 = p2_->field_0;
    self->field_16870 = 0;
    self->field_58 = p2_->field_4;
    self->field_5c = p2_->field_8;
    self->field_16900 = p2_->field_c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168ec) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168e4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168dc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168d4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168cc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168c4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168bc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168b4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168ac) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x168a4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1689c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16894) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1688c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16884) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1687c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16874) = 0;
}

// 0x7101310bf0
void Unk_1310bf0(void* a0, void* a1) {
    Unk_1310bf0_Self* self = static_cast<Unk_1310bf0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_1310bf0_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_1310bf0_Self_0* p2 = self->field_0;
    void* p3 = static_cast<Unk_Stride<0x8>*>(p0) + v0;
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_1310d30(self, r1, v11, p3, 1, p1_);
}

// 0x710131b8e0
Unk_131b8e0_Return Unk_131b8e0(void* a0, void* a1, void* a2) {
    Unk_131b8e0_Self* self = static_cast<Unk_131b8e0_Self*>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_131b8e0_Return result;
    Unk_239a418* p0 = *p1_;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_131b8e0_Self_8* p1 = self->field_8;
    u64 v0 = self->field_a8;
    u32 v1 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r0->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p1);
    u64 v3 = r0->field_80;
    r0->field_80 = v3 + 1;
    Unk_242fb30* r1 = p1->vf2(0x18d0, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_242fb30(self, a2, v0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x18d0;
    r1->field_20 = 0x10;
    u64 v4 = r0->field_80;
    r0->field_80 = v4 - 1;
    Unk_Retain(result.field_0, r1);
    Unk_239a418* p2 = *p1_;
    reinterpret_cast<Unk_23f4660*>(r1)->Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>(p2));
    Unk_242fb30* l0;
    Unk_Retain(l0, r1);
    Unk_242fb30** p3 = self->field_80;
    Unk_242fb30** p4 = self->field_88;
    if (p3 < p4) {
        u32 v5 = Unk_2771620;
        u64 v6 = self->field_90;
        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
        u64 v7 = r2->field_80;
        if (v7 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r2)[v7] = v6;
        u64 v8 = r2->field_80;
        r2->field_80 = v8 + 1;
        Unk_242fb30* p5 = l0;
        l0 = nullptr;
        *p3 = p5;
        u64 v9 = r2->field_80;
        r2->field_80 = v9 - 1;
        Unk_242fb30** p6 = self->field_80;
        self->field_80 = p6 + 1;
        Unk_Release(l0);
        self->field_c0 = false;
        return result;
    }
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>>*>(
        self->field_78)
        ->__push_back_slow_path<Unk_239a418_Ref2<Unk_790490>>(
            static_cast<Unk_239a418_Ref2<Unk_790490>&&>(
                *reinterpret_cast<Unk_239a418_Ref2<Unk_790490>*>(&l0)));
    Unk_Release(l0);
    self->field_c0 = false;
    return result;
}

// 0x710131db00
void Unk_131db00(void* a0, bool a1) {
    Unk_131db00_Self* self = static_cast<Unk_131db00_Self*>(a0);
    if (self->field_5d0 != 0) {
        return;
    }
    if (a1 & 1) {
        Unk_eb6230(self, 0);
    } else {
        void* p0 = self->field_100;
        u64 l0;
        l0 = 0x3b8f5513c2470901;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    }
    Unk_eb6230(self, 2);
    self->field_5d0 = 1;
}

// 0x710131f110
Unk_131f110_Return Unk_131f110(u64 a0, u32 a1) {
    Unk_131f110_Return result;
    Unk_131f110_Return_0* p0 = reinterpret_cast<Unk_131f110_Return_0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x18b0)[a1 > 1 ? 0 : a1];
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_131f110_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}
