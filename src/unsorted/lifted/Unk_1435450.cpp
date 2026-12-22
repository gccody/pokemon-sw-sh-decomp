// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_790490;
struct Unk_7c22a0;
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
struct Unk_67be60;
struct Unk_23a7be8;
struct Unk_1435450_Self {
    u64 field_0;
    Unk_67be60* field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    Unk_23a7be8* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1435450_Self, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1435450_Arg1 {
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
    Unk_1435450_Arg1* field_8;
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
struct Unk_1435450_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1435450_Arg1* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_1435450_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_243b800;
struct Unk_1439fd0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_243b800* vf2(u64, u64);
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
struct Unk_243b800 {
    Unk_243b800(void*, void*, u64);
    u64 _0[0x1];
    Unk_1439fd0_Self_8* field_8;
    Unk_243b800* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_243b800, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_243b800, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243b800, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243b800, field_20, 0x20);
struct Unk_1439fd0_Return {
    Unk_1439fd0_Return() {}
    Unk_1439fd0_Return(const Unk_1439fd0_Return&);
    Unk_243b800* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1439fd0_Return, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_1439fd0_Self {
    u64 _0[0x1];
    Unk_1439fd0_Self_8* field_8;
    u8 _10[0x68];
    u8 field_78[0x8];
    Unk_243b800** field_80;
    Unk_243b800** field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u8 _b0[0x10];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1439fd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1439fd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1439fd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1439fd0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1439fd0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1439fd0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1439fd0_Self, field_c0, 0xc0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f4660 {
    void Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u8 Unk_7c22a0_getField50(const Unk_7c22a0*);
extern u32 Unk_2771620;
extern void* Unk_24ba5d8;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7101435450
u64 Unk_1435450(void* a0, void* a1) {
    Unk_1435450_Self* self = static_cast<Unk_1435450_Self*>(a0);
    Unk_1435450_Arg1* p1_ = static_cast<Unk_1435450_Arg1*>(a1);
    self->field_0 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_67be60* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_67be60(0xb);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1435450_Self_8_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p0 = self->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1435450_Self_8_48*>(&p0->field_48)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = r1;
    self->field_10 = Unk_7c22a0_getField50(static_cast<const Unk_7c22a0*>(Unk_24ba5d8));
    self->field_14 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p1_);
    ++r2->field_80;
    Unk_23a7be8* r3 = reinterpret_cast<Unk_23a7be8*>(p1_->vf2(0x90, 8));
    if (r3 == nullptr) {
        p1_->vf23();
    }
    new (r3) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    r3->field_8 = p1_;
    r3->field_10 = r3;
    r3->field_18 = 0x90;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_1435450_Self_18_48*>(&r3->field_48)->vf2();
    }
    Unk_23a7be8* p1 = self->field_18;
    u64 v2;
    if (p1 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_1435450_Self_18_48*>(&p1->field_48)->vf3();
        self->field_18 = nullptr;
        v2 = r4;
    } else {
        v2 = 0;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4e) = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_18 = r3;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    return v2;
}

// 0x7101439fd0
Unk_1439fd0_Return Unk_1439fd0(void* a0, void* a1, void* a2) {
    Unk_1439fd0_Self* self = static_cast<Unk_1439fd0_Self*>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_1439fd0_Return result;
    Unk_239a418* p0 = *p1_;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1439fd0_Self_8* p1 = self->field_8;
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
    Unk_243b800* r1 = p1->vf2(0x690, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_243b800(self, a2, v0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x690;
    r1->field_20 = 0x10;
    u64 v4 = r0->field_80;
    r0->field_80 = v4 - 1;
    Unk_Retain(result.field_0, r1);
    Unk_239a418* p2 = *p1_;
    reinterpret_cast<Unk_23f4660*>(r1)->Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>(p2));
    Unk_243b800* l0;
    Unk_Retain(l0, r1);
    Unk_243b800** p3 = self->field_80;
    Unk_243b800** p4 = self->field_88;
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
        Unk_243b800* p5 = l0;
        l0 = nullptr;
        *p3 = p5;
        u64 v9 = r2->field_80;
        r2->field_80 = v9 - 1;
        Unk_243b800** p6 = self->field_80;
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
