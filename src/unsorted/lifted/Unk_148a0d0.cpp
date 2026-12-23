// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_23f4660;
struct Unk_148a0d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_148a0d0_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5b0];
    u8 field_5d8[0x118];
    u8 field_6f0[0x80];
    u8 field_770[0x80];
    u8 field_7f0[0x80];
    u8 field_870[0x98];
    u8 field_908[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_908, 0x908);
struct Unk_New {
    Unk_23f4660* Unk_148a0d0(void*, void*, void*, void*);
};
struct Unk_24417c0_0 {
    virtual ~Unk_24417c0_0();
    virtual void vf2();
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
    u8 _8[0x40];
};
struct Unk_24417c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24417c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24417c0 : Unk_24417c0_0, Unk_24417c0_48, Unk_24417c0_50 {
    ~Unk_24417c0();
    Unk_24417c0() {}
};
struct Unk_14afe60_Local80_0;
struct Unk_14afe60_Local80_20;
struct Unk_14afe60_Self_18;
struct Unk_14afe60_Local80__0;
struct Unk_14afe60_Local80__20;
struct Unk_14afe60_Local80___0;
struct Unk_14afe60_Local80___20;
struct Unk_14afe60_Local80____0;
struct Unk_14afe60_Local80____20;
struct Unk_14afe60_Local88_0;
struct Unk_14afe60_Local90_0;
struct Unk_14afe60_Local98_0;
struct Unk_24ba5a8_Data_0_80;
struct Unk_14afe60_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Self_18, field_48, 0x48);
struct Unk_14afe60_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_0, field_48, 0x48);
struct Unk_14afe60_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80_20, field_48, 0x48);
struct Unk_14afe60_Local80__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__0, field_48, 0x48);
struct Unk_14afe60_Local80__20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80__20, field_48, 0x48);
struct Unk_14afe60_Local80___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___0, field_48, 0x48);
struct Unk_14afe60_Local80___20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80___20, field_48, 0x48);
struct Unk_14afe60_Local80____0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80____0, field_48, 0x48);
struct Unk_14afe60_Local80____20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local80____20, field_48, 0x48);
struct Unk_24ba5a8_Data_0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_80, field_48, 0x48);
struct Unk_14afe60_Local88_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local88_0, field_48, 0x48);
struct Unk_14afe60_Local90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local90_0, field_48, 0x48);
struct Unk_14afe60_Local98_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afe60_Local98_0, field_48, 0x48);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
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

// 0x710148a0d0
Unk_23f4660* Unk_New::Unk_148a0d0(void* a0, void* a1, void* a2, void* a3) {
    Unk_148a0d0_Arg1* p1_ = static_cast<Unk_148a0d0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_23f4660* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb90, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
        new (r0) Unk_24417c0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x5cc) = 0;
        memset(r0->field_6f0, 0, 0x20);
        memset(r0->field_770, 0, 0x20);
        void* p0 = r0->field_5d8;
        void* p1 = r0->field_908;
        memset(r0->field_7f0, 0, 0x20);
        memset(p0, 0, 0x110);
        memset(r0->field_870, 0, 0x94);
        memset(p1, 0, 0x284);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb90;
        r0->field_20 = 0x10;
    }
    return r0;
}
