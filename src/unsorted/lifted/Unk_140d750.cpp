// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_790490;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67be60;
struct Unk_140d750_Self_8 {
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
    Unk_140d750_Self_8* field_8;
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
struct Unk_140d750_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_140d750_Self {
    u64 _0[0x1];
    Unk_140d750_Self_8* field_8;
    u8 _10[0x50];
    Unk_67be60* field_60;
    Unk_67be60* field_68;
    Unk_67be60* field_70;
    Unk_67be60* field_78;
};
PKMN_OFFSET_ASSERT(Unk_140d750_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_140d750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_140d750_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_140d750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_140d750_Self, field_78, 0x78);
struct Unk_24386c0;
struct Unk_140f2e0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24386c0* vf2(u64, u64);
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
struct Unk_24386c0 {
    Unk_24386c0(void*, void*, u64);
    u64 _0[0x1];
    Unk_140f2e0_Self_8* field_8;
    Unk_24386c0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24386c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24386c0, field_20, 0x20);
struct Unk_140f2e0_Return {
    Unk_140f2e0_Return() {}
    Unk_140f2e0_Return(const Unk_140f2e0_Return&);
    Unk_24386c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_140f2e0_Return, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_140f2e0_Self {
    u64 _0[0x1];
    Unk_140f2e0_Self_8* field_8;
    u8 _10[0x68];
    u8 field_78[0x8];
    Unk_24386c0** field_80;
    Unk_24386c0** field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u8 _b0[0x10];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_140f2e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_140f2e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_140f2e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_140f2e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_140f2e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_140f2e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_140f2e0_Self, field_c0, 0xc0);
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
extern u32 Unk_2771620;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710140d750
u64 Unk_140d750(void* a0) {
    Unk_140d750_Self* self = static_cast<Unk_140d750_Self*>(a0);
    Unk_140d750_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_67be60* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_67be60(0x2d0);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_140d750_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p1 = self->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_140d750_Self_60_48*>(&p1->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r1;
    u32 v1 = Unk_2771620;
    Unk_140d750_Self_8* p2 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p2);
        ++r2->field_80;
        Unk_67be60* r3 = p2->vf2(0x80, 8);
        if (r3 == nullptr) {
            p2->vf23();
        }
        new (r3) Unk_67be60(0x2d0);
        r3->field_8 = p2;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
            reinterpret_cast<Unk_140d750_Self_60_48*>(&r3->field_48)->vf2();
        }
        Unk_67be60* p3 = self->field_68;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_140d750_Self_60_48*>(&p3->field_48)->vf3();
            self->field_68 = nullptr;
        }
        self->field_68 = r3;
        u32 v3 = Unk_2771620;
        Unk_140d750_Self_8* p4 = self->field_8;
        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r4->field_80;
        if (v4 <= 0xf) {
            reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p4);
            ++r4->field_80;
            Unk_67be60* r5 = p4->vf2(0x80, 8);
            if (r5 == nullptr) {
                p4->vf23();
            }
            new (r5) Unk_67be60(0x2d0);
            r5->field_8 = p4;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
            --r4->field_80;
            if (r5 != nullptr) {
                reinterpret_cast<Unk_140d750_Self_60_48*>(&r5->field_48)->vf2();
            }
            Unk_67be60* p5 = self->field_70;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_140d750_Self_60_48*>(&p5->field_48)->vf3();
                self->field_70 = nullptr;
            }
            self->field_70 = r5;
            u32 v5 = Unk_2771620;
            Unk_140d750_Self_8* p6 = self->field_8;
            Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
            u64 v6 = r6->field_80;
            if (v6 <= 0xf) {
                reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p6);
                ++r6->field_80;
                Unk_67be60* r7 = p6->vf2(0x80, 8);
                if (r7 == nullptr) {
                    p6->vf23();
                }
                new (r7) Unk_67be60(0x2d0);
                r7->field_8 = p6;
                r7->field_10 = r7;
                r7->field_18 = 0x80;
                r7->field_20 = 8;
                --r6->field_80;
                if (r7 != nullptr) {
                    reinterpret_cast<Unk_140d750_Self_60_48*>(&r7->field_48)->vf2();
                }
                Unk_67be60* p7 = self->field_78;
                u64 v7;
                if (p7 != nullptr) {
                    u64 r8 = reinterpret_cast<Unk_140d750_Self_60_48*>(&p7->field_48)->vf3();
                    self->field_78 = nullptr;
                    v7 = r8;
                } else {
                    v7 = 0;
                }
                self->field_78 = r7;
                return v7;
            }
        }
    }
    abort();
}

// 0x710140f2e0
Unk_140f2e0_Return Unk_140f2e0(void* a0, void* a1, void* a2) {
    Unk_140f2e0_Self* self = static_cast<Unk_140f2e0_Self*>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_140f2e0_Return result;
    Unk_239a418* p0 = *p1_;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_140f2e0_Self_8* p1 = self->field_8;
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
    Unk_24386c0* r1 = p1->vf2(0xc50, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_24386c0(self, a2, v0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0xc50;
    r1->field_20 = 0x10;
    u64 v4 = r0->field_80;
    r0->field_80 = v4 - 1;
    Unk_Retain(result.field_0, r1);
    Unk_239a418* p2 = *p1_;
    reinterpret_cast<Unk_23f4660*>(r1)->Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>(p2));
    Unk_24386c0* l0;
    Unk_Retain(l0, r1);
    Unk_24386c0** p3 = self->field_80;
    Unk_24386c0** p4 = self->field_88;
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
        Unk_24386c0* p5 = l0;
        l0 = nullptr;
        *p3 = p5;
        u64 v9 = r2->field_80;
        r2->field_80 = v9 - 1;
        Unk_24386c0** p6 = self->field_80;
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
