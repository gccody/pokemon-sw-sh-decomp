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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_240add0 {
    virtual void vf0();
    virtual void vf1();
    Unk_240add0(void*);
};
struct Unk_144fe00_Self_158;
struct Unk_144fe00_Self {
    u64 _0[0x2a];
    Unk_240add0* field_150;
    Unk_144fe00_Self_158* field_158;
    u64 field_160;
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_144fe00_Self, field_168, 0x168);
struct Unk_144fe00_Self_158 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_144fe00_Local68 {
    Unk_144fe00_Local68() {}
    Unk_144fe00_Local68(const Unk_144fe00_Local68&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_144fe00_Local68, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32, void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_144fe00_Self_158* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
extern u32 Unk_2771620;
Unk_144fe00_Local68 Unk_1045110(u64, void*, void*, void*, u32, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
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

// 0x710144fe00
void Unk_144fe00(void* a0, void* a1, void* a2, u32 a3, u32 a4, u64 a5) {
    Unk_144fe00_Self* self = static_cast<Unk_144fe00_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_144fe00_Self_158* p0 = Unk_24ba560->field_68;
    void* r0 = p0->vf2(0x10, 8);
    Unk_240add0* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) Unk_240add0(p0);
    }
    Unk_240add0* p1 = self->field_150;
    self->field_150 = r1;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_158->vf3(p1, self->field_160, self->field_168);
    }
    Unk_240add0* p2 = self->field_150;
    *&self->field_158 = p0;
    *&self->field_160 = 0x10;
    *&self->field_168 = 8;
    Unk_144fe00_Local68 l2;
    {
        Unk_239a418_Ref<void> l0((*p1_));
        Unk_239a418_Ref<void> l1((*p2_));
        new (&l2) Unk_144fe00_Local68(
            Unk_1045110(reinterpret_cast<u64>(p2), p0, &l0, &l1, a4, reinterpret_cast<void*>(a5)));
    }
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>&>(
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                        Unk_24ba5a8->field_90))
                    .m_ptr->field_58));
        p4.m_ptr->vf6(a3, l2.field_0);
    }
    Unk_Release(l2.field_0);
}
