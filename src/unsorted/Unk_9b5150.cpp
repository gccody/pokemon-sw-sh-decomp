// Scope: common
#include <types.h>
struct Unk_23c4ef0_Poke;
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
struct Unk_9b5150_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b5150_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b5150_S0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b5150_S0, field_48, 0x48);
struct Unk_23c4ef0_Owner {
    void Unk_952940(u32, s32, s32);
};
struct Unk_9b5150_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b5150_S2, field_48, 0x48);
void Unk_97ef60(Unk_23c4ef0_Poke*, bool);
extern u32 Unk_27d6bc0 __attribute__((visibility("hidden")));

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71009b5150
void Unk_9b5150(void* a0, u32 a1, u32 a2) {
    if (Unk_27d6bc0 != 0x725) {
        Unk_27d6bc0 = 0x725;
    }
    if (a2 == 1) {
        Unk_9b5150_S0* p0;
        if (a1 == 0xff) {
            Unk_97ef60(nullptr, true);
            p0 = nullptr;
        } else {
            Unk_9b5150_S0** p1 =
                &reinterpret_cast<Unk_Items<Unk_9b5150_S0*, 0x548>*>(a0)->Unk_At(a1);
            Unk_97ef60(reinterpret_cast<Unk_23c4ef0_Poke*>(
                           Unk_239a418_Ref<Unk_9b5150_S0>(
                               reinterpret_cast<const Unk_239a418_Ref<Unk_9b5150_S0>&>(*p1))
                               .m_ptr),
                       true);
            Unk_9b5150_S0* p3 = *p1;
            if (p3 == nullptr) {
                p0 = nullptr;
            } else {
                reinterpret_cast<Unk_9b5150_S1*>(&p3->field_48)->vf2();
                p0 = p3;
            }
        }
        p0->vf51(1);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9b5150_S1*>(&p0->field_48)->vf3();
        }
        static_cast<Unk_23c4ef0_Owner*>(a0)->Unk_952940(a1, 0, 0);
        return;
    }
    if (a2 != 0) {
        return;
    }
    if (a1 != 0xff) {
        Unk_239a418_Ref<Unk_9b5150_S2> p4(
            reinterpret_cast<Unk_Items<Unk_9b5150_S2*, 0x548>*>(a0)->Unk_At(a1));
        Unk_97ef60(reinterpret_cast<Unk_23c4ef0_Poke*>(p4.m_ptr), false);
        return;
    }
    Unk_97ef60(nullptr, false);
}
