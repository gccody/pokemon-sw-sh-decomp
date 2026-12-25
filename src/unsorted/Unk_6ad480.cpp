// Scope: common
#include <stdlib.h>
#include <types.h>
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_6ad480_Local40 {
    Unk_6ad480_Local40() {}
    Unk_6ad480_Local40(const Unk_6ad480_Local40&);
    u64 _0[0x1];
};
struct Unk_6ad480_Self {
    u64 _0[0x4c];
    u64 field_260;
    u8 _268[0x38];
    u16* field_2a0;
    u64 field_2a8;
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_6ad480_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_6ad480_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_6ad480_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_6ad480_Self, field_2b0, 0x2b0);
extern u32 Unk_2771620;
Unk_6ad480_Local40 Unk_6af840(void*, void*, u64, void*);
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

template <class T>
struct Unk_WalkOver {
    T* m_at;
    Unk_WalkOver() : m_at(nullptr) {}
    explicit Unk_WalkOver(T* at) : m_at(at) {}
    Unk_WalkOver(const Unk_WalkOver& other) : m_at(other.m_at) {}
    T& operator*() const { return *m_at; }
    Unk_WalkOver& operator++() {
        ++m_at;
        return *this;
    }
    friend bool operator==(const Unk_WalkOver& a, const Unk_WalkOver& b) {
        return a.m_at == b.m_at;
    }
    friend bool operator!=(const Unk_WalkOver& a, const Unk_WalkOver& b) { return !(a == b); }
};

template <class It, class F>
inline It Unk_FindWith(It it, It end, F f) {
    for (; it != end; ++it) {
        if (f(*it)) {
            break;
        }
    }
    return it;
}

template <class T>
struct Unk_WalkedOver {
    T* m_first;
    u64 m_count;
    Unk_WalkOver<T> Unk_Begin() { return Unk_WalkOver<T>(m_first); }
    Unk_WalkOver<T> Unk_End() { return Unk_WalkOver<T>(m_first + m_count); }
    void Unk_Erase(const Unk_WalkOver<T>& a, const Unk_WalkOver<T>& b) {
        if (a != b) {
            m_count -= b.m_at - a.m_at;
        }
    }
};

inline void Unk_6ad480_Push(Unk_6ad480_Self* self, const u16& x) {
    void* p5 = &self->field_260;
    u16* p1 = self->field_2a0 + self->field_2a8;
    if (__builtin_expect(self->field_2a8 < self->field_2b0, 1)) {
        {
            Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_260));
            *p1 = x;
        }
        ++self->field_2a8;
    } else {
        u16* l0 = p1;
        Unk_6ad480_Local40 l2 = Unk_6af840(p5, &l0, 1, const_cast<u16*>(&x));
    }
}
// 0x71006ad480
void Unk_6ad480(void* a0, u16 a1) {
    Unk_6ad480_Self* self = static_cast<Unk_6ad480_Self*>(a0);
    Unk_WalkedOver<u16>& v = reinterpret_cast<Unk_WalkedOver<u16>&>(self->field_2a0);
    auto it = Unk_FindWith(v.Unk_Begin(), v.Unk_End(), [&](u16& x) { return x == a1; });
    if (v.Unk_End() == it) {
        Unk_6ad480_Push(self, a1);
    }
}
