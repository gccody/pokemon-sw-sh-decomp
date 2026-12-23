// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_239a418_Type;
struct Unk_151a7d0_Local48_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x38];
    u64 field_40;
    u8 _48[0x1];
    bool field_49;
};
PKMN_OFFSET_ASSERT(Unk_151a7d0_Local48_0_60, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_151a7d0_Local48_0_60, field_49, 0x49);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_151a7d0_Self_68;
struct Unk_151a7d0_Self {
    u64 _0[0xd];
    Unk_151a7d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_151a7d0_Self, field_68, 0x68);
struct Unk_151a7d0_Local48_0 {
    u64 _0[0xc];
    Unk_151a7d0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_151a7d0_Local48_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_151a7d0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_151a7d0_Self_68, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_24479b8 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_151a7d0_Local48_0> Unk_151a940(void*, void*);
void Unk_137a330(void*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710151a7d0
void Unk_151a7d0(void* a0, u64 a1, bool a2) {
    Unk_151a7d0_Self* self = static_cast<Unk_151a7d0_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_239a418_Ref<Unk_151a7d0_Self_68> p0(self->field_68);
    bool v0 = a2;
    {
        Unk_239a418_Ref<Unk_151a7d0_Local48_0> l1 = Unk_151a940(p0.m_ptr, &l0);
        Unk_151a7d0_Local48_0_60* p1 = l1.m_ptr->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_24479b8::Unk_GetType();
        Unk_239a418_Type* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_239a418_Type* p3 = p2->field_0;
            p2 = p3;
        }
        Unk_151a7d0_Local48_0* p4 = l1.m_ptr;
        p1->field_40 = a1;
        Unk_151a7d0_Local48_0_60* p5 = p4->field_60;
        Unk_239a418_Type* r2 = p5->vf0();
        Unk_239a418_Type* r3 = Unk_24479b8::Unk_GetType();
        Unk_239a418_Type* p6 = r2;
        for (;;) {
            if (p6 == r3) {
                break;
            }
            Unk_239a418_Type* p7 = p6->field_0;
            p6 = p7;
        }
        p5->field_49 = v0;
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8> p8(Unk_24ba4e0->field_1f8);
        Unk_137a330(p8.m_ptr, 1);
    }
}
