// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_136b870;
struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_105f2f0_Self_70;
struct Unk_105f2f0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_105f2f0_Self_70* vf2(u64, u64);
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
struct Unk_105f2f0_Self_70 {
    u64 _0[0x1];
    Unk_105f2f0_Self_68* field_8;
    Unk_105f2f0_Self_70* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    Unk_105f2f0_Self_68* field_60;
    u8 field_68[0xd88];
    u8 field_df0[0x6c40];
    u8 field_7a30;
};
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_df0, 0xdf0);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_70, field_7a30, 0x7a30);
struct Unk_105f2f0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f2f0_Self_58;
struct Unk_105f2f0_Self {
    u64 _0[0xb];
    Unk_105f2f0_Self_58* field_58;
    u8 field_60[0x8];
    Unk_105f2f0_Self_68* field_68;
    Unk_105f2f0_Self_70* field_70;
    u8 _78[0x180];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self, field_1f8, 0x1f8);
struct Unk_105f2f0_Local168 {
    u64 _0[0x20];
};
struct Unk_105f2f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105f2f0_Localef0 {
    Unk_105f2f0_Self_58* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_105f2f0_Localef0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Localef0, field_8, 0x8);
struct Unk_105f2f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105f2f0_Self_58, field_48, 0x48);
struct Unk_105f2f0_Localee0 {
    u32 _0[0x205];
    u8 field_814[0x110];
    u8 field_924[0x1c8];
    u8 field_aec[0xfe];
    u8 field_bea[0x18e];
};
PKMN_OFFSET_ASSERT(Unk_105f2f0_Localee0, field_814, 0x814);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Localee0, field_924, 0x924);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Localee0, field_aec, 0xaec);
PKMN_OFFSET_ASSERT(Unk_105f2f0_Localee0, field_bea, 0xbea);
struct Unk_105f2f0_Arg3_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_105f2f0_Arg3_0, field_60, 0x60);
struct Unk_105f2f0_Arg5_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_105f2f0_Arg5_0, field_60, 0x60);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_240c878 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_240c878(Unk_105f2f0_Self_68*);
    Unk_105f2f0_Self_68* field_60;
    u8 field_68[0xd88];
    u8 field_df0[0x6c40];
    u8 field_7a30;
};
PKMN_OFFSET_ASSERT(Unk_240c878, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240c878, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240c878, field_df0, 0xdf0);
PKMN_OFFSET_ASSERT(Unk_240c878, field_7a30, 0x7a30);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
Unk_105f2f0_Local168 Unk_10774d0();
void Unk_784f40_call(void*, void*);
void Unk_136b870_call(const Unk_136b870*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
struct Unk_105f5b0_Data;
struct Unk_105f5b0_Target;
bool Unk_105f5b0(void*, const Unk_105f5b0_Data&, const Unk_105f5b0_Target&);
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
inline Unk_240c878::Unk_240c878(Unk_105f2f0_Self_68* p1) : Unk_239a418() {
    field_60 = p1;
    auto* q0 = field_df0;
    memset(field_68, 0, 0xd82);
    memset(q0, 0, 0x6c40);
    field_7a30 = -3;
}

// 0x710105f2f0
bool Unk_105f2f0(void* a0, void* a1, void* a2, void* a3, u64 a4, void* a5) {
    Unk_105f2f0_Self* self = static_cast<Unk_105f2f0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_105f2f0_Arg3_0** p3_ = static_cast<Unk_105f2f0_Arg3_0**>(a3);
    Unk_105f2f0_Arg5_0** p5_ = static_cast<Unk_105f2f0_Arg5_0**>(a5);
    bool v0;
    if (self->field_70 == nullptr && *p1_ != nullptr && *p2_ != nullptr && *p3_ != nullptr) {
        Unk_105f2f0_Self_68* p0 = self->field_68;
        Unk_105f2f0_Self_70* r0;
        Unk_105f2f0_Self_70_48* p2;
        {
            Unk_2771620_Scope s0(p0);
            r0 = p0->vf2(0x7a38, 8);
            if (r0 == nullptr) {
                p0->vf23();
            }
            Unk_105f2f0_Self_68* p1 = self->field_68;
            new (r0) Unk_240c878(p1);
            r0->field_8 = p0;
            r0->field_10 = r0;
            r0->field_18 = 0x7a38;
            r0->field_20 = 8;
            p2 = reinterpret_cast<Unk_105f2f0_Self_70_48*>(&r0->field_48);
        }
        if (r0 != nullptr) {
            p2->vf2();
        }
        Unk_105f2f0_Self_70* p3 = self->field_70;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_105f2f0_Self_70_48*>(&p3->field_48)->vf3();
            self->field_70 = nullptr;
        }
        self->field_70 = r0;
        if (r0 != nullptr) {
            Unk_105f2f0_Local168 l0 = Unk_10774d0();
            Unk_105f2f0_Localee0 l1;
            memset(l1.field_bea, 0, 0x188);
            Unk_784f40_call(*p1_, &l1);
            Unk_136b870_call(static_cast<const Unk_136b870*>(*p2_), l1.field_814);
            memcpy(l1.field_924, reinterpret_cast<const void*>((*p3_)->field_60), 0x1c8);
            memcpy(l1.field_aec, reinterpret_cast<const void*>(&l0), 0xfe);
            Unk_105f2f0_Arg5_0* p4 = *p5_;
            if (p4 != nullptr) {
                memcpy(l1.field_bea, reinterpret_cast<const void*>(p4->field_60), 0x188);
            } else {
                memset(l1.field_bea, 0, 0x188);
            }
            Unk_105f2f0_Self_70* p5 = self->field_70;
            Unk_105f2f0_Self_58* p6 = self->field_58;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_105f2f0_Self_58_48*>(&p6->field_48)->vf2();
                reinterpret_cast<Unk_105f2f0_Self_58_48*>(&p6->field_48)->vf2();
                reinterpret_cast<Unk_105f2f0_Self_58_48*>(&p6->field_48)->vf3();
            }
            Unk_105f2f0_Localef0 l2;
            l2.field_0 = p6;
            l2.field_8 = self->field_60;
            bool r1 = Unk_105f5b0(p5, reinterpret_cast<const Unk_105f5b0_Data&>(l1),
                                  reinterpret_cast<const Unk_105f5b0_Target&>(l2));
            Unk_Release(l2.field_0);
            if (r1) {
                self->field_1f8 = a4;
                v0 = true;
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}
