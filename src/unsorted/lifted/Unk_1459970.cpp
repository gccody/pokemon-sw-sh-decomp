// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_145b7b0_Self;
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
struct Unk_1459970_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_1459970_Return_0_10;
struct Unk_1459970_Return_0 {
    u64 _0[0x1];
    u64 field_8;
    Unk_1459970_Return_0_10* field_10;
    u64 field_18;
    u8 field_20[0x30];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1459970_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1459970_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1459970_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1459970_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1459970_Return_0, field_50, 0x50);
struct Unk_1459970_Return_0_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1459970_Return {
    Unk_1459970_Return_0* field_0;
    Unk_1459970_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1459970_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1459970_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1459970_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1459970_Return, field_18, 0x18);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_1459970_Return_0_10* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_1459970_Return_0_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1459970_Return_0_10, field_48, 0x48);
struct Unk_243cdf0 {
    virtual ~Unk_243cdf0();
    Unk_243cdf0() {}
};
extern u32 Unk_2771620;
void Unk_145d050(void*);
void Unk_145a5d0(u64);
void Unk_145a6d0(Unk_145b7b0_Self*);
void Unk_145a820(Unk_145b7b0_Self*);
void Unk_145a970(Unk_145b7b0_Self*);
void Unk_145ab10(u64);
void Unk_145ac90(u64);
void Unk_145ae10(u64);
void Unk_145af90(u64);
void Unk_145b110(u64);
void Unk_145b290(Unk_145b7b0_Self*);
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

// 0x7101459970
Unk_1459970_Return Unk_1459970(void* a0, void* a1) {
    Unk_1459970_Self* self = static_cast<Unk_1459970_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1459970_Return result;
    void* r0 = self->vf2(0x70, 8);
    {
        Unk_2771620_Scope s0(self);
        u64 v0 = *p1_;
        Unk_1459970_Return_0* r1 = reinterpret_cast<Unk_1459970_Return_0*>(new (r0) Unk_243cdf0);
        r1->field_8 = v0;
        Unk_1459970_Return_0_10* p0 = Unk_24ba4e0->field_288;
        r1->field_10 = p0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1459970_Return_0_10_48*>(&p0->field_48)->vf2();
        }
        memset(r1->field_50, 0, 0x20);
        r1->field_18 = 0;
        memset(r1->field_20, 0, 0x30);
        Unk_145d050(r1);
        Unk_145a5d0(reinterpret_cast<u64>(r1));
        Unk_145a6d0(reinterpret_cast<Unk_145b7b0_Self*>(r1));
        Unk_145a820(reinterpret_cast<Unk_145b7b0_Self*>(r1));
        Unk_145a970(reinterpret_cast<Unk_145b7b0_Self*>(r1));
        Unk_145ab10(reinterpret_cast<u64>(r1));
        Unk_145ac90(reinterpret_cast<u64>(r1));
        Unk_145ae10(reinterpret_cast<u64>(r1));
        Unk_145af90(reinterpret_cast<u64>(r1));
        Unk_145b110(reinterpret_cast<u64>(r1));
        Unk_145b290(reinterpret_cast<Unk_145b7b0_Self*>(r1));
        result.field_0 = r1;
        result.field_8 = self;
        result.field_10 = 0x70;
        result.field_18 = 8;
    }
    return result;
}
