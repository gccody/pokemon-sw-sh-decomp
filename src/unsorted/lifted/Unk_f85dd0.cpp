// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_f67dd0;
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
struct Unk_f85dd0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Self_8, field_54, 0x54);
struct Unk_f85dd0_Self_0 {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x30c];
    u32 field_3bc;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Self_0, field_3bc, 0x3bc);
struct Unk_f85dd0_Self {
    Unk_f85dd0_Self_0* field_0;
    Unk_f85dd0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Self, field_8, 0x8);
struct Unk_f85dd0_Arg1_0;
struct Unk_f85dd0_Arg1_20;
struct Unk_f85dd0_Arg1 {
    Unk_f85dd0_Arg1_0* field_0;
    u8 _8[0x18];
    Unk_f85dd0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1, field_20, 0x20);
struct Unk_f85dd0_Arg1_0_0;
struct Unk_f85dd0_Arg1_0 {
    Unk_f85dd0_Arg1_0_0* field_0;
    Unk_f85dd0_Arg1_0_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_0, field_8, 0x8);
struct Unk_f85dd0_Arg1_0_0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_0_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_0_0, field_60, 0x60);
struct Unk_f85dd0_Arg1_20_0;
struct Unk_f85dd0_Arg1_20 {
    Unk_f85dd0_Arg1_20_0* field_0;
    Unk_f85dd0_Arg1_20_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_20, field_8, 0x8);
struct Unk_f85dd0_Arg1_20_0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_20_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f85dd0_Arg1_20_0, field_60, 0x60);
struct Unk_23ff530 {
    Unk_23ff530() {}
    Unk_23ff530(const Unk_23ff530&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u32 Unk_f67dd0_call(const Unk_f67dd0*, u32, u64, u64);
void Unk_f6cd80(void*);

// 0x7100f85dd0
void Unk_f85dd0(void* a0, void* a1) {
    Unk_f85dd0_Self* self = static_cast<Unk_f85dd0_Self*>(a0);
    Unk_f85dd0_Arg1* p1_ = static_cast<Unk_f85dd0_Arg1*>(a1);
    Unk_f85dd0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f85dd0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_f85dd0_Arg1_0* p2 = p1_->field_0;
    if (p2 != nullptr) {
        Unk_f85dd0_Arg1_0_0* p3 = p2->field_0;
        Unk_f85dd0_Arg1_0_0* p4 = p2->field_8;
        if (p3 != p4) {
            Unk_f85dd0_Arg1_0_0* p5 = p3;
            do {
                {
                    Unk_239a418_Ref<Unk_23ff530> l0 =
                        p1->field_98 != nullptr
                            ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1->field_98))
                            : Unk_239a418_Ref<Unk_23ff530>();
                    p1->field_3bc = Unk_f67dd0_call(reinterpret_cast<const Unk_f67dd0*>(l0.m_ptr),
                                                    2, p5->field_40, p5->field_60);
                }
                p5 = p5 + 1;
            } while (p4 != p5);
        }
    }
    Unk_f85dd0_Arg1_20* p6 = p1_->field_20;
    if (p6 != nullptr) {
        Unk_f85dd0_Arg1_20_0* p7 = p6->field_0;
        Unk_f85dd0_Arg1_20_0* p8 = p6->field_8;
        if (p7 != p8) {
            Unk_f85dd0_Arg1_20_0* p9 = p7;
            do {
                {
                    Unk_239a418_Ref<Unk_23ff530> l1 =
                        p1->field_98 != nullptr
                            ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1->field_98))
                            : Unk_239a418_Ref<Unk_23ff530>();
                    p1->field_3bc = Unk_f67dd0_call(reinterpret_cast<const Unk_f67dd0*>(l1.m_ptr),
                                                    2, p9->field_40, p9->field_60);
                }
                p9 = p9 + 1;
            } while (p8 != p9);
        }
    }
    Unk_f6cd80(p1->field_b0);
}
