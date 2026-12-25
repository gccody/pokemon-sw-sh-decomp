// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_2399590;
struct Unk_5d3680;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_5d1970_Arg1;
struct Unk_2399590 {
    void Unk_5d1970(Unk_2399590*);
    u64 _0[0xc];
    Unk_5d1970_Arg1** field_60;
    Unk_5d1970_Arg1** field_68;
    Unk_5d1970_Arg1** field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399590, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399590, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399590, field_78, 0x78);
template <>
struct std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
template <>
struct std::__1::vector<Unk_5d3680*, Unk_2771620_Allocator<Unk_5d3680*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_5d1970_Arg1 {
    u64 _0[0x12];
    Unk_2399590** field_90;
    Unk_2399590** field_98;
    Unk_2399590** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5d1970_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5d1970_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5d1970_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5d1970_Arg1, field_a8, 0xa8);
struct Unk_5d20e0_Arg1;
struct Unk_5d20e0_Self {
    u64 _0[0x12];
    Unk_5d20e0_Arg1** field_90;
    Unk_5d20e0_Arg1** field_98;
    Unk_5d20e0_Arg1** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5d20e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5d20e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5d20e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5d20e0_Self, field_a8, 0xa8);
struct Unk_5d20e0_Arg1 {
    u64 _0[0xc];
    Unk_5d20e0_Self** field_60;
    Unk_5d20e0_Self** field_68;
    Unk_5d20e0_Self** field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_5d20e0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5d20e0_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5d20e0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5d20e0_Arg1, field_78, 0x78);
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

// 0x71005d1970
void Unk_2399590::Unk_5d1970(Unk_2399590* a0) {
    Unk_5d1970_Arg1* p1_ = reinterpret_cast<Unk_5d1970_Arg1*>(a0);
    Unk_5d1970_Arg1* l0;
    Unk_2399590* l1;
    std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>* p0;
    Unk_5d1970_Arg1** p1;
    Unk_5d1970_Arg1** p2;
    Unk_5d1970_Arg1** p3;
    Unk_5d1970_Arg1* p4;
    std::__1::vector<Unk_5d3680*, Unk_2771620_Allocator<Unk_5d3680*>>* p5;
    Unk_2399590** p6;
    Unk_2399590** p7;
    Unk_2399590** p8;
    Unk_2399590** p9;
    Unk_5d1970_Arg1** p10;
    l0 = p1_;
    p0 = reinterpret_cast<std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>*>(
        &field_60);
    p1 = field_60;
    p2 = field_68;
    if (p1 != p2 && *p1 != p1_) {
        p3 = p1 + 1;
        for (;;) {
            if (p2 == p3) {
            label0:;
                if (p2 != field_70) {
                    {
                        Unk_2771620_Scope s0(reinterpret_cast<void*>(field_78));
                        *p2 = l0;
                    }
                    ++field_68;
                } else {
                    p0->__push_back_slow_path<Unk_2399590* const&>(
                        *reinterpret_cast<Unk_2399590**>(&l0));
                }
            label1:;
                p4 = l0;
                p5 = reinterpret_cast<
                    std::__1::vector<Unk_5d3680*, Unk_2771620_Allocator<Unk_5d3680*>>*>(
                    &p4->field_90);
                p6 = p4->field_90;
                p7 = p4->field_98;
                if (p6 != p7 && *p6 != this) {
                    p8 = p6 + 1;
                    for (;;) {
                        if (p7 == p8) {
                        label2:;
                            l1 = this;
                            if (p7 < p4->field_a0) {
                                {
                                    Unk_2771620_Scope s1(reinterpret_cast<void*>(p4->field_a8));
                                    *p7 = l1;
                                }
                                ++p4->field_98;
                                return;
                            }
                            p5->__push_back_slow_path<Unk_5d3680* const&>(
                                *reinterpret_cast<Unk_5d3680**>(&l1));
                            return;
                        }
                        if (*p8 == this) {
                            break;
                        }
                        p8 = p8 + 1;
                    }
                    p9 = p8;
                } else {
                    p9 = p6;
                }
                if (p9 == p7) {
                    goto label2;
                }
                return;
            }
            if (*p3 == p1_) {
                break;
            }
            p3 = p3 + 1;
        }
        p10 = p3;
    } else {
        p10 = p1;
    }
    if (p10 == p2) {
        goto label0;
    }
    goto label1;
}

// 0x71005d20e0
void Unk_5d20e0(void* a0, void* a1) {
    Unk_5d20e0_Self* self = static_cast<Unk_5d20e0_Self*>(a0);
    Unk_5d20e0_Arg1* p1_ = static_cast<Unk_5d20e0_Arg1*>(a1);
    Unk_5d20e0_Arg1* l0;
    Unk_5d20e0_Self* l1;
    std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>* p0;
    Unk_5d20e0_Arg1** p1;
    Unk_5d20e0_Arg1** p2;
    Unk_5d20e0_Arg1** p3;
    Unk_5d20e0_Arg1* p4;
    std::__1::vector<Unk_5d3680*, Unk_2771620_Allocator<Unk_5d3680*>>* p5;
    Unk_5d20e0_Self** p6;
    Unk_5d20e0_Self** p7;
    Unk_5d20e0_Self** p8;
    Unk_5d20e0_Self** p9;
    Unk_5d20e0_Arg1** p10;
    l0 = p1_;
    p0 = reinterpret_cast<std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>*>(
        &self->field_90);
    p1 = self->field_90;
    p2 = self->field_98;
    if (p1 != p2 && *p1 != p1_) {
        p3 = p1 + 1;
        for (;;) {
            if (p2 == p3) {
            label0:;
                if (p2 != self->field_a0) {
                    {
                        Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_a8));
                        *p2 = l0;
                    }
                    ++self->field_98;
                } else {
                    p0->__push_back_slow_path<Unk_2399590* const&>(
                        *reinterpret_cast<Unk_2399590**>(&l0));
                }
            label1:;
                p4 = l0;
                p5 = reinterpret_cast<
                    std::__1::vector<Unk_5d3680*, Unk_2771620_Allocator<Unk_5d3680*>>*>(
                    &p4->field_60);
                p6 = p4->field_60;
                p7 = p4->field_68;
                if (p6 != p7 && *p6 != self) {
                    p8 = p6 + 1;
                    for (;;) {
                        if (p7 == p8) {
                        label2:;
                            l1 = self;
                            if (p7 < p4->field_70) {
                                {
                                    Unk_2771620_Scope s1(reinterpret_cast<void*>(p4->field_78));
                                    *p7 = l1;
                                }
                                ++p4->field_68;
                                return;
                            }
                            p5->__push_back_slow_path<Unk_5d3680* const&>(
                                *reinterpret_cast<Unk_5d3680**>(&l1));
                            return;
                        }
                        if (*p8 == self) {
                            break;
                        }
                        p8 = p8 + 1;
                    }
                    p9 = p8;
                } else {
                    p9 = p6;
                }
                if (p9 == p7) {
                    goto label2;
                }
                return;
            }
            if (*p3 == p1_) {
                break;
            }
            p3 = p3 + 1;
        }
        p10 = p3;
    } else {
        p10 = p1;
    }
    if (p10 == p2) {
        goto label0;
    }
    goto label1;
}
