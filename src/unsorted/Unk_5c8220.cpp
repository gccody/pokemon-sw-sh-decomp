// Scope: common
#include <types.h>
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

struct Unk_5c8220_Self_28_40_0;
struct Unk_5c8220_Self_28 {
    u64 _0[0x8];
    Unk_5c8220_Self_28_40_0** field_40;
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_5c8220_Self_28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c8220_Self_28, field_48, 0x48);
struct Unk_5c8220_Arg1_0;
struct Unk_5c8220_Self_28_40_0 {
    u64 _0[0xb];
    Unk_5c8220_Arg1_0* field_58;
    u8 _60[0x30];
    u32 field_90;
};

PKMN_OFFSET_ASSERT(Unk_5c8220_Self_28_40_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5c8220_Self_28_40_0, field_90, 0x90);
struct Unk_5c8220_Self {
    u64 _0[0x5];
    Unk_5c8220_Self_28* field_28;
};

PKMN_OFFSET_ASSERT(Unk_5c8220_Self, field_28, 0x28);
struct Unk_5c8220_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_5c8220_Arg1_0, field_48, 0x48);
template <class T>
struct Unk_It {
    T* m_at;
    Unk_It() : m_at(nullptr) {}
    explicit Unk_It(T* p) : m_at(p) {}
    Unk_It(const Unk_It& o) : m_at(o.m_at) {}
    T& operator*() const { return *m_at; }
    Unk_It& operator++() {
        ++m_at;
        return *this;
    }
    friend bool operator==(const Unk_It& a, const Unk_It& b) { return a.m_at == b.m_at; }
    friend bool operator!=(const Unk_It& a, const Unk_It& b) { return !(a == b); }
};

template <class It, class F>
inline It Unk_FindIf(It it, It end, F f) {
    for (; it != end; ++it) {
        if (f(*it)) {
            break;
        }
    }
    return it;
}

template <class T>
struct Unk_V {
    T* b;
    u64 n;
    Unk_It<T> Begin() { return Unk_It<T>(b); }
    Unk_It<T> End() { return Unk_It<T>(b + n); }
};

// 0x71005c8220
bool Unk_5c8220(void* a0, void* a1) {
    Unk_5c8220_Self* self = static_cast<Unk_5c8220_Self*>(a0);
    Unk_5c8220_Arg1_0** p1_ = static_cast<Unk_5c8220_Arg1_0**>(a1);
    Unk_5c8220_Self_28* p0 = self->field_28;
    Unk_V<Unk_5c8220_Self_28_40_0*>& v =
        *reinterpret_cast<Unk_V<Unk_5c8220_Self_28_40_0*>*>(&p0->field_40);
    auto it = Unk_FindIf(v.Begin(), v.End(),
                         [&](Unk_5c8220_Self_28_40_0* const& x) { return x->field_90 == 0; });
    if (it == v.End())
        return false;
    Unk_Assign(*p1_, Unk_239a418_Ref<Unk_5c8220_Arg1_0>((*it)->field_58));
    return true;
}

struct Unk_5c8300_Self_68_40_0;
struct Unk_5c8300_Self_68 {
    u64 _0[0x8];
    Unk_5c8300_Self_68_40_0** field_40;
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_5c8300_Self_68, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c8300_Self_68, field_48, 0x48);
struct Unk_5c8300_Arg1_0;
struct Unk_5c8300_Self_68_40_0 {
    u64 _0[0xb];
    Unk_5c8300_Arg1_0* field_58;
    u8 _60[0x30];
    u32 field_90;
};

PKMN_OFFSET_ASSERT(Unk_5c8300_Self_68_40_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5c8300_Self_68_40_0, field_90, 0x90);
struct Unk_5c8300_Self {
    u64 _0[0xd];
    Unk_5c8300_Self_68* field_68;
};

PKMN_OFFSET_ASSERT(Unk_5c8300_Self, field_68, 0x68);
struct Unk_5c8300_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};

PKMN_OFFSET_ASSERT(Unk_5c8300_Arg1_0, field_48, 0x48);
// 0x71005c8300
bool Unk_5c8300(void* a0, void* a1) {
    Unk_5c8300_Self* self = static_cast<Unk_5c8300_Self*>(a0);
    Unk_5c8300_Arg1_0** p1_ = static_cast<Unk_5c8300_Arg1_0**>(a1);
    Unk_5c8300_Self_68* p0 = self->field_68;
    Unk_V<Unk_5c8300_Self_68_40_0*>& v =
        *reinterpret_cast<Unk_V<Unk_5c8300_Self_68_40_0*>*>(&p0->field_40);
    auto it = Unk_FindIf(v.Begin(), v.End(),
                         [&](Unk_5c8300_Self_68_40_0* const& x) { return x->field_90 == 0; });
    if (it == v.End())
        return false;
    Unk_Assign(*p1_, Unk_239a418_Ref<Unk_5c8300_Arg1_0>((*it)->field_58));
    return true;
}
