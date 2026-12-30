// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_762930;
struct Unk_762fd0;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_1045110_Arg5 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1045110_Arg5, field_c, 0xc);
struct Unk_2432ae0 {
    void Unk_1379700(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_23a7aa8;
struct Unk_1045110_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1045110_Arg1* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
struct Unk_1045110_Return {
    Unk_1045110_Return() {}
    Unk_1045110_Return(const Unk_1045110_Return&);
    Unk_23a7aa8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1045110_Return, field_0, 0x0);
struct Unk_1045110_Local70 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1045110_Local70, field_0, 0x0);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x8];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_13038a0(void*, void*);
u32 Unk_13000b0(u64, Unk_239a418_Ref<Unk_239a418>, u32, u32);
void Unk_769380_call(void*);
void Unk_7628f0(Unk_23a7aa8*);
void Unk_76f6c0(void*, Unk_23a7aa8&);
bool Unk_767eb0(void*, void*, void*, void*);
void Unk_767f90(void*, u32, u32);
bool Unk_1379a10(u64, u32);
u32 Unk_762930_call(const Unk_762930*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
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

// 0x7101045110
Unk_1045110_Return Unk_1045110(u64, void* a1, void* a2, void* a3, u32 a4, void* a5) {
    Unk_1045110_Arg1* p1_ = static_cast<Unk_1045110_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    Unk_1045110_Arg5* p5_ = static_cast<Unk_1045110_Arg5*>(a5);
    Unk_1045110_Return result;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(Unk_24ba4e0->field_1e8));
    Unk_239a418_Ref<Unk_2432ae0> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8));
    Unk_13038a0(*p3_, p0.m_ptr);
    u32 r0 = Unk_13000b0(reinterpret_cast<u64>(p1_),
                         Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p3_)), a4, 0);
    if (p5_ != nullptr) {
        p5_->field_4 = r0;
        p5_->field_0 = 1;
    }
    p1.m_ptr->Unk_1379700(static_cast<const Unk_762fd0*>(*p3_), 0);
    Unk_769380_call(*p3_);
    Unk_7628f0(reinterpret_cast<Unk_23a7aa8*>(*p3_));
    Unk_23a7aa8* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = p1_->vf2(0xb8, 8);
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0xb8;
        r1->field_20 = 8;
    }
    Unk_Retain(result.field_0, r1);
    Unk_76f6c0(r1, *reinterpret_cast<Unk_23a7aa8*>(*p3_));
    u32 l1;
    Unk_1045110_Local70 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    if (Unk_767eb0(r1, *p2_, &l1, &l0)) {
        Unk_767f90(r1, l1, l0.field_0);
        u32 r2 =
            Unk_13000b0(reinterpret_cast<u64>(p1_),
                        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(r1)), a4, 0);
        if (p5_ != nullptr) {
            p5_->field_c = r2;
            p5_->field_8 = 1;
        }
        bool r3 = Unk_1379a10(reinterpret_cast<u64>(p1.m_ptr),
                              Unk_762930_call(reinterpret_cast<const Unk_762930*>(r1)));
        if (!r3 && p5_ != nullptr) {
            p5_->field_c = 0;
            p5_->field_8 = 1;
        }
        p1.m_ptr->Unk_1379700(reinterpret_cast<const Unk_762fd0*>(r1), 0);
    }
    return result;
}
