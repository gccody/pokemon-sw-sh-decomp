// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_cec7f0_Self_4d0;
struct Unk_23dcdd0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    bool vf12();
    void vf19();
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x4c8];
    Unk_cec7f0_Self_4d0* field_4d0;
    u8 field_4d8;
    u8 _4d9[0xa7];
    u64 field_580;
    u64 field_588;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_588, 0x588);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_cec7f0_Self_4d0_60;
struct Unk_cec7f0_Self_4d0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_cec7f0_Self_4d0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cec7f0_Self_4d0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_cec7f0_Self_4d0, field_60, 0x60);
struct Unk_cec7f0_Self_4d0_60 {
    virtual void* vf0();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_ced900_Self_4d0_60;
struct Unk_ced900_Self_4d0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_ced900_Self_4d0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ced900_Self_4d0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ced900_Self_4d0, field_60, 0x60);
struct Unk_ced900_Self_4d0_60 {
    virtual void* vf0();
};
struct Unk_ced900_S0 {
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
    virtual void vf36(void*);
};
struct Unk_ced900_Self {
    u64 _0[0x9a];
    Unk_ced900_Self_4d0* field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_ced900_Self, field_4d0, 0x4d0);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
bool Unk_b33510(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_cec950(void*, void*);
void Unk_c6ceb0(Unk_23dcdd0*, const u64&);
void Unk_c6ade0(void*, void*);

// 0x7100ceb550
bool Unk_ceb550(void* a0) {
    bool v0;
    if (static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf12()) {
        bool r0;
        {
            Unk_239a418_Ref<void> l0 =
                Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
            r0 = Unk_b33510(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                            Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_23dcdd0*>(a0)->vf2()));
        }
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100cec7f0
void Unk_cec7f0(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf19();
    if (static_cast<Unk_23dcdd0*>(a0)->field_4d8 != 0) {
        Unk_cec7f0_Self_4d0* p0 = static_cast<Unk_23dcdd0*>(a0)->field_4d0;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_cec7f0_Self_4d0* p1 = static_cast<Unk_23dcdd0*>(a0)->field_4d0;
                void* p3;
                if (p1 != nullptr) {
                    Unk_cec7f0_Self_4d0_60* p2 = p1->field_60;
                    if (p2 != nullptr) {
                        void* r0 = p2->vf0();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                        Unk_23dd820::Unk_GetType())) {
                            p3 = nullptr;
                        } else {
                            p3 = reinterpret_cast<u8*>(p2) - 0x50;
                        }
                    } else {
                        p3 = nullptr;
                    }
                } else {
                    p3 = nullptr;
                }
                Unk_cec950(a0, p3);
                return;
            }
        }
    }
    if (static_cast<Unk_23dcdd0*>(a0)->field_580 != 0xcbf29ce484222645) {
        Unk_c6ceb0(static_cast<Unk_23dcdd0*>(a0), *&static_cast<Unk_23dcdd0*>(a0)->field_580);
        static_cast<Unk_23dcdd0*>(a0)->field_580 = 0xcbf29ce484222645;
    }
    if (static_cast<Unk_23dcdd0*>(a0)->field_588 == 0xcbf29ce484222645) {
        return;
    }
    Unk_c6ceb0(static_cast<Unk_23dcdd0*>(a0), *&static_cast<Unk_23dcdd0*>(a0)->field_588);
    static_cast<Unk_23dcdd0*>(a0)->field_588 = 0xcbf29ce484222645;
}

// 0x7100ced900
void Unk_ced900(void* a0, void* a1) {
    Unk_ced900_Self* self = static_cast<Unk_ced900_Self*>(a0);
    Unk_ced900_Self_4d0* p0 = self->field_4d0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ced900_Self_4d0* p1 = self->field_4d0;
            Unk_ced900_S0* p3;
            if (p1 != nullptr) {
                Unk_ced900_Self_4d0_60* p2 = p1->field_60;
                if (p2 != nullptr) {
                    void* r0 = p2->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    Unk_23dd820::Unk_GetType())) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<Unk_ced900_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
                    }
                } else {
                    p3 = nullptr;
                }
            } else {
                p3 = nullptr;
            }
            p3->vf36(a1);
            return;
        }
    }
    Unk_c6ade0(self, a1);
}
