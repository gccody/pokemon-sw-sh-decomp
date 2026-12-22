// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239f910_Base;
struct Unk_790490;
struct Unk_7c2da0;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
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
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_242d1e8 : Unk_23daca0 {
    ~Unk_242d1e8();
    Unk_242d1e8();
    u8 _20[0x8];
    u8 field_28[0x70];
    u64 field_98;
    u8 field_a0[0x18];
    u64 field_b8;
    u8 field_c0[0x18];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x18];
    u64 field_1d8;
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_242d1e8, field_1e0, 0x1e0);
struct Unk_242d228 {
    Unk_242d228();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_242ea28;
struct Unk_12cb830_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242ea28* vf2(u64, u64);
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
struct Unk_12cb830_Local38_0;
struct Unk_242ea28 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_12cb830_Local38_0> vf2();
    Unk_242ea28(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_12cb830_Self_2c8_8* field_8;
    Unk_242ea28* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242ea28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_48, 0x48);
struct Unk_12cb830_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12cb830_Self {
    u64 _0[0x59];
    Unk_242ea28* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_12cb830_Self, field_2c8, 0x2c8);
struct Unk_12cb830_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_12cb830_Local38_0 {
    u64 _0[0xc];
    Unk_12cb830_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12cb830_Local38_0, field_60, 0x60);
struct Unk_12cdcd0_S2 {
    virtual void vf0();
};
struct Unk_12cdcd0_S3;
struct Unk_12cdcd0_S1 {
    u64 _0[0x1];
    Unk_12cdcd0_S2* field_8;
    Unk_12cdcd0_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12cdcd0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12cdcd0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12cdcd0_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12cdcd0_S1, field_20, 0x20);
struct Unk_12cdcd0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_12cdcd0_S0 {
    u64 _0[0x16];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_12cdcd0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12cdcd0_S0, field_b8, 0xb8);
struct Unk_242e268;
struct Unk_12cf3d0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242e268* vf2(u64, u64);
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
struct Unk_242e268 {
    Unk_242e268(void*, void*, u64);
    u64 _0[0x1];
    Unk_12cf3d0_Self_8* field_8;
    Unk_242e268* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_242e268, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242e268, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242e268, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242e268, field_20, 0x20);
struct Unk_12cf3d0_Return {
    Unk_12cf3d0_Return() {}
    Unk_12cf3d0_Return(const Unk_12cf3d0_Return&);
    Unk_242e268* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Return, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_12cf3d0_Self {
    u64 _0[0x1];
    Unk_12cf3d0_Self_8* field_8;
    u8 _10[0x68];
    u8 field_78[0x8];
    Unk_242e268** field_80;
    Unk_242e268** field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u8 _b0[0x10];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12cf3d0_Self, field_c0, 0xc0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f4660 {
    void Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>);
};
void Unk_7c2da0_set(Unk_7c2da0*);
Unk_12cb830_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_7c2db0(void*, u32);
extern void* Unk_27eeb00;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_242d1e8*>(this))->Unk_e7b5e0(nullptr);
}

// 0x71012ca7f0
Unk_242d1e8::Unk_242d1e8() : Unk_23daca0() {
    new (reinterpret_cast<Unk_242d228*>(field_28)) Unk_242d228();
    void* p1 = field_a0;
    field_98 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_c0;
    field_b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_1c0;
    field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_1d8 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1e0));
}

// 0x71012cb830
u64 Unk_12cb830(void* a0) {
    Unk_12cb830_Self* self = static_cast<Unk_12cb830_Self*>(a0);
    Unk_12cb830_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_242ea28* r2 = r0->vf2(0x110, 0x10);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_242ea28(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x110;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_12cb830_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_242ea28* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12cb830_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_12cb830_Local38_0> l0 = r2->vf2();
        Unk_12cb830_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_12cb830_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_242ea28::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

// 0x71012cdcd0
bool Unk_12cdcd0(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_12cdcd0_S0* p0 =
            reinterpret_cast<Unk_12cdcd0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_b8 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0xc0, 0)) != 0) {
                u32 v2 = p0->field_b0;
                if (v2 >= 3) {
                    abort();
                }
                Unk_12cdcd0_S1* p1 = reinterpret_cast<Unk_12cdcd0_S1*>(
                    static_cast<u8*>(Unk_27eeb00) + (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_b8 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}

// 0x71012cf3d0
Unk_12cf3d0_Return Unk_12cf3d0(void* a0, void* a1, void* a2) {
    Unk_12cf3d0_Self* self = static_cast<Unk_12cf3d0_Self*>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_12cf3d0_Return result;
    Unk_239a418* p0 = *p1_;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12cf3d0_Self_8* p1 = self->field_8;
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
    Unk_242e268* r1 = p1->vf2(0x6720, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_242e268(self, a2, v0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x6720;
    r1->field_20 = 0x10;
    u64 v4 = r0->field_80;
    r0->field_80 = v4 - 1;
    Unk_Retain(result.field_0, r1);
    Unk_239a418* p2 = *p1_;
    reinterpret_cast<Unk_23f4660*>(r1)->Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>(p2));
    Unk_242e268* l0;
    Unk_Retain(l0, r1);
    Unk_242e268** p3 = self->field_80;
    Unk_242e268** p4 = self->field_88;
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
        Unk_242e268* p5 = l0;
        l0 = nullptr;
        *p3 = p5;
        u64 v9 = r2->field_80;
        r2->field_80 = v9 - 1;
        Unk_242e268** p6 = self->field_80;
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
