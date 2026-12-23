// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_10783f0;
struct Unk_17e9010_Result;
struct Unk_e56230;
template <typename>
struct Unk_239a418_Ref2;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_e50ff0_Local48;
struct Unk_e51a60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e50ff0_Local48 vf2();
    u8 _8[0x364];
    union {
        u32 field_36c;
        struct {
            u32 field_36c_0 : 1, : 31;
        };
    };
    u8 _370[0x2b0];
    struct {
        u8 field_620[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_e51a60_Result, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_e51a60_Result, field_620, 0x620);
struct Unk_e50ff0_Local48_0;
struct Unk_e50ff0_Local48 {
    Unk_e50ff0_Local48() {}
    Unk_e50ff0_Local48(const Unk_e50ff0_Local48&);
    Unk_e50ff0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e50ff0_Local48, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_e56230>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e56230>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_e50ff0_Self {
    u32 _0[0x13];
    s32 field_4c;
    u8 _50[0x138];
    u64 field_188;
    Unk_e50ff0_Local48_0** field_190;
    Unk_e50ff0_Local48_0** field_198;
    u64 field_1a0;
    u8 _1a8[0xa0];
    void* field_248;
};
PKMN_OFFSET_ASSERT(Unk_e50ff0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_e50ff0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_e50ff0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e50ff0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e50ff0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e50ff0_Self, field_248, 0x248);
struct Unk_e50ff0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
};
struct Unk_e50ff0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e50ff0_Local48_0, field_48, 0x48);
extern u32 Unk_2771620;
Unk_e51a60_Result* Unk_e51a60(void*, void*);
void* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27d6158_Data_0* Unk_27d6158;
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

// 0x7100e50ff0
Unk_e51a60_Result* Unk_e50ff0(void* a0, void* a1) {
    Unk_e50ff0_Self* self = static_cast<Unk_e50ff0_Self*>(a0);
    Unk_e50ff0_Local48_0** p0 = self->field_190;
    u64 v0 = reinterpret_cast<u64>(p0) - self->field_188;
    if (static_cast<u64>(static_cast<s64>(v0) >> 3) >= self->field_4c) {
        return nullptr;
    }
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_e51a60_Result* r0 = Unk_e51a60(p1, self->field_248);
    r0->field_36c_0 = false;
    *reinterpret_cast<Unk_Block<0x28>*>(r0->field_620) =
        *static_cast<Unk_Block<0x28>*>(Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(a1)));
    Unk_e50ff0_Local48_0* l1;
    Unk_e50ff0_Local48 l0 = r0->vf2();
    Unk_e50ff0_Local48_0* p2 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p2;
    Unk_e50ff0_Local48_0** p3 = self->field_190;
    if (p3 < self->field_198) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_1a0));
            Unk_e50ff0_Local48_0* p4 = l1;
            l1 = nullptr;
            *p3 = p4;
        }
        ++self->field_190;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_e56230>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_e56230>>>*>(
            &self->field_188)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_e56230>>(
                static_cast<Unk_239a418_Ref2<Unk_e56230>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_e56230>*>(&l1)));
    }
    Unk_e50ff0_Local48_0* p5 = l1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e50ff0_Local48_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_e50ff0_Local48_0* p6 = l0.field_0;
    if (p6 != nullptr) {
        Unk_e50ff0_Local48_0_48* p7 = reinterpret_cast<Unk_e50ff0_Local48_0_48*>(&p6->field_48);
        p7->vf3();
        l0.field_0 = nullptr;
    }
    if (r0 == nullptr) {
        return nullptr;
    }
    p1->vf7(1);
    return r0;
}
