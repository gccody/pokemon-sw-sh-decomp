// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_ca3dd0_Arg1;
struct Unk_23a7be8;
struct Unk_23f0d80;
struct Unk_23f70b8;
struct Unk_23e0db0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e0db0 : Unk_236d378, Unk_23e0db0_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23e0db0(void*);
    u32 field_50;
    u8 _54[0x4];
    Unk_ca3dd0_Arg1* field_58;
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0x2c];
    Unk_23a7be8* field_a0;
    u8 _a8[0x8];
    u32 field_b0;
    u8 _b4[0x4];
    Unk_23f0d80* field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 field_e4[0x10];
    u8 field_f4[0x18];
    u8 field_10c[0x10];
    u8 field_11c[0x10];
    u32 field_12c;
    u64 field_130;
    Unk_23f70b8* field_138;
};
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_138, 0x138);
struct Unk_ca3dd0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_ca3dd0_Arg1* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_ca3dd0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f0d80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f0d80, field_48, 0x48);
struct Unk_23f70b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f70b8, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_de5180(void*, void*, void*);
void Unk_ca4090(void*, void*, void*);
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
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x7100ca3dd0
Unk_23e0db0::Unk_23e0db0(void* a0) : Unk_236d378() {
    Unk_ca3dd0_Arg1* p1_ = static_cast<Unk_ca3dd0_Arg1*>(a0);
    field_50 = 0;
    field_58 = p1_;
    field_70 = 0;
    field_68 = 0xcbf29ce484222645;
    field_a0 = nullptr;
    field_b0 = 0;
    field_c8 = 0;
    field_b8 = nullptr;
    void* p0 = &field_c0;
    field_c0 = 0;
    field_e0 = 1;
    field_12c = 0;
    memset(field_f4, 0, 0x10);
    memset(field_e4, 0, 0x10);
    field_d8 = 0;
    memset(field_11c, 0, 0x10);
    memset(field_10c, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x104) = 0;
    field_130 = 0xcbf29ce484222645;
    field_138 = nullptr;
    field_d0 = 0;
    field_60 = 0;
    Unk_23a7be8* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = p1_->vf2(0x90, 8);
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(field_58));
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x90;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ca3dd0_Self_a0_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7be8* p1 = field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ca3dd0_Self_a0_48*>(&p1->field_48)->vf3();
        field_a0 = nullptr;
    }
    field_a0 = r1;
    Unk_Assign(field_b8, Unk_239a418_Ref<Unk_23f0d80>(Unk_New().Create<Unk_23f0d80>(
                             reinterpret_cast<Unk_239a418_Allocator*>(field_58))));
    Unk_Assign(field_138, Unk_239a418_Ref<Unk_23f70b8>(Unk_New().Create<Unk_23f70b8>(
                              reinterpret_cast<Unk_239a418_Allocator*>(field_58))));
    Unk_de5180(field_b8, field_58, nullptr);
    Unk_ca3dd0_Arg1* p4 = field_58;
    Unk_239a418_Ref<Unk_23f70b8> l0((field_138));
    Unk_ca4090(p0, p4, &l0);
}
