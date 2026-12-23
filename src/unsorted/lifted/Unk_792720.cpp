// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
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
struct Unk_792720_Result;
struct Unk_792720_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_792720_Result* vf2(u64, u64);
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
struct Unk_792720_Result {
    u64 _0[0x1];
    Unk_792720_Arg1* field_8;
    Unk_792720_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u64 field_50;
    u32 field_58;
    u8 _5c[0x14];
    u8 field_70[0x20];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_792720_Result, field_90, 0x90);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_New {
    Unk_792720_Result* Unk_792720(void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23a80b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a80b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a80b0 : Unk_23a80b0_0, Unk_23a80b0_48 {
    void vf0();
    Unk_23a80b0() {}
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern u8 Unk_27ce860;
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

// 0x7100792720
Unk_792720_Result* Unk_New::Unk_792720(void* a0) {
    Unk_792720_Arg1* p1_ = static_cast<Unk_792720_Arg1*>(a0);
    Unk_792720_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb0, 0x10);
        Unk_792720_Arg1* p1;
        if (r0 != nullptr) {
            new (r0) Unk_236d378;
            r0->field_38 = 0;
            r0->field_40 = 0;
            memset(&r0->field_10, 0, 0x24);
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            if (r1 != nullptr) {
                u64 v0 = r1->field_80;
                if (v0 != 0) {
                    Unk_792720_Arg1* p0 =
                        reinterpret_cast<Unk_792720_Arg1**>(reinterpret_cast<u8*>(r1) - 0x8)[v0];
                    p1 = p0;
                } else {
                    p1 = nullptr;
                }
            } else {
                p1 = nullptr;
            }
            r0->field_8 = p1;
            Unk_27ce860 = 1;
            new (r0) Unk_23a80b0;
            r0->field_58 = 0x3f800000;
            memset(r0->field_70, 0, 0x20);
            r0->field_50 = static_cast<u64>(-1);
            nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(r0->field_90), true, 0);
            r0->field_8 = p1_;
            r0->field_10 = r0;
            r0->field_18 = 0xb0;
            r0->field_20 = 0x10;
            return r0;
        }
        p1_->vf23();
        new (r0) Unk_236d378;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(&r0->field_10, 0, 0x24);
        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        if (r2 != nullptr) {
            u64 v1 = r2->field_80;
            if (v1 != 0) {
                Unk_792720_Arg1* p2 =
                    reinterpret_cast<Unk_792720_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
                p1 = p2;
            } else {
                p1 = nullptr;
            }
        } else {
            p1 = nullptr;
        }
        r0->field_8 = p1;
        Unk_27ce860 = 1;
        new (r0) Unk_23a80b0;
        r0->field_58 = 0x3f800000;
        memset(r0->field_70, 0, 0x20);
        r0->field_50 = static_cast<u64>(-1);
        nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(r0->field_90), true, 0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb0;
        r0->field_20 = 0x10;
    }
    return r0;
}
