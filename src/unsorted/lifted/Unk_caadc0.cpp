// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23ec020;
struct Unk_249f330_Type;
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
struct Unk_caadc0_Local38 {
    bool field_0;
    bool field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38, field_1, 0x1);
struct Unk_caadc0_Self_d60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Self_d60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_caadc0_Self_d60, field_54, 0x54);
struct Unk_caadc0_Local38__0;
struct Unk_caadc0_Local38_ {
    Unk_caadc0_Local38_() {}
    Unk_caadc0_Local38_(const Unk_caadc0_Local38_&);
    Unk_caadc0_Local38__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38_, field_0, 0x0);
struct Unk_caadc0_Local38__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_caadc0_Local38__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 field_50[0xb20];
    bool field_b70;
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38__0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38__0, field_b70, 0xb70);
struct Unk_caadc0_Local38___0;
struct Unk_caadc0_Local38__ {
    Unk_caadc0_Local38__() {}
    Unk_caadc0_Local38__(const Unk_caadc0_Local38__&);
    Unk_caadc0_Local38___0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38__, field_0, 0x0);
struct Unk_caadc0_Self_e30;
struct Unk_caadc0_Self {
    u64 _0[0xa];
    u8 field_50[0xc68];
    u64 field_cb8;
    u8 _cc0[0xa0];
    Unk_caadc0_Self_d60* field_d60;
    u8 _d68[0xc8];
    Unk_caadc0_Self_e30* field_e30;
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_caadc0_Self, field_cb8, 0xcb8);
PKMN_OFFSET_ASSERT(Unk_caadc0_Self, field_d60, 0xd60);
PKMN_OFFSET_ASSERT(Unk_caadc0_Self, field_e30, 0xe30);
struct Unk_caadc0_Self_d60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_caadc0_Self_e30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_caadc0_Local38___0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_caadc0_Self_e30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Self_e30, field_48, 0x48);
struct Unk_caadc0_Local38___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_caadc0_Local38___0, field_48, 0x48);
void Unk_14e0050(void*, void*);
Unk_caadc0_Local38_ Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_caadc0_Local38__ Unk_946e90(void*);
class Unk_d36aa0_Self;
void Unk_d36aa0(Unk_d36aa0_Self*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100caadc0
u64 Unk_caadc0(Unk_249f330_Type* a0, bool a1, bool a2) {
    Unk_caadc0_Self* self = reinterpret_cast<Unk_caadc0_Self*>(a0);
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
        bool v0 = a1;
        void* p1 = p0.m_ptr->field_60->field_630;
        Unk_caadc0_Local38 l0;
        {
            l0.field_0 = v0;
            l0.field_1 = !a2;
            Unk_14e0050(p1, &l0);
        }
    }
    Unk_caadc0_Self_d60* p2 = self->field_d60;
    void* p3 = &self->field_d60;
    if (p2 != nullptr) {
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_caadc0_Local38__0* p5;
            {
                Unk_caadc0_Local38_ l1 =
                    Unk_c9dcd0(*static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(p3));
                Unk_caadc0_Local38__0* p4 = l1.field_0;
                bool r0 = Unk_61a530<Unk_23ec020>(reinterpret_cast<Unk_239a498*>(p4->field_50));
                p5 = r0 ? p4 : nullptr;
                if (l1.field_0 != nullptr) {
                    reinterpret_cast<Unk_caadc0_Local38__0_48*>(&l1.field_0->field_48)->vf3();
                    l1.field_0 = nullptr;
                }
            }
            if (p5 != nullptr) {
                p5->field_b70 = false;
            }
        }
    }
    Unk_caadc0_Local38__ l2 = Unk_946e90(self->field_50);
    Unk_caadc0_Local38___0* p6 = l2.field_0;
    if (p6 != nullptr) {
        Unk_d36aa0(reinterpret_cast<Unk_d36aa0_Self*>(p6));
    }
    Unk_caadc0_Self_d60* p7 = self->field_d60;
    self->field_d60 = nullptr;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_caadc0_Self_d60_48*>(&p7->field_48)->vf3();
    }
    Unk_caadc0_Self_e30* p8 = self->field_e30;
    self->field_e30 = nullptr;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_caadc0_Self_e30_48*>(&p8->field_48)->vf3();
    }
    self->field_cb8 = 0;
    Unk_caadc0_Local38___0* p9 = l2.field_0;
    if (p9 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_caadc0_Local38___0_48*>(&p9->field_48)->vf3();
    l2.field_0 = nullptr;
    return r1;
}
