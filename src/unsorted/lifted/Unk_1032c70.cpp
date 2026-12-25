// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_89b480;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1032c70_Local58_0;
struct Unk_10332c0_Local58_0;
struct Unk_New {
    Unk_1032c70_Local58_0* Unk_1032dd0(void*, void*, void*, void*, void*);
    Unk_10332c0_Local58_0* Unk_1033420(void*, void*, void*, void*, void*);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_1032c70_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x18];
    u8 field_40[0x8];
    Unk_1032c70_Local58_0** field_48;
    Unk_1032c70_Local58_0** field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1032c70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1032c70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1032c70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1032c70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1032c70_Self, field_58, 0x58);
struct Unk_1032c70_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1032c70_Return_0;
struct Unk_1032c70_Return {
    Unk_1032c70_Return() {}
    Unk_1032c70_Return(const Unk_1032c70_Return&);
    Unk_1032c70_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1032c70_Return, field_0, 0x0);
struct Unk_1032c70_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_1032c70_Return_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1032c70_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1032c70_Local58_0, field_58, 0x58);
struct Unk_1032c70_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1032c70_Return_0, field_48, 0x48);
struct Unk_10332c0_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x18];
    u8 field_40[0x8];
    Unk_10332c0_Local58_0** field_48;
    Unk_10332c0_Local58_0** field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_10332c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10332c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10332c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10332c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10332c0_Self, field_58, 0x58);
struct Unk_10332c0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_10332c0_Return_0;
struct Unk_10332c0_Return {
    Unk_10332c0_Return() {}
    Unk_10332c0_Return(const Unk_10332c0_Return&);
    Unk_10332c0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_10332c0_Return, field_0, 0x0);
struct Unk_10332c0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_10332c0_Return_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_10332c0_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10332c0_Local58_0, field_58, 0x58);
struct Unk_10332c0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10332c0_Return_0, field_48, 0x48);
extern u32 Unk_2771620;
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
template <class A0, class A1, class A2, class A3, class A4>
inline Unk_239a418_Ref<Unk_1032c70_Local58_0> Unk_1032c70_Forward(A0 v0,
                                                                  A1&& v1,
                                                                  A2&& v2,
                                                                  A3&& v3,
                                                                  A4&& v4) {
    return Unk_239a418_Ref<Unk_1032c70_Local58_0>(Unk_New().Unk_1032dd0(v0, &v1, &v2, &v3, &v4));
}
template <class A0, class A1, class A2, class A3, class A4>
inline Unk_239a418_Ref<Unk_10332c0_Local58_0> Unk_10332c0_Forward(A0 v0,
                                                                  A1&& v1,
                                                                  A2&& v2,
                                                                  A3&& v3,
                                                                  A4&& v4) {
    return Unk_239a418_Ref<Unk_10332c0_Local58_0>(Unk_New().Unk_1033420(v0, &v1, &v2, &v3, &v4));
}

// 0x7101032c70
Unk_1032c70_Return Unk_1032c70(void* a0, u16 a1, u64 a2, bool a3) {
    Unk_1032c70_Self* self = static_cast<Unk_1032c70_Self*>(a0);
    Unk_1032c70_Return result;
    Unk_239a418_Ref<Unk_1032c70_Local58_0> r0(
        Unk_1032c70_Forward(self->field_20, a1, a2, a3, static_cast<Unk_1032c70_Self*>(self)));
    {
        Unk_239a418_Ref<Unk_1032c70_Local58_0> l0((r0.m_ptr));
        Unk_1032c70_Local58_0** p0 = self->field_48;
        if (p0 < self->field_50) {
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_58));
                Unk_1032c70_Local58_0* p1 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p0 = p1;
            }
            ++self->field_48;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>>*>(
                self->field_40)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_89b480>>(
                    static_cast<Unk_239a418_Ref2<Unk_89b480>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_89b480>*>(&l0)));
        }
    }
    Unk_1032c70_Return_0* p2 = r0.m_ptr->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1032c70_Return_0_48*>(&p2->field_48)->vf2();
    }
    result.field_0 = p2;
    return result;
}

// 0x71010332c0
Unk_10332c0_Return Unk_10332c0(void* a0, u16 a1, u64 a2, bool a3) {
    Unk_10332c0_Self* self = static_cast<Unk_10332c0_Self*>(a0);
    Unk_10332c0_Return result;
    Unk_239a418_Ref<Unk_10332c0_Local58_0> r0(
        Unk_10332c0_Forward(self->field_20, a1, a2, a3, static_cast<Unk_10332c0_Self*>(self)));
    {
        Unk_239a418_Ref<Unk_10332c0_Local58_0> l0((r0.m_ptr));
        Unk_10332c0_Local58_0** p0 = self->field_48;
        if (p0 < self->field_50) {
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_58));
                Unk_10332c0_Local58_0* p1 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p0 = p1;
            }
            ++self->field_48;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>>*>(
                self->field_40)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_89b480>>(
                    static_cast<Unk_239a418_Ref2<Unk_89b480>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_89b480>*>(&l0)));
        }
    }
    Unk_10332c0_Return_0* p2 = r0.m_ptr->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_10332c0_Return_0_48*>(&p2->field_48)->vf2();
    }
    result.field_0 = p2;
    return result;
}
