// Scope: common
#include <types.h>
struct Unk_6d8140_Self_280;
struct Unk_23a4be8_0 {
    virtual ~Unk_23a4be8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32, u64);
    u8 _8[0x40];
};
struct Unk_23a4be8_48 {
    virtual ~Unk_23a4be8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23a4be8_50 {
    virtual void vf6();
    virtual ~Unk_23a4be8_50() {}
    u8 _58[0x8];
};
struct Unk_23a4be8_60 {
    virtual void vf7(u32, u64);
};
struct Unk_23a4be8 : Unk_23a4be8_0, Unk_23a4be8_48, Unk_23a4be8_50, Unk_23a4be8_60 {
    virtual void vf7(u32, u64);
    ~Unk_23a4be8();
    u8 _68[0x98];
    u64* field_100;
    u64 field_108;
    u8 _110[0x170];
    Unk_6d8140_Self_280* field_280;
};
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a4be8, field_280, 0x280);
struct Unk_6d8140_Self_280 {
    virtual void vf0(void*);
    virtual void vf1(void*);
};
void Unk_6d7ed0(void*);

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

// 0x71006d8140
void Unk_23a4be8::vf7(u32 a0, u64 a1) {
    if (a0 == 0) {
        u64 l0 = a1;
        Unk_WalkedOver<u64>& v = reinterpret_cast<Unk_WalkedOver<u64>&>(field_100);
        auto it = Unk_FindWith(v.Unk_Begin(), v.Unk_End(), [&](u64& x) { return x == l0; });
        if (it != v.Unk_End()) {
            Unk_6d7ed0(this);
            if (field_280 != nullptr) {
                field_280->vf0(&l0);
            }
        }
    } else if (a0 == 1) {
        u64 l0 = a1;
        Unk_WalkedOver<u64>& v = reinterpret_cast<Unk_WalkedOver<u64>&>(field_100);
        auto it = Unk_FindWith(v.Unk_Begin(), v.Unk_End(), [&](u64& x) { return x == l0; });
        if (it != v.Unk_End()) {
            Unk_6d7ed0(this);
            if (field_280 != nullptr) {
                field_280->vf1(&l0);
            }
        }
    }
}
