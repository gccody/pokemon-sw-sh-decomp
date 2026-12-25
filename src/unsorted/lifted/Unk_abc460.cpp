// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_abc650;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_abc460_Self_98;
struct Unk_abc460_Self_a0;
struct Unk_abc460_Self_a8;
struct Unk_abc460_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u32 field_68;
    u8 _6c[0x2c];
    Unk_abc460_Self_98* field_98;
    Unk_abc460_Self_a0* field_a0;
    Unk_abc460_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_abc460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abc460_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abc460_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_abc460_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_abc460_Self, field_a8, 0xa8);
struct Unk_abc460_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    Unk_abc460_Self_98* Unk_abe330(void*, void*);
    Unk_abc460_Self_a0* Unk_abe4f0(void*, void*);
    Unk_abc460_Self_a8* Unk_abe740(void*, void*);
};
struct Unk_abc460_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abc460_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abc460_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abc460_Self_98, field_48, 0x48);
struct Unk_abc460_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abc460_Self_a0, field_48, 0x48);
struct Unk_abc460_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abc460_Self_a8, field_48, 0x48);
template <class T0, class T1, class T2>
inline void Unk_abc460_Part(T0& self, T1& p0, T2& l0) {
    Unk_Assign(self->field_98, Unk_239a418_Ref<Unk_abc460_Self_98>(Unk_New().Unk_abe330(p0, &l0)));
}

template <class T0, class T1, class T2>
inline void Unk_abc460_Part1(T0& self, T1& p0, T2& l0) {
    Unk_Assign(self->field_a0, Unk_239a418_Ref<Unk_abc460_Self_a0>(Unk_New().Unk_abe4f0(p0, &l0)));
}

template <class T0, class T1, class T2>
inline void Unk_abc460_Part2(T0& self, T1& p0, T2& l0) {
    Unk_Assign(self->field_a8, Unk_239a418_Ref<Unk_abc460_Self_a8>(Unk_New().Unk_abe740(p0, &l0)));
}

// 0x7100abc460
void Unk_abc460(Unk_abc650* a0, u32 a1) {
    Unk_abc460_Self* self = reinterpret_cast<Unk_abc460_Self*>(a0);
    void* p0 = self->field_8;
    self->field_68 = a1;
    void* l0;
    l0 = p0;
    Unk_abc460_Self_a0* p3;
    Unk_abc460_Self_a8* p5;
    switch (a1) {
        case 0: {
            Unk_abc460_Self_98* p1 = self->field_98;
            self->field_98 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_abc460_Self_98_48*>(&p1->field_48)->vf3();
            }
            Unk_abc460_Self_a0* p2 = self->field_a0;
            self->field_a0 = nullptr;
            p3 = p2;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_abc460_Self_a0_48*>(&p3->field_48)->vf3();
            }
            Unk_abc460_Self_a8* p4 = self->field_a8;
            self->field_a8 = nullptr;
            p5 = p4;
            break;
        }
        case 1: {
            Unk_abc460_Part(self, p0, l0);
            Unk_abc460_Self_a0* p7 = self->field_a0;
            self->field_a0 = nullptr;
            p3 = p7;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_abc460_Self_a0_48*>(&p3->field_48)->vf3();
            }
            Unk_abc460_Self_a8* p8 = self->field_a8;
            self->field_a8 = nullptr;
            p5 = p8;
            break;
        }
        default: {
            p5 = nullptr;
            break;
        }
        case 2: {
            Unk_abc460_Self_98* p9 = self->field_98;
            self->field_98 = nullptr;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_abc460_Self_98_48*>(&p9->field_48)->vf3();
            }
            Unk_abc460_Part1(self, p0, l0);
            p3 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_abc460_Self_a0_48*>(&p3->field_48)->vf3();
            }
            Unk_abc460_Self_a8* p11 = self->field_a8;
            self->field_a8 = nullptr;
            p5 = p11;
            break;
        }
        case 3: {
            Unk_abc460_Self_98* p12 = self->field_98;
            self->field_98 = nullptr;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_abc460_Self_98_48*>(&p12->field_48)->vf3();
            }
            Unk_abc460_Self_a0* p13 = self->field_a0;
            self->field_a0 = nullptr;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_abc460_Self_a0_48*>(&p13->field_48)->vf3();
            }
            Unk_abc460_Part2(self, p0, l0);
            return;
        }
    }
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_abc460_Self_a8_48*>(&p5->field_48)->vf3();
}
