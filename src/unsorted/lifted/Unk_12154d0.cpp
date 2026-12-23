// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_115a6e0;
struct Unk_115b9f0;
struct Unk_1210240;
struct Unk_1217450;
struct Unk_1217450_arg1;
struct Unk_1217460;
struct Unk_1217460_arg1;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_12154d0_Localc0___0;
struct Unk_12154d0_Localc0__ {
    Unk_12154d0_Localc0___0* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_12154d0_Localc0__, field_0, 0x0);
struct Unk_12154d0_Localc0___0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1210240_Result {
    u64 field_0;
    u8 _8[0x8];
    Unk_12154d0_Localc0___0* field_10;
    u64 field_18;
    u8 _20[0x8];
    Unk_12154d0_Localc0___0* field_28;
    u64 field_30;
    u8 _38[0x8];
    Unk_12154d0_Localc0___0* field_40;
    u64 field_48;
    u8 _50[0x8];
    Unk_12154d0_Localc0___0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1210240_Result, field_58, 0x58);
struct Unk_12154d0_Self_90 {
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
    virtual void vf12(u64);
};
struct Unk_12154d0_Self_68_60_388;
struct Unk_12154d0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x380];
    Unk_12154d0_Self_68_60_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_12154d0_Self_68_60, field_388, 0x388);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12154d0_Self_68;
struct Unk_12154d0_Self {
    u64 _0[0xd];
    Unk_12154d0_Self_68* field_68;
    u8 _70[0x20];
    Unk_12154d0_Self_90* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_12154d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12154d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12154d0_Self, field_98, 0x98);
struct Unk_12154d0_Self_68 {
    u64 _0[0xc];
    Unk_12154d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12154d0_Self_68, field_60, 0x60);
