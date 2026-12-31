// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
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
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f3e70_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f3e70_Self_84_380;
struct Unk_13f3e70_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x320];
    Unk_13f3e70_Self_84_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13f3e70_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f3e70_Self_84, field_380, 0x380);
struct Unk_13f3e70_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f3e70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f3e70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f3e70_Arg1, field_18, 0x18);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13f3e70_Self;
struct Unk_13f3e70_Self_84_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f3e70_Self_84_380, field_48, 0x48);
struct Unk_13f3e70_S0 {
    u64 _0[0x1];
};
Unk_239a418_Ref<void> Unk_13b1210(Unk_66efd0*, s64);
Unk_13f3e70_Self_84_380* Unk_13f6fc0(void*, void*, void*, void*, void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013f3e70
u64 Unk_13f3e70(void* a0, void* a1) {
    Unk_13f3e70_Self* self = static_cast<Unk_13f3e70_Self*>(a0);
    Unk_13f3e70_Arg1* p1_ = static_cast<Unk_13f3e70_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    Unk_13f3e70_Self_84* p0 =
        *reinterpret_cast<Unk_13f3e70_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    u64 v3;
    {
        Unk_13f3e70_S0 l6;
        u64 l5;
        void* l4;
        Unk_239a418_Ref<void> l0 = Unk_13b1210(reinterpret_cast<Unk_66efd0*>(self), v2);
        Unk_27d6158_Data_0* p1 = Unk_27d6158;
        Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
        Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
        if (p2 != p3) {
            Unk_27d6158_Data_0_b0_0** p4 = p2;
            do {
                Unk_27d6158_Data_0_b0_0* p5 = *p4;
                if (p5->field_1a0 == v1 && p5 != nullptr && !p5->vf17()) {
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf2();
                    {
                        Unk_239a418_Ref<void> l1 = p5->vf2();
                        void* p6 = Unk_24ba560->field_68;
                        Unk_239a418_Ref<void> l2((l0.m_ptr));
                        Unk_239a418_Ref<void> l3((l1.m_ptr));
                        l4 = p6;
                        l5 = v0;
                        Unk_13f3e70_Self_84_380* r0 = Unk_13f6fc0(&l6, p6, &l4, &l5, &l2, &l3);
                        if (r0 != nullptr) {
                            reinterpret_cast<Unk_13f3e70_Self_84_380_48*>(&r0->field_48)->vf2();
                        }
                        Unk_13f3e70_Self_84_380* p7 = p0->field_380;
                        if (p7 != nullptr) {
                            reinterpret_cast<Unk_13f3e70_Self_84_380_48*>(&p7->field_48)->vf3();
                            p0->field_380 = nullptr;
                        }
                        void* p8 = p0->field_60;
                        p0->field_380 = r0;
                        amx_RaiseError(static_cast<Unk_66efd0*>(p8), 0xc);
                    }
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf3();
                    v3 = 1;
                    break;
                }
                v3 = 0;
                p4 = p4 + 1;
            } while (p3 != p4);
        } else {
            v3 = 0;
        }
    }
    return v3;
}
