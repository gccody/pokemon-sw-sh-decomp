// Scope: common
#include <types.h>
struct Unk_239a498;
struct Unk_23ea168;
struct Unk_23eebc0;
struct Unk_8e1ef0_Manager;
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
struct Unk_da2ea0_Self {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_da2ea0_Self, field_68, 0x68);
struct Unk_da2ea0_Arg1_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da2ea0_Local50 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_da2ea0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_da2ea0_Local50, field_8, 0x8);
struct alignas(16) Unk_da2ea0_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_da2ea0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_da2ea0_Local60, field_8, 0x8);
struct Unk_da2ea0_S0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x98];
    Unk_da2ea0_Local60 field_a0;
    Unk_da2ea0_Local60 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_da2ea0_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_da2ea0_S0, field_b0, 0xb0);
struct Unk_27d6158_Data_0_b0_0;
struct Unk_27d6158_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13(u32);
    u8 _8[0xa8];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_da2ea0_Arg1_68;
struct Unk_da2ea0_Arg1 {
    u64 _0[0xd];
    Unk_da2ea0_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_da2ea0_Arg1, field_68, 0x68);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
struct Unk_da2ea0_S1 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_da2ea0_S1, field_70, 0x70);
struct Unk_da2ea0_Arg1_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da2ea0_Arg1_68, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_cc7330(void*, void*, void*);
extern const Unk_da2ea0_Local60 Unk_1f07bd0;
extern Unk_27d6158_Data_0* Unk_27d6158;
extern void* Unk_27e0700;

inline Unk_da2ea0_S0* Unk_da2ea0_Find(Unk_27d6158_Data_0* list) {
    for (Unk_27d6158_Data_0_b0_0 **it = list->field_b0, **end = list->field_b8; it != end; ++it) {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&(*it)->field_50);
        if (Unk_61a530<Unk_23ea168>(object) && !(*it)->vf17())
            return reinterpret_cast<Unk_da2ea0_S0*>(reinterpret_cast<u8*>(object) - 0x50);
    }
    return nullptr;
}

// 0x7100da2ea0
bool Unk_da2ea0(void* a0, void* a1) {
    Unk_da2ea0_Self* self = static_cast<Unk_da2ea0_Self*>(a0);
    Unk_da2ea0_Arg1* p1_ = static_cast<Unk_da2ea0_Arg1*>(a1);
    switch (self->field_68) {
        case 0:
            self->field_68 = 2;
            return false;
        case 1: {
            Unk_239a418_Ref<Unk_da2ea0_Arg1_68> manager(p1_->field_68);
            Unk_8e1ef0<Unk_23eebc0>(reinterpret_cast<Unk_8e1ef0_Manager*>(manager.m_ptr));
            ++self->field_68;
            break;
        }
        case 2: {
            Unk_da2ea0_Local60 l0 = {};
            Unk_da2ea0_Local60 l1 = Unk_1f07bd0;
            if (Unk_da2ea0_S0* found = Unk_da2ea0_Find(Unk_27d6158)) {
                l0 = found->field_b0;
                l1 = found->field_a0;
                found->vf16();
            }
            Unk_cc7330(Unk_27e0700, &l0, &l1);
            ++self->field_68;
            break;
        }
        case 3:
            if (Unk_27d6158->vf13(1))
                break;
            ++self->field_68;
        case 4:
            Unk_27d6158->vf7(1);
            ++self->field_68;
            break;
        case 5:
            if (Unk_da2ea0_S0* found = Unk_da2ea0_Find(Unk_27d6158)) {
                if (!found->vf14())
                    break;
            }
        default:
            return true;
    }
    return false;
}