struct Unk_12154d0_S0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12154d0_S0, field_60, 0x60);
struct Unk_12154d0_Self_68_60_388 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12154d0_Self_68_60_388, field_48, 0x48);
struct Unk_12154d0_Localc0___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12154d0_Localc0___0, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_1210240_Result* Unk_1210240_getField148Ptr(Unk_1210240*);
Unk_239a418_Ref<void> Unk_11f2be0();
u64 Unk_115a6e0_getField308(const Unk_115a6e0*);
Unk_12154d0_Localc0___0** Unk_115b9f0_getField328Ptr(Unk_115b9f0*);
Unk_12154d0_Localc0__ Unk_11bd2b0(void*, u64);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1217430(void*, void*);
void Unk_1217440_update();
void Unk_1217450_set(const Unk_1217450*, Unk_1217450_arg1*);
void Unk_1217460_set(const Unk_1217460*, Unk_1217460_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71012154d0
void Unk_12154d0(void* a0, u64 a1) {
    Unk_12154d0_Self* self = static_cast<Unk_12154d0_Self*>(a0);
    Unk_12154d0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_239a418_Ref<Unk_12154d0_Self_68_60_388> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_12154d0_Self_68_60_388>&>(p0->field_388));
    Unk_1210240_Result* r2 = Unk_1210240_getField148Ptr(static_cast<Unk_1210240*>(self->field_98));
    u64 v0 = r2->field_0;
    u64 r3;
    {
        Unk_239a418_Ref<void> l0 = Unk_11f2be0();
        r3 = Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(l0.m_ptr));
    }
    if (v0 == r3) {
        Unk_239a418_Ref<void> l1 = Unk_11f2be0();
        Unk_Share<Unk_12154d0_Localc0___0>(
            r2->field_10, *Unk_115b9f0_getField328Ptr(static_cast<Unk_115b9f0*>(l1.m_ptr)));
    } else {
        Unk_12154d0_Localc0__ l2 = Unk_11bd2b0(p3.m_ptr, r2->field_0);
        Unk_12154d0_Localc0___0* p6 = r2->field_10;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12154d0_Localc0___0_48*>(&p6->field_48)->vf3();
            r2->field_10 = nullptr;
        }
        r2->field_10 = l2.field_0;
    }
    u64 v1 = r2->field_18;
    u64 r4;
    {
        Unk_239a418_Ref<void> l3 = Unk_11f2be0();
        r4 = Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(l3.m_ptr));
    }
    if (v1 == r4) {
        Unk_239a418_Ref<void> l4 = Unk_11f2be0();
        Unk_Share<Unk_12154d0_Localc0___0>(
            r2->field_28, *Unk_115b9f0_getField328Ptr(static_cast<Unk_115b9f0*>(l4.m_ptr)));
    } else {
        Unk_12154d0_Localc0__ l5 = Unk_11bd2b0(p3.m_ptr, r2->field_18);
        Unk_12154d0_Localc0___0* p9 = r2->field_28;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_12154d0_Localc0___0_48*>(&p9->field_48)->vf3();
            r2->field_28 = nullptr;
        }
        r2->field_28 = l5.field_0;
    }
    u64 v2 = r2->field_30;
    u64 r5;
    {
        Unk_239a418_Ref<void> l6 = Unk_11f2be0();
        r5 = Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(l6.m_ptr));
    }
    if (v2 == r5) {
        Unk_239a418_Ref<void> l7 = Unk_11f2be0();
        Unk_Share<Unk_12154d0_Localc0___0>(
            r2->field_40, *Unk_115b9f0_getField328Ptr(static_cast<Unk_115b9f0*>(l7.m_ptr)));
    } else {
        Unk_12154d0_Localc0__ l8 = Unk_11bd2b0(p3.m_ptr, r2->field_30);
        Unk_12154d0_Localc0___0* p12 = r2->field_40;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_12154d0_Localc0___0_48*>(&p12->field_48)->vf3();
            r2->field_40 = nullptr;
        }
        r2->field_40 = l8.field_0;
    }
    u64 v3 = r2->field_48;
    u64 r6;
    {
        Unk_239a418_Ref<void> l9 = Unk_11f2be0();
        r6 = Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(l9.m_ptr));
    }
    if (v3 == r6) {
        Unk_239a418_Ref<void> l10 = Unk_11f2be0();
        Unk_Share<Unk_12154d0_Localc0___0>(
            r2->field_58, *Unk_115b9f0_getField328Ptr(static_cast<Unk_115b9f0*>(l10.m_ptr)));
    } else {
        Unk_12154d0_Localc0__ l11 = Unk_11bd2b0(p3.m_ptr, r2->field_48);
        Unk_12154d0_Localc0___0* p15 = r2->field_58;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_12154d0_Localc0___0_48*>(&p15->field_48)->vf3();
            r2->field_58 = nullptr;
        }
        r2->field_58 = l11.field_0;
    }
    Unk_12154d0_Self_90* p16 = self->field_90;
    if (p16 != nullptr) {
        p16->vf12(a1);
    }
    Unk_12154d0_Self_68* p17 = self->field_68;
    Unk_12154d0_S0* p19;
    if (p17 != nullptr) {
        Unk_12154d0_Self_68_60* p18 = p17->field_60;
        if (p18 == nullptr || !Unk_IsKind(p18->vf0(), Unk_241cb78::Unk_GetType())) {
            p19 = nullptr;
        } else {
            p19 = reinterpret_cast<Unk_12154d0_S0*>(reinterpret_cast<u64>(p18) - 0x50);
        }
    } else {
        p19 = nullptr;
    }
    Unk_1210240_Result* r7 = Unk_1210240_getField148Ptr(static_cast<Unk_1210240*>(self->field_98));
    Unk_1127d00_Owner* p20 = p19->field_60;
    u64 r8 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p20->field_70, &c0, r8, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p20->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p20->field_70, &c1, r8, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    {
        Unk_23d4470_Callable l12(&Unk_1217430, &Unk_1217440_update, &Unk_1217450_set,
                                 &Unk_1217460_set, Unk_Captures<Unk_1210240_Result*>{r7});
        p20->Unk_1127d00(0xd6753ba6262af948, l12, true);
    }
    __atomic_exchange_n(&*&p20->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p20->field_64));
}
