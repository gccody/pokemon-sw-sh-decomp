// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_11be150;
struct Unk_17e9010_Result;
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
struct Unk_1061a40_Return {
    u64 field_0;
    u64 field_8;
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
struct Unk_11bcf40_Arg2_0;
struct Unk_11bcf40_Arg2_8;
struct Unk_11bcf40_Arg2_10;
struct Unk_11bcf40_Arg2_18;
struct Unk_11bcf40_Arg2_20;
struct Unk_11bcf40_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_11bcf40_Arg2_0* field_18;
    Unk_11bcf40_Arg2_8* field_20;
    Unk_11bcf40_Arg2_10* field_28;
    Unk_11bcf40_Arg2_18* field_30;
    Unk_11bcf40_Arg2_20* field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Local80, field_40, 0x40);
struct Unk_11bcf40_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bcf40_Arg2_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bcf40_Arg2_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bcf40_Arg2_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11bcf40_Arg2_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_11be150, Unk_2771620_Allocator<Unk_11be150>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_11bcf40_Self_88 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_11bcf40_Arg2_0* field_18;
    Unk_11bcf40_Arg2_8* field_20;
    Unk_11bcf40_Arg2_10* field_28;
    Unk_11bcf40_Arg2_18* field_30;
    Unk_11bcf40_Arg2_20* field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_88, field_40, 0x40);
struct Unk_11bcf40_Self_b0;
struct Unk_11bcf40_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
    Unk_11bcf40_Self_88* field_88;
    Unk_11bcf40_Self_88* field_90;
    u64 field_98;
    u8 _a0[0x10];
    Unk_11bcf40_Self_b0* field_b0;
    Unk_11bcf40_Self_b0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self, field_b8, 0xb8);
struct Unk_11bcf40_Arg2 {
    Unk_11bcf40_Arg2_0* field_0;
    Unk_11bcf40_Arg2_8* field_8;
    Unk_11bcf40_Arg2_10* field_10;
    Unk_11bcf40_Arg2_18* field_18;
    Unk_11bcf40_Arg2_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2, field_28, 0x28);
struct Unk_11bcf40_Self_b0 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bcf40_Self_b0, field_20, 0x20);
struct Unk_11bcf40_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2_0, field_48, 0x48);
struct Unk_11bcf40_Arg2_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2_8, field_48, 0x48);
struct Unk_11bcf40_Arg2_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2_10, field_48, 0x48);
struct Unk_11bcf40_Arg2_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2_18, field_48, 0x48);
struct Unk_11bcf40_Arg2_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bcf40_Arg2_20, field_48, 0x48);
extern u32 Unk_2771620;
u64 Unk_1061810(u64);
Unk_1061a40_Return Unk_1061a40(u64, u64);
void Unk_11bd380(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u64 Unk_27d1048;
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

// 0x71011bcf40
void Unk_11bcf40(void* a0, u64 a1, void* a2) {
    Unk_11bcf40_Self* self = static_cast<Unk_11bcf40_Self*>(a0);
    Unk_11bcf40_Arg2* p2_ = static_cast<Unk_11bcf40_Arg2*>(a2);
    if (Unk_1061810(Unk_27d1048) == a1) {
        return;
    }
    Unk_1061a40_Return r0 = Unk_1061a40(Unk_27d1048, a1);
    if ((r0.field_0 | r0.field_8) != 0) {
        u32 l1;
        Unk_11bcf40_Local80 l0;
        l0.field_0 = a1;
        l0.field_8 = r0.field_0;
        Unk_11bcf40_Arg2_0* p0 = p2_->field_0;
        l0.field_10 = r0.field_8;
        l0.field_18 = p0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_0_48*>(&p0->field_48)->vf2();
        }
        Unk_11bcf40_Arg2_8* p1 = p2_->field_8;
        l0.field_20 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_8_48*>(&p1->field_48)->vf2();
        }
        Unk_11bcf40_Arg2_10* p2 = p2_->field_10;
        l0.field_28 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_10_48*>(&p2->field_48)->vf2();
        }
        Unk_11bcf40_Arg2_18* p3 = p2_->field_18;
        l0.field_30 = p3;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_18_48*>(&p3->field_48)->vf2();
        }
        Unk_11bcf40_Arg2_20* p4 = p2_->field_20;
        l0.field_38 = p4;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_20_48*>(&p4->field_48)->vf2();
        }
        l0.field_40 = p2_->field_28;
        Unk_11bcf40_Self_88* p5 = self->field_88;
        if (p5 < self->field_90) {
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_98));
                u64 v0 = l0.field_0;
                u64 v1 = l0.field_8;
                u64 v2 = l0.field_10;
                p5->field_0 = v0;
                p5->field_10 = v2;
                p5->field_8 = v1;
                Unk_11bcf40_Arg2_0* p6 = l0.field_18;
                l0.field_18 = nullptr;
                p5->field_18 = p6;
                Unk_11bcf40_Arg2_8* p7 = l0.field_20;
                l0.field_20 = nullptr;
                p5->field_20 = p7;
                Unk_11bcf40_Arg2_10* p8 = l0.field_28;
                l0.field_28 = nullptr;
                p5->field_28 = p8;
                Unk_11bcf40_Arg2_18* p9 = l0.field_30;
                l0.field_30 = nullptr;
                p5->field_30 = p9;
                Unk_11bcf40_Arg2_20* p10 = l0.field_38;
                l0.field_38 = nullptr;
                p5->field_38 = p10;
                p5->field_40 = l0.field_40;
            }
            ++self->field_88;
        } else {
            reinterpret_cast<std::__1::vector<Unk_11be150, Unk_2771620_Allocator<Unk_11be150>>*>(
                self->field_80)
                ->__push_back_slow_path<Unk_11be150>(
                    static_cast<Unk_11be150&&>(*reinterpret_cast<Unk_11be150*>(&l0)));
        }
        Unk_11bcf40_Arg2_20* p11 = l0.field_38;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_20_48*>(&p11->field_48)->vf3();
            l0.field_38 = nullptr;
        }
        Unk_11bcf40_Arg2_18* p12 = l0.field_30;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_18_48*>(&p12->field_48)->vf3();
            l0.field_30 = nullptr;
        }
        Unk_11bcf40_Arg2_10* p13 = l0.field_28;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_10_48*>(&p13->field_48)->vf3();
            l0.field_28 = nullptr;
        }
        Unk_11bcf40_Arg2_8* p14 = l0.field_20;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_8_48*>(&p14->field_48)->vf3();
            l0.field_20 = nullptr;
        }
        Unk_11bcf40_Arg2_0* p15 = l0.field_18;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_11bcf40_Arg2_0_48*>(&p15->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        Unk_11bcf40_Self_b0* p16 = self->field_b0;
        Unk_11bcf40_Self_b0* p17 = self->field_b8;
        Unk_11bcf40_Self_b0* p18 = p16;
        for (;;) {
            if (p18 == p17) {
                break;
            }
            l1 = 0;
            l0.field_0 = a1;
            Unk_11bcf40_Self_b0* p19 = p18 + 1;
            reinterpret_cast<void (*)(void*, void*, void*)>(p18->field_0)(p18->field_20, &l1, &l0);
            p18 = p19;
        }
        return;
    }
    Unk_11bd380(self, a1);
}
