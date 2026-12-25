// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_62d4f0_Item;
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
template <bool>
struct __vector_base_common;
}
}  // namespace std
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_14af810_Self_38;
struct Unk_14af810_Self_50;
struct Unk_14af810_Self {
    u64 field_0;
    u8 field_8[0x30];
    Unk_14af810_Self_38* field_38;
    Unk_14af810_Self_38* field_40;
    void* field_48;
    Unk_14af810_Self_50* field_50;
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14af810_Self, field_58, 0x58);
template <>
struct std::__1::vector<Unk_62d4f0_Item, Unk_2771620_Allocator<Unk_62d4f0_Item>> {
    vector(const std::__1::vector<Unk_62d4f0_Item, Unk_2771620_Allocator<Unk_62d4f0_Item>>&);
};
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_14af810_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14af810_Self_38* vf2(u64, u32);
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
    virtual Unk_14af810_Self_38* vf23();
};
struct Unk_14af810_Self_38_8;
struct Unk_14af810_Self_38 {
    u64 _0[0x1];
    Unk_14af810_Self_38_8* field_8;
    struct {
        u64 field_10;
        u8 field_18[0x18];
    };
    u8 field_30[0x60];
    struct {
        u64 field_90;
        u8 field_98[0x18];
    };
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38, field_b0, 0xb0);
struct Unk_14af810_Self_38_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_14af810_Arg1_38 {
    u64 _0[0x1];
    Unk_14af810_Self_38_8* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1_38, field_b0, 0xb0);
struct Unk_14af810_Arg1 {
    u64 field_0;
    u8 field_8[0x30];
    Unk_14af810_Arg1_38* field_38;
    Unk_14af810_Arg1_38* field_40;
    u8 _48[0x8];
    Unk_14af810_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14af810_Arg1, field_50, 0x50);
struct Unk_14af810_Self_38_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14af810_Self_38_8, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x71014af810
void* Unk_14af810(void* a0, void* a1) {
    Unk_14af810_Self* self = static_cast<Unk_14af810_Self*>(a0);
    Unk_14af810_Arg1* p1_ = static_cast<Unk_14af810_Arg1*>(a1);
    self->field_0 = p1_->field_0;
    new (reinterpret_cast<
         std::__1::vector<Unk_62d4f0_Item, Unk_2771620_Allocator<Unk_62d4f0_Item>>*>(self->field_8))
        std::__1::vector<Unk_62d4f0_Item, Unk_2771620_Allocator<Unk_62d4f0_Item>>(
            *reinterpret_cast<
                std::__1::vector<Unk_62d4f0_Item, Unk_2771620_Allocator<Unk_62d4f0_Item>>*>(
                p1_->field_8));
    Unk_14af810_Self_50* p0 = p1_->field_50;
    self->field_38 = nullptr;
    self->field_48 = nullptr;
    self->field_40 = nullptr;
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x58), 0, 0xc);
    self->field_50 = p0;
    Unk_14af810_Arg1_38* p1 = p1_->field_38;
    Unk_14af810_Arg1_38* p2 = p1_->field_40;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    if (p2 != p1) {
        u64 v1 = (static_cast<s64>(v0) >> 4) * 0xf0f0f0f0f0f0f0f1;
        if (v1 >= 0xf0f0f0f0f0f0f1) {
            reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_38)
                ->__throw_length_error();
        }
        Unk_14af810_Self_38* r0 = p0->vf2(v0, 0x10);
        Unk_14af810_Self_38* p3;
        if (r0 == nullptr) {
            Unk_14af810_Self_38* r1 = self->field_50->vf23();
            p3 = r1;
        } else {
            p3 = r0;
        }
        self->field_38 = r0;
        self->field_40 = r0;
        self->field_48 = r0 + v1;
        Unk_14af810_Arg1_38* p4 = p1_->field_38;
        Unk_14af810_Arg1_38* p5 = p1_->field_40;
        if (p4 == p5) {
            return p3;
        }
        Unk_14af810_Self_38* p6 = r0;
        Unk_14af810_Arg1_38* p7 = p4;
        u64 v6;
        do {
            {
                Unk_2771620_Scope s0(self->field_50);
                new (p6) Unk_236d4d8;
                Unk_14af810_Self_38_8* p8 = p7->field_8;
                p6->field_8 = p8;
                u64 v2;
                if (p8 != nullptr) {
                    u64 r2 = reinterpret_cast<Unk_14af810_Self_38_8_48*>(&p8->field_48)->vf2();
                    v2 = r2;
                } else {
                    v2 = 0;
                }
                p6->field_10 = 0;
                memset(p6->field_18, 0, 0x18);
                u64 v3 = p7->field_20;
                u64 v4;
                if (v3 != 0) {
                    auto* q0 = p7->field_10;
                    u64 r3 =
                        reinterpret_cast<u64 (*)(void*, void*)>(v3)(p7->field_30, p6->field_30);
                    *reinterpret_cast<Unk_Block<0x20>*>(&p6->field_10) =
                        *reinterpret_cast<Unk_Block<0x20>*>(q0);
                    v4 = r3;
                } else {
                    v4 = v2;
                }
                p6->field_90 = 0;
                memset(p6->field_98, 0, 0x18);
                u64 v5 = p7->field_a0;
                if (v5 != 0) {
                    u64 r4 =
                        reinterpret_cast<u64 (*)(void*, void*)>(v5)(p7->field_b0, p6->field_b0);
                    *reinterpret_cast<Unk_Block<0x20>*>(&p6->field_90) =
                        *reinterpret_cast<Unk_Block<0x20>*>(p7->field_90);
                    v6 = r4;
                } else {
                    v6 = v4;
                }
                new (p6) Unk_236d4b8;
            }
            Unk_14af810_Self_38* p9 = self->field_40;
            Unk_14af810_Arg1_38* p10 = p7 + 1;
            self->field_40 = p9 + 1;
            p6 = p9 + 1;
            p7 = p10;
        } while (p5 != p7);
        return reinterpret_cast<void*>(v6);
    }
    return p0;
}
