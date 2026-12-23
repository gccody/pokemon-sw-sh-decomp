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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_b2b5d0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Self_88, field_54, 0x54);
struct Unk_b2b5d0_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b2b5d0_Local38 {
    Unk_b2b5d0_Local38() {}
    Unk_b2b5d0_Local38(const Unk_b2b5d0_Local38&);
    Unk_b2b5d0_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Local38, field_0, 0x0);
struct Unk_b2b5d0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b2b5d0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_b2b5d0_Self_88* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Self, field_90, 0x90);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x1f8];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_b2b5d0_Arg1_60;
struct Unk_b2b5d0_Arg1 {
    u64 _0[0xc];
    Unk_b2b5d0_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Arg1, field_60, 0x60);
struct Unk_b2b5d0_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b2b5d0_Arg1_60, field_48, 0x48);
Unk_b2b5d0_Local38 Unk_b2b6f0(void*, void*, void*, void*);
Unk_239a418_Ref<void> Unk_d7c910(void*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100b2b5d0
bool Unk_b2b5d0(void* a0, void* a1) {
    Unk_b2b5d0_Self* self = static_cast<Unk_b2b5d0_Self*>(a0);
    Unk_b2b5d0_Arg1* p1_ = static_cast<Unk_b2b5d0_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 == 0) {
        Unk_24ba560_Data_0* p0 = Unk_24ba560;
        void* p1 = p0->field_268;
        void* l0;
        l0 = p1;
        Unk_b2b5d0_Arg1_60* p2 = p1_->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_b2b5d0_Arg1_60_48*>(&p2->field_48)->vf2();
        }
        Unk_b2b5d0_Local38 l1 =
            Unk_b2b6f0(p2, p1, &l0, Unk_Temporary(static_cast<u8*>(self->field_90)));
        Unk_b2b5d0_Self_88* p3 = self->field_88;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b2b5d0_Self_88_48*>(&p3->field_48)->vf3();
            self->field_88 = nullptr;
        }
        Unk_b2b5d0_Self_88* p4 = l1.field_0;
        l1.field_0 = nullptr;
        self->field_88 = p4;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_b2b5d0_Arg1_60_48*>(&p2->field_48)->vf3();
        }
        self->field_68 = 1;
        return false;
    }
    if (v0 == 1) {
        Unk_b2b5d0_Self_88* p5 = self->field_88;
        if (p5 != nullptr) {
            u32 v1 = __atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE);
            if (v1 != 0) {
                return false;
            }
        }
        Unk_24ba560_Data_0* p6 = Unk_24ba560;
        void* p7 = p6->field_68;
        Unk_d7c910(p7);
    }
    return true;
}
