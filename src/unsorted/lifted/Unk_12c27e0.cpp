// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444f50;
template <typename>
struct Unk_239a418_Ref;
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
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_12c27e0_Local38__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c27e0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c27e0_Self_5d0 {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x7c];
    u32 field_e0;
    u32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self_5d0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self_5d0, field_e4, 0xe4);
struct Unk_12c27e0_Self_6a8 {
    u8 _0[0x141];
    bool field_141;
};
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self_6a8, field_141, 0x141);
struct Unk_12c27e0_Self_60;
struct Unk_12c27e0_Self_2b0;
struct Unk_12c27e0_Self {
    u64 _0[0xc];
    Unk_12c27e0_Self_60* field_60;
    u8 _68[0x248];
    Unk_12c27e0_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    Unk_12c27e0_Self_5d0* field_5d0;
    u8 _5d8[0x30];
    void* field_608;
    u8 _610[0x98];
    Unk_12c27e0_Self_6a8* field_6a8;
    u8 _6b0[0x68];
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self, field_718, 0x718);
struct Unk_12c27e0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self_60, field_b0, 0xb0);
struct Unk_12c27e0_Local38__0_60;
struct Unk_12c27e0_Local38__0 {
    u64 _0[0xc];
    Unk_12c27e0_Local38__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c27e0_Local38__0, field_60, 0x60);
struct Unk_239a418;
struct Unk_12c27e0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12c27e0_Self_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_12c27e0_Local38__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c27e0_Local38__0_60, field_48, 0x48);
void Unk_14ea9a0(Unk_2444f50*, u32);
Unk_239a418_Ref<Unk_12c27e0_Local38__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_14e1a00(void*, bool);

// 0x71012c27e0
void Unk_12c27e0(void* a0) {
    Unk_12c27e0_Self* self = static_cast<Unk_12c27e0_Self*>(a0);
    void* p0 = self->field_608;
    if (p0 == nullptr) {
        return;
    }
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p0), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 4);
    Unk_12c27e0_Local38__0_60* p1;
    {
        Unk_239a418_Ref<Unk_12c27e0_Local38__0> l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p1 = Unk_Copied(l0.m_ptr->field_60);
    }
    {
        Unk_239a418_Ref<Unk_239a418> p3(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
            Unk_239a418_Ref<Unk_12c27e0_Self_2b0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_12c27e0_Self_2b0>&>(self->field_2b0))
                .m_ptr->field_2e8));
        Unk_12c27e0_Self_5d0* p4 = self->field_5d0;
        u32 v0 = p4->field_60;
        u64 l1;
        bool v1;
        switch (v0) {
            case 0:
            case 3: {
                l1 = 0x99004efa57bae94d;
                Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, p3.m_ptr);
                void* p5 = self->field_608;
                Unk_14ea4f0(static_cast<Unk_2444f50*>(p5), 0, 1,
                            Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(p3.m_ptr)));
                v1 = false;
                break;
            }
            case 2: {
                if (p4->field_e0 != static_cast<u32>(-1) || p4->field_e4 != static_cast<u32>(-1)) {
                    l1 = 0x99004dfa57bae79a;
                    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, p3.m_ptr);
                    void* p7 = self->field_608;
                    Unk_14ea4f0(
                        static_cast<Unk_2444f50*>(p7), 0, 1,
                        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(p3.m_ptr)));
                    v1 = false;
                    break;
                }
                v1 = true;
                break;
            }
            default: {
                v1 = true;
                break;
            }
        }
        self->field_6a8->field_141 = v1;
        if (self->field_718 == 0) {
            l1 = 0x99004cfa57bae5e7;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, p3.m_ptr);
            Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_608), 1, 0,
                        Unk_239a418_Ref<Unk_239a418>(
                            reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(p3.m_ptr)));
        }
        Unk_14e1a00(self->field_608, false);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12c27e0_Local38__0_60_48*>(&p1->field_48)->vf3();
}
