// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_1452ac0_Local90 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x8];
    u16 field_34;
    u8 _36[0xe];
    u32 field_44;
    bool field_48;
    u8 _49[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_48, 0x48);
struct Unk_23a7aa8;
struct Unk_1452ac0_Self {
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
    Unk_23a7aa8(void*, void*);
    u64 _0[0x1];
    Unk_1452ac0_Self* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
struct Unk_1452ac0_Return {
    Unk_1452ac0_Return() {}
    Unk_1452ac0_Return(const Unk_1452ac0_Return&);
    Unk_23a7aa8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1452ac0_Return, field_0, 0x0);
extern u32 Unk_2771620;
struct Unk_1452c20_Spec;
struct Unk_1452c20_Record;
struct Unk_1453cb0;
void Unk_1452c20(Unk_1452c20_Spec*, const Unk_1452c20_Record*, const u16*, const Unk_1453cb0*);
void Unk_1452db0(void*, void*, void*);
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

// 0x7101452ac0
Unk_1452ac0_Return Unk_1452ac0(void* a0, void* a1, void* a2, void* a3) {
    Unk_1452ac0_Self* self = static_cast<Unk_1452ac0_Self*>(a0);
    Unk_1452ac0_Return result;
    Unk_1452ac0_Local90 l0;
    l0.field_10 = static_cast<u64>(-1);
    l0.field_18 = 0x3ffffffff;
    l0.field_28 = 0x37b;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2c) = 0xffff00ff00010000;
    l0.field_34 = 0x1ff;
    l0.field_44 = 0xffff;
    l0.field_0 = 0;
    l0.field_8 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4a) = 0x1000100;
    l0.field_20 = static_cast<u64>(-1);
    l0.field_48 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x3e) = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x36) = static_cast<u64>(-1);
    Unk_1452c20(reinterpret_cast<Unk_1452c20_Spec*>(&l0),
                static_cast<const Unk_1452c20_Record*>(a1), static_cast<const u16*>(a2),
                static_cast<const Unk_1453cb0*>(a3));
    Unk_23a7aa8* r0;
    {
        Unk_2771620_Scope s0(self);
        r0 = self->vf2(0xb8, 8);
        if (r0 == nullptr) {
            self->vf23();
        }
        new (r0) Unk_23a7aa8(self, &l0);
        r0->field_8 = self;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    Unk_Retain(result.field_0, r0);
    Unk_1452db0(r0, a1, a3);
    return result;
}
