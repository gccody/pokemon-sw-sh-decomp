// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_23a2cd8 {
    Unk_23a2cd8(void*, u64, void*);
    u64 _0[0xa0];
    u64 field_500;
    u8 _508[0x8];
    u64 field_510;
    u8 _518[0x8];
    u64 field_520;
    u8 _528[0x8];
    u64 field_530;
    u8 _538[0x8];
    u64 field_540;
    u8 _548[0x8];
    u64 field_550;
    u8 _558[0x8];
    u64 field_560;
    u8 _568[0x8];
    u64 field_570;
    Unk_23a2cd8* field_578;
    bool field_580;
};
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_580, 0x580);
struct Unk_23a4118 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a4118() {}
};
struct Unk_23a4158 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a4158() {}
};
struct Unk_23a4198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a4198() {}
};
struct Unk_23a41d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a41d8() {}
};
struct Unk_23a3f28 {
    virtual ~Unk_23a3f28();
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
    Unk_23a3f28() {}
};
struct Unk_23a4018 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a4018() {}
};
struct Unk_23a4058 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a4058() {}
};
struct Unk_23a4098 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a4098() {}
};
struct Unk_23a40d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23a40d8() {}
};
struct Unk_6c71d0_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6c71d0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c71d0_Local38, field_4, 0x4);
struct Unk_6c71d0_Self_8 {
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
    virtual bool vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*);
};
struct Unk_6c71d0_Self {
    u64 _0[0x1];
    Unk_6c71d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c71d0_Self, field_8, 0x8);
Unk_6c71d0_Local38 Unk_6b13f0(u64);

// 0x71006c6280
void Unk_6c6280(void* a0, void* a1, u64 a2, void* a3) {
    void** p3_ = static_cast<void**>(a3);
    {
        Unk_239a418_Ref<void> l0((*p3_));
        new (a0) Unk_23a2cd8(a1, a2, &l0);
    }
    static_cast<Unk_23a2cd8*>(a0)->field_500 = 0;
    new (a0) Unk_23a3f28;
    new (static_cast<u8*>(a0) + 0x4f8) Unk_23a4018;
    static_cast<Unk_23a2cd8*>(a0)->field_510 = 0;
    new (static_cast<u8*>(a0) + 0x508) Unk_23a4058;
    new (static_cast<u8*>(a0) + 0x518) Unk_23a4098;
    static_cast<Unk_23a2cd8*>(a0)->field_520 = 0;
    static_cast<Unk_23a2cd8*>(a0)->field_530 = 0;
    new (static_cast<u8*>(a0) + 0x528) Unk_23a40d8;
    static_cast<Unk_23a2cd8*>(a0)->field_540 = 0;
    new (static_cast<u8*>(a0) + 0x538) Unk_23a4118;
    new (static_cast<u8*>(a0) + 0x548) Unk_23a4158;
    static_cast<Unk_23a2cd8*>(a0)->field_550 = 0;
    static_cast<Unk_23a2cd8*>(a0)->field_560 = 0;
    new (static_cast<u8*>(a0) + 0x558) Unk_23a4198;
    static_cast<Unk_23a2cd8*>(a0)->field_570 = 0;
    new (static_cast<u8*>(a0) + 0x568) Unk_23a41d8;
    static_cast<Unk_23a2cd8*>(a0)->field_580 = false;
    static_cast<Unk_23a2cd8*>(a0)->field_578 = static_cast<Unk_23a2cd8*>(a0);
}

// 0x71006c71d0
bool Unk_6c71d0(void* a0) {
    Unk_6c71d0_Self* self = static_cast<Unk_6c71d0_Self*>(a0);
    Unk_6c71d0_Local38 l0 = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
    bool v0;
    if (l0.field_0 != 0) {
        if (l0.field_4 != 0) {
            self->field_8->vf27(&l0.field_4);
            if (l0.field_0 != 0) {
                l0.field_0 = 0;
                v0 = true;
            } else {
                v0 = true;
            }
            return v0;
        }
        l0.field_0 = 0;
    }
    v0 = self->field_8->vf23();
    return v0;
}
