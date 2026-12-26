// Scope: common
#include <stdlib.h>
#include <types.h>
struct Unk_122ac20;
struct Unk_17e9010_Result;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    Unk_27771c8() {}
    Unk_27771c8(const Unk_27771c8&);
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_122ac20>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_122ac20>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    void** field_8;
    void** field_10;
    u64 field_18;
};
struct Unk_122aa40_Arg1_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_122aa40_Arg1_0, field_68, 0x68);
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

// 0x710122aa40
void Unk_122aa40(void* a0, void* a1) {
    std::__1::vector<Unk_239a418_Ref2<Unk_122ac20>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_122ac20>>>** self =
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_122ac20>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_122ac20>>>**>(a0);
    Unk_122aa40_Arg1_0** p1_ = static_cast<Unk_122aa40_Arg1_0**>(a1);
    Unk_122aa40_Arg1_0* p0 = *p1_;
    std::__1::vector<Unk_239a418_Ref2<Unk_122ac20>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_122ac20>>>* p1 = *self;
    void* p2 = p0->field_68;
    Unk_239a418_Ref<Unk_27771c8> p3ref =
        p2 != nullptr ? Unk_LockAs<Unk_27771c8>(p2) : Unk_239a418_Ref<Unk_27771c8>();
    void** p4 = p1->field_8;
    if (p4 >= p1->field_10) {
        p1->__push_back_slow_path<Unk_239a418_Ref2<Unk_122ac20>>(
            static_cast<Unk_239a418_Ref2<Unk_122ac20>&&>(
                *reinterpret_cast<Unk_239a418_Ref2<Unk_122ac20>*>(&p3ref.m_ptr)));
    } else {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(p1->field_18));
            void* p5 = p3ref.m_ptr;
            p3ref.m_ptr = nullptr;
            *p4 = p5;
        }
        ++p1->field_8;
    }
}

struct Unk_115a6e0;
u64 Unk_115a6e0_getField308(const Unk_115a6e0* self);

struct Unk_122ae50_Entry {
    u64 field_0;
    u64 field_8;
};
struct Unk_122ae50_Entries {
    const Unk_122ae50_Entry* begin() const { return field_0; }
    const Unk_122ae50_Entry* end() const { return field_0 + 4; }

    Unk_122ae50_Entry field_0[4];
};
// What it captures: the four entries, and where what's in one of them goes.
struct Unk_122ae50_Captures {
    const Unk_122ae50_Entries* field_0;
    std::__1::vector<Unk_239a418_Ref2<Unk_122ac20>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_122ac20>>>* field_8;
};

inline const Unk_122ae50_Entry* Unk_FindEntry(const Unk_122ae50_Entry* entry,
                                              const Unk_122ae50_Entry* end,
                                              Unk_122aa40_Arg1_0* object) {
    for (; entry != end; ++entry) {
        if (entry->field_0 == Unk_115a6e0_getField308(reinterpret_cast<const Unk_115a6e0*>(object)))
            break;
    }
    return entry;
}

// 0x710122ae50
void Unk_122ae50(const Unk_122ae50_Captures* self, Unk_122aa40_Arg1_0** arg) {
    Unk_122aa40_Arg1_0* p0 = *arg;
    if (Unk_FindEntry(self->field_0->begin(), self->field_0->end(), p0) == self->field_0->end())
        return;
    std::__1::vector<Unk_239a418_Ref2<Unk_122ac20>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_122ac20>>>* p1 = self->field_8;
    void* p2 = p0->field_68;
    Unk_239a418_Ref<Unk_27771c8> p3ref =
        p2 != nullptr ? Unk_LockAs<Unk_27771c8>(p2) : Unk_239a418_Ref<Unk_27771c8>();
    void** p4 = p1->field_8;
    if (p4 >= p1->field_10) {
        p1->__push_back_slow_path<Unk_239a418_Ref2<Unk_122ac20>>(
            static_cast<Unk_239a418_Ref2<Unk_122ac20>&&>(
                *reinterpret_cast<Unk_239a418_Ref2<Unk_122ac20>*>(&p3ref.m_ptr)));
    } else {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(p1->field_18));
            void* p5 = p3ref.m_ptr;
            p3ref.m_ptr = nullptr;
            *p4 = p5;
        }
        ++p1->field_8;
    }
}
