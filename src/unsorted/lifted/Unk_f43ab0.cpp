// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_f43ab0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43ab0_Return {
    Unk_f43ab0_Return() {}
    Unk_f43ab0_Return(const Unk_f43ab0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f43ab0_Return, field_0, 0x0);
struct Unk_f43ab0_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43ab0_Self_60;
struct Unk_f43ab0_Self_2b0;
struct Unk_f43ab0_Self {
    u64 _0[0xc];
    Unk_f43ab0_Self_60* field_60;
    u8 _68[0x248];
    Unk_f43ab0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f43ab0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f43ab0_Self, field_2b0, 0x2b0);
struct Unk_f43ab0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    void* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f43ab0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f43ab0_Self_2b0, field_2e8, 0x2e8);
struct Unk_f43ab0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f43ab0_Self_60, field_b0, 0xb0);
struct Unk_f43ab0_Local38_0_60;
struct Unk_f43ab0_Local38_0 {
    u64 _0[0xc];
    Unk_f43ab0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f43ab0_Local38_0, field_60, 0x60);
struct Unk_f43ab0_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f43ab0_Local38_0_60, field_48, 0x48);
Unk_239a418_Ref<Unk_f43ab0_Local38_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u8 Unk_1f276d0 __attribute__((visibility("hidden")));

// 0x7100f43ab0
Unk_f43ab0_Return Unk_f43ab0(void* a0, u32 a1) {
    Unk_f43ab0_Self* self = static_cast<Unk_f43ab0_Self*>(a0);
    Unk_f43ab0_Return result;
    Unk_f43ab0_Self_2b0* p0 = self->field_2b0;
    u32 v0 = a1 < 4 ? a1 : 0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f43ab0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    void* p1 = p0->field_2e8;
    Unk_Retain(result.field_0, p1);
    reinterpret_cast<Unk_f43ab0_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_f43ab0_Local38_0_60* p2;
    {
        Unk_239a418_Ref<Unk_f43ab0_Local38_0> l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p2 = l0.m_ptr->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f43ab0_Local38_0_60_48*>(&p2->field_48)->vf2();
        }
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2),
               reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f276d0) +
                                      static_cast<s32>(v0)),
               static_cast<Unk_239a418*>(p1));
    if (p2 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_f43ab0_Local38_0_60_48*>(&p2->field_48)->vf3();
    return result;
}
