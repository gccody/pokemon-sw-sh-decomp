// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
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
struct Unk_d26ce0_Local60__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d26ce0_Local60_18;
struct Unk_d26ce0_Local60 {
    u64 _0[0x3];
    Unk_d26ce0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_Local60, field_18, 0x18);
struct Unk_d26ce0_Local60__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_Local60__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d26ce0_Local60__0, field_54, 0x54);
struct Unk_5cfad0_Literal {
    Unk_d26ce0_Local60 Unk_5cfad0() const;
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d26ce0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d26ce0_Local38 {
    Unk_d26ce0_Local38() {}
    Unk_d26ce0_Local38(const Unk_d26ce0_Local38&);
    Unk_d26ce0_Local60__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_Local38, field_0, 0x0);
struct Unk_d26ce0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d26ce0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_S1, field_10, 0x10);
struct Unk_d26ce0_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_S3, field_10, 0x10);
struct Unk_d26ce0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_S0, field_1a0, 0x1a0);
struct Unk_d26ce0_S2 {
    u64 _0[0x9];
    Unk_d26ce0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_S2, field_48, 0x48);
struct Unk_23dcdd0 {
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
    virtual void vf50(void*, u32);
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_d26ce0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_Local60_18, field_48, 0x48);
struct Unk_d26ce0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d26ce0_S5, field_48, 0x48);
bool Unk_d24480(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_5cfad0_Literal Unk_23e8eb0 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23e8ec8 __attribute__((visibility("hidden")));

// 0x7100d26ce0
void Unk_d26ce0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return;
        }
        Unk_27d6158_Data_0_b0_0* p4 = *p3;
        p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&p4->field_50);
        void* r0 = p5->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d26ce0_S0*>(reinterpret_cast<u64>(p5) - 0x50)->field_1a0 ==
                *self) {
            Unk_27d6158_Data_0_b0_0* p6 = *p3;
            if (!p6->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_d26ce0_S1* p7 =
        reinterpret_cast<Unk_d26ce0_S2*>(reinterpret_cast<u64>(p5) - 0x50)->field_48;
    u64 v0 = p7->field_10;
    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) +
                                          0x48);
    Unk_d26ce0_S3* p8 = *reinterpret_cast<Unk_d26ce0_S3**>(reinterpret_cast<u64>(p5) - 0x50);
    u64 v1 = p8->field_10;
    {
        Unk_d26ce0_Local38 l0 =
            reinterpret_cast<Unk_d26ce0_Local38 (*)(u64)>(v1)(reinterpret_cast<u64>(p5) - 0x50);
        Unk_d26ce0_Local60__0* p9 = l0.field_0;
        bool r1;
        {
            Unk_239a418_Ref<Unk_d26ce0_Local60__0> l1((p9));
            r1 = Unk_d24480(&l1);
        }
        Unk_d26ce0_Local60__0* p10 = l0.field_0;
        Unk_d26ce0_Local60 l2;
        Unk_23dcdd0* p12;
        Unk_23dcdd0* p13;
        Unk_5cfad0_Literal* p14;
        if (r1) {
            if (p10 != nullptr) {
                reinterpret_cast<Unk_d26ce0_Local60__0_48*>(&p10->field_48)->vf2();
                new (&l2) Unk_d26ce0_Local60((&Unk_23e8eb0)->Unk_5cfad0());
                u32 v2 = __atomic_load_n(&p10->field_54, __ATOMIC_ACQUIRE);
                if (v2 != 0) {
                    Unk_23dcdd0* r2 = Unk_LockAs<Unk_23dcdd0>(p10).Release();
                    Unk_23dcdd0* p11;
                    if (r2 == nullptr) {
                        p11 = nullptr;
                    } else {
                        p11 = r2;
                    }
                    p11->vf50(&l2, 0);
                    p12 = p11;
                    p13 = p12;
                } else {
                    p13 = nullptr;
                }
            } else {
                p14 = &Unk_23e8eb0;
                new (&l2) Unk_d26ce0_Local60(p14->Unk_5cfad0());
                p13 = nullptr;
            }
            if (p13 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p13->field_48)->vf3();
            }
            Unk_d26ce0_Local60_18* p15 = l2.field_18;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_d26ce0_Local60_18_48*>(&p15->field_48)->vf3();
                l2.field_18 = nullptr;
            }
            if (p10 != nullptr) {
                reinterpret_cast<Unk_d26ce0_Local60__0_48*>(&p10->field_48)->vf3();
            }
            Unk_Release(l0.field_0);
            reinterpret_cast<Unk_d26ce0_S4*>(
                reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) + 0x48)
                ->vf3();
            return;
        }
        if (p10 != nullptr) {
            reinterpret_cast<Unk_d26ce0_Local60__0_48*>(&p10->field_48)->vf2();
            new (&l2) Unk_d26ce0_Local60((&Unk_23e8ec8)->Unk_5cfad0());
            u32 v3 = __atomic_load_n(&p10->field_54, __ATOMIC_ACQUIRE);
            if (v3 != 0) {
                Unk_23dcdd0* r3 = Unk_LockAs<Unk_23dcdd0>(p10).Release();
                Unk_23dcdd0* p16;
                if (r3 == nullptr) {
                    p16 = nullptr;
                } else {
                    p16 = r3;
                }
                p16->vf50(&l2, 1);
                p12 = p16;
                p13 = p12;
            } else {
                p13 = nullptr;
            }
        } else {
            p14 = &Unk_23e8ec8;
            new (&l2) Unk_d26ce0_Local60(p14->Unk_5cfad0());
            p13 = nullptr;
        }
        if (p13 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p13->field_48)->vf3();
        }
        Unk_d26ce0_Local60_18* p17 = l2.field_18;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_d26ce0_Local60_18_48*>(&p17->field_48)->vf3();
            l2.field_18 = nullptr;
        }
        if (p10 != nullptr) {
            reinterpret_cast<Unk_d26ce0_Local60__0_48*>(&p10->field_48)->vf3();
        }
        Unk_Release(l0.field_0);
    }
    reinterpret_cast<Unk_d26ce0_S4*>(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) + 0x48)
        ->vf3();
}
