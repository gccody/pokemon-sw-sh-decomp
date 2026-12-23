// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_23fed58_0 {
    virtual ~Unk_23fed58_0() {}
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
    virtual void vf26(void*);
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    u8 _8[0x40];
};
struct Unk_23fed58_48 {
    virtual ~Unk_23fed58_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23fed58_50 {
    virtual void vf6();
    virtual ~Unk_23fed58_50() {}
    u8 _58[0x4f8];
};
struct Unk_23fed58_550 {
    virtual void vf26(void*);
    virtual void vf550_1();
    virtual void vf550_2();
    virtual void vf550_3();
    virtual ~Unk_23fed58_550() {}
};
struct Unk_23fed58 : Unk_23fed58_0, Unk_23fed58_48, Unk_23fed58_50, Unk_23fed58_550 {
    virtual void vf26(void*);
    ~Unk_23fed58();
    u8 _558[0x1b8];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_23fed58, field_710, 0x710);
struct Unk_239a418;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_48, 0x48);
struct Unk_f5ebc0_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5ebc0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    Unk_239a418* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_239a418* field_18;
    u32 field_20;
    u8 _24[0x4];
    Unk_239a418* field_28;
    u32 field_30;
    u8 _34[0x4];
    Unk_239a418* field_38;
    u32 field_40;
    u8 _44[0x4];
    Unk_239a418* field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f5ebc0_Arg1, field_48, 0x48);
struct Unk_239a418 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
void Unk_eb75e0(u64);

// 0x7100f5ebc0
void Unk_23fed58::vf26(void* a0) {
    Unk_f5ebc0_Arg1* p1_ = static_cast<Unk_f5ebc0_Arg1*>(a0);
    void* p0 = field_710;
    if (p0 == nullptr) {
        return;
    }
    Unk_23f6118* r0 = Unk_LockAs<Unk_23f6118>(p0).Release();
    if (r0 == nullptr) {
        return;
    }
    Unk_eb75e0(reinterpret_cast<u64>(r0));
    if (p1_->field_0 != 8) {
        Unk_239a418* p1 = p1_->field_8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(&p1->field_48)->vf2();
            u32 v0 = p1_->field_0;
            r0->Unk_eb7570(0, v0, Unk_239a418_Ref<Unk_239a418>(p1));
            reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(
                reinterpret_cast<void*>(reinterpret_cast<u64>(p1) + 0x48))
                ->vf3();
            if (p1_->field_10 != 8) {
                Unk_239a418* p2 = p1_->field_18;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(&p2->field_48)->vf2();
                    r0->Unk_eb7570(1, p1_->field_10, Unk_239a418_Ref<Unk_239a418>(p2));
                    reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(
                        reinterpret_cast<void*>(reinterpret_cast<u64>(p2) + 0x48))
                        ->vf3();
                    if (p1_->field_20 != 8) {
                        Unk_239a418* p3 = p1_->field_28;
                        if (p3 != nullptr) {
                            reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(&p3->field_48)->vf2();
                            r0->Unk_eb7570(2, p1_->field_20, Unk_239a418_Ref<Unk_239a418>(p3));
                            reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(
                                reinterpret_cast<void*>(reinterpret_cast<u64>(p3) + 0x48))
                                ->vf3();
                            if (p1_->field_30 != 8) {
                                Unk_239a418* p4 = p1_->field_38;
                                if (p4 != nullptr) {
                                    reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(&p4->field_48)->vf2();
                                    r0->Unk_eb7570(3, Unk_Get(p1_->field_30),
                                                   Unk_239a418_Ref<Unk_239a418>(p4));
                                    reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(
                                        reinterpret_cast<void*>(reinterpret_cast<u64>(p4) + 0x48))
                                        ->vf3();
                                    if (p1_->field_40 != 8) {
                                        Unk_239a418* p5 = p1_->field_48;
                                        if (p5 != nullptr) {
                                            reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(&p5->field_48)
                                                ->vf2();
                                            r0->Unk_eb7570(4, p1_->field_40,
                                                           Unk_239a418_Ref<Unk_239a418>(p5));
                                            reinterpret_cast<Unk_f5ebc0_Arg1_8_48*>(
                                                reinterpret_cast<void*>(reinterpret_cast<u64>(p5) +
                                                                        0x48))
                                                ->vf3();
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    reinterpret_cast<Unk_23f6118_Object_48*>(&r0->field_48)->vf3();
}
