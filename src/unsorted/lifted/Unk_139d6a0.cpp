// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_139d560_T;
struct Unk_24ba4e0_Type;
template <typename>
struct Unk_239a418_Ref;
struct Unk_1346860_Result {
    u8 field_0;
    u64 field_8;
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
struct Unk_137e480_Result_58;
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
struct Unk_137e480_Result_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*);
};
struct Unk_27e06e0_Data_0_d0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e06e0_Data_0_d0_0;
struct Unk_27e06e0_Data_0 {
    u64 _0[0x1a];
    Unk_27e06e0_Data_0_d0_0** field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data_0, field_d8, 0xd8);
struct Unk_27e06e0_Data_0_d0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data_0_d0_0, field_48, 0x48);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
struct Unk_27e06e0_Data;
struct Unk_2433558_Entry;
Unk_239a418_Ref<void> Unk_139d810(Unk_27e06e0_Data*, const Unk_2433558_Entry*);
extern void* Unk_24ba4e0;
extern u8 Unk_1f347f8;
extern Unk_27e06e0_Data_0* Unk_27e06e0;

// 0x710139d6a0
void Unk_139d6a0(u64 a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    u64 l1;
    l1 = a0 + 0x60;
    u64 l2;
    l2 = 0x6010;
    if (!r0->Unk_1346030<Unk_139d560_T>(*reinterpret_cast<u32*>(&Unk_1f347f8),
                                        *reinterpret_cast<Unk_139d560_T**>(&l1), l2)
             .field_0) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f347f8);
        }
    }
    Unk_27e06e0_Data_0* p2 = Unk_27e06e0;
    u64 v0 = p2->field_d8;
    u32 v6;
    if (v0 != 0) {
        Unk_27e06e0_Data_0_d0_0** p3 = p2->field_d0;
        Unk_27e06e0_Data_0_d0_0** p4 = &p3[v0];
        u64 v1 = v0;
        Unk_27e06e0_Data_0_d0_0** p5 = p3;
        do {
            Unk_27e06e0_Data_0_d0_0** p9;
            u64 v3;
            Unk_27e06e0_Data_0_d0_0** p10;
            if (static_cast<void*>(p3 + 1) != p4) {
                Unk_27e06e0_Data_0_d0_0** p6 = p3 + 1;
                do {
                    Unk_27e06e0_Data_0_d0_0* p7 = p6[-1];
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_27e06e0_Data_0_d0_0_48*>(&p7->field_48)->vf3();
                        p6[-1] = nullptr;
                    }
                    p6[-1] = *p6;
                    *p6 = nullptr;
                    p6 = p6 + 1;
                } while (p4 != p6);
                Unk_27e06e0_Data_0_d0_0** p8 = p2->field_d0;
                u64 v2 = p2->field_d8;
                p9 = &p8[v2];
                v3 = v2;
                p10 = p8;
            } else {
                p9 = p3 + 1;
                v3 = v1;
                p10 = p5;
            }
            Unk_27e06e0_Data_0_d0_0* p11 = p9[-1];
            u64 v5;
            Unk_27e06e0_Data_0_d0_0** p13;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_27e06e0_Data_0_d0_0_48*>(&p11->field_48)->vf3();
                p9[-1] = nullptr;
                Unk_27e06e0_Data_0_d0_0** p12 = p2->field_d0;
                u64 v4 = p2->field_d8;
                v5 = v4;
                p13 = p12;
            } else {
                v5 = v3;
                p13 = p10;
            }
            Unk_27e06e0_Data_0_d0_0** p14 = &p13[v5 - 1];
            p2->field_d8 = v5 - 1;
            p4 = p14;
            v1 = v5 - 1;
            p5 = p13;
        } while (p3 != p4);
        v6 = 0;
    } else {
        v6 = 0;
    }
    do {
        Unk_139d810(reinterpret_cast<Unk_27e06e0_Data*>(p2),
                    reinterpret_cast<const Unk_2433558_Entry*>(a0 + 0x60 + v6));
        v6 = v6 + 0xc0;
    } while (v6 != 0x6000);
}
