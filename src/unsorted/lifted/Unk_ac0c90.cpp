// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_8e0670_Date;
struct Unk_8e0670_Owner;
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
struct Unk_23bc550;
struct Unk_ac0c90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_ac0c90_Arg1* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_ac0c90_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ac0c90_Local40 {
    Unk_ac0c90_Local40() {}
    Unk_ac0c90_Local40(const Unk_ac0c90_Local40&);
    u8 field_0;
    u8 _1[0xb];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_ac0c90_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ac0c90_Local40, field_c, 0xc);
struct Unk_ac0c90_Local50 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_ac0c90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ac0c90_Local50, field_8, 0x8);
struct Unk_ac0c90_Self {
    u64 _0[0x9];
    u8 field_48[0x800];
    u64 field_848;
};
PKMN_OFFSET_ASSERT(Unk_ac0c90_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ac0c90_Self, field_848, 0x848);
extern u32 Unk_2771620;
bool Unk_8e0250(void*, void*);
void Unk_eaa1e0(void*, void*);
Unk_ac0c90_Local40 Unk_eaa0a0(void*);
u64 Unk_eaa090(void*);
bool Unk_8e0ba0(Unk_8e0670_Owner*, const Unk_8e0670_Date*);
bool Unk_8e0c60(Unk_8e0670_Owner*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba658;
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

// 0x7100ac0c90
bool Unk_ac0c90(void* a0, void* a1) {
    Unk_ac0c90_Self* self = static_cast<Unk_ac0c90_Self*>(a0);
    Unk_ac0c90_Arg1* p1_ = static_cast<Unk_ac0c90_Arg1*>(a1);
    Unk_23bc550* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x190, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23bc550(reinterpret_cast<u64>(p1_));
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x190;
        r0->field_20 = 0x10;
    }
    bool v3;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ac0c90_Result_48*>(&r0->field_48)->vf2();
        reinterpret_cast<Unk_ac0c90_Result_48*>(&r0->field_48)->vf2();
        bool v2;
        if (self->field_848 == 0x644) {
            bool r1 = Unk_8e0250(r0, self->field_48);
            reinterpret_cast<Unk_ac0c90_Result_48*>(&r0->field_48)->vf3();
            if (r1) {
                void* p0 = Unk_24ba658;
                if (p0 != nullptr) {
                    Unk_eaa1e0(p0, p1_);
                    Unk_ac0c90_Local40 l0 = Unk_eaa0a0(p0);
                    u64 r2 = Unk_eaa090(p0);
                    bool v1;
                    if (l0.field_0 != 0 && static_cast<bool>(static_cast<u8>(r2))) {
                        Unk_ac0c90_Local50 l1;
                        l1.field_0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4);
                        l1.field_8 = l0.field_c;
                        bool v0;
                        if (Unk_8e0ba0(reinterpret_cast<Unk_8e0670_Owner*>(r0),
                                       reinterpret_cast<const Unk_8e0670_Date*>(&l1))) {
                            v0 = Unk_8e0c60(reinterpret_cast<Unk_8e0670_Owner*>(r0),
                                            static_cast<u32>(r2 >> 0x20));
                        } else {
                            v0 = false;
                        }
                        v1 = v0;
                    } else {
                        v1 = false;
                    }
                    if (l0.field_0 != 0) {
                        l0.field_0 = 0;
                        v2 = v1;
                    } else {
                        v2 = v1;
                    }
                } else {
                    v2 = false;
                }
            } else {
                v2 = false;
            }
        } else {
            reinterpret_cast<Unk_ac0c90_Result_48*>(&r0->field_48)->vf3();
            v2 = false;
        }
        reinterpret_cast<Unk_ac0c90_Result_48*>(&r0->field_48)->vf3();
        v3 = v2;
    } else {
        v3 = false;
    }
    return v3;
}
