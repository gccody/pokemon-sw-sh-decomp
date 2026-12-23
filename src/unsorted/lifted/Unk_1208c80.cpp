// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_120dcf0;
struct Unk_120dcf0_arg1;
struct Unk_120dd00;
struct Unk_120dd00_arg1;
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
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
struct Unk_1208c80_Self_68;
struct Unk_2423168_0 {
    virtual ~Unk_2423168_0() {}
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
    u8 _8[0x40];
};
struct Unk_2423168_48 {
    virtual ~Unk_2423168_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_2423168_50 {
    virtual void vf6();
    virtual ~Unk_2423168_50() {}
    u8 _58[0x10];
    Unk_1208c80_Self_68* field_68;
    u8 _70[0x8];
};
struct Unk_2423168_78 {
    virtual void vf15();
    virtual void vf78_1();
    virtual void vf11();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual ~Unk_2423168_78() {}
    virtual void vf78_10();
    virtual void vf78_11();
    virtual void vf78_12();
    virtual void vf78_13();
    virtual void vf78_14();
};
struct Unk_2423168_80 {
    virtual void vf14();
    virtual void vf80_1();
    virtual void vf80_2();
    virtual void vf80_3();
    virtual void vf80_4();
    u8 _88[0x8];
    void* field_90;
    u8 _98[0x20];
};
struct Unk_2423168_b8 {
    virtual void vf16();
};
struct Unk_2423168_c0 {
    virtual void vfc0_0();
};
struct Unk_2423168 : Unk_2423168_0,
                     Unk_2423168_48,
                     Unk_2423168_50,
                     Unk_2423168_78,
                     Unk_2423168_80,
                     Unk_2423168_b8,
                     Unk_2423168_c0 {
    virtual void vf11();
    ~Unk_2423168();
    u8 _c8[0x8];
    Unk_Callable field_d0;
    u8 _150[0x80];
    u8 field_1d0[0x4d0];
    Unk_Callable field_6a0;
    u8 _720[0x260];
    u8 field_980;
    u8 _981[0x2f];
    u32 field_9b0;
};
PKMN_OFFSET_ASSERT(Unk_2423168, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2423168, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2423168, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2423168, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2423168, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_2423168, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_2423168, field_9b0, 0x9b0);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2423578 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u8 field_90;
    u8 _91[0xf];
    u8 field_a0[0x2b0];
    u32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_2423578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2423578, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2423578, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2423578, field_350, 0x350);
struct Unk_2423578_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1208c80_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1208c80_Self_68_60, field_28, 0x28);
struct Unk_1208c80_Self_68 {
    u64 _0[0xc];
    Unk_1208c80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1208c80_Self_68, field_60, 0x60);
struct Unk_1208c80_S0 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1208c80_S0, field_90, 0x90);
struct Unk_1208c80_S1 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1208c80_S1, field_60, 0x60);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_120dc20(void*) __attribute__((visibility("hidden")));
void Unk_120dce0_update() __attribute__((visibility("hidden")));
void Unk_120dcf0_set(const Unk_120dcf0*, Unk_120dcf0_arg1*) __attribute__((visibility("hidden")));
void Unk_120dd00_set(const Unk_120dd00*, Unk_120dd00_arg1*) __attribute__((visibility("hidden")));
void Unk_12079f0(void*, void*, void*, bool);

// 0x7101208c80
void Unk_2423168::vf11() {
    Unk_1208c80_Self_68_60* p0 = field_68->field_60;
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
    if (p0->field_28 == 3) {
        return;
    }
    if (field_980 == 0) {
        void* p3 = field_90;
        Unk_2423578* p4;
        if (p3 != nullptr) {
            Unk_2423578* r2 = Unk_LockAs<Unk_2423578>(p3).Release();
            p4 = r2;
        } else {
            p4 = nullptr;
        }
        Unk_2423578_Object_48* p5 = reinterpret_cast<Unk_2423578_Object_48*>(&p4->field_48);
        bool v0 = p4->field_90;
        if (p4 != nullptr) {
            p5->vf3();
        }
        if (v0 != 0) {
            void* p6 = field_90;
            Unk_2423578* p7;
            if (p6 != nullptr) {
                Unk_2423578* r3 = Unk_LockAs<Unk_2423578>(p6).Release();
                p7 = r3;
            } else {
                p7 = nullptr;
            }
            memcpy(field_1d0, reinterpret_cast<const void*>(p7->field_a0), 0x2a4);
            if (p7 != nullptr) {
                reinterpret_cast<Unk_2423578_Object_48*>(&p7->field_48)->vf3();
            }
            field_980 = 1;
            Unk_1208c80_Self_68* p8 = field_68;
            Unk_1208c80_S0* p10;
            if (p8 != nullptr) {
                Unk_1208c80_Self_68_60* p9 = p8->field_60;
                if (p9 == nullptr || !Unk_IsKind(p9->vf0(), Unk_241cb78::Unk_GetType())) {
                    p10 = nullptr;
                } else {
                    p10 = reinterpret_cast<Unk_1208c80_S0*>(reinterpret_cast<u64>(p9) - 0x50);
                }
            } else {
                p10 = nullptr;
            }
            memcpy(p10->field_90, reinterpret_cast<const void*>(field_1d0), 0x2a4);
            Unk_Hold(&field_d0, reinterpret_cast<void*>(&Unk_120dc20),
                     reinterpret_cast<void*>(&Unk_120dce0_update),
                     reinterpret_cast<void*>(&Unk_120dcf0_set),
                     reinterpret_cast<void*>(&Unk_120dd00_set), this);
            return;
        }
    }
    Unk_1208c80_Self_68_60* p12 = field_68->field_60;
    Unk_239a418_Type* r4 = p12->vf0();
    Unk_239a418_Type* r5 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p13 = r4;
    for (;;) {
        if (p13 == r5) {
            break;
        }
        Unk_239a418_Type* p14 = p13->field_0;
        p13 = p14;
    }
    u32 v2 = p12->field_28;
    if (v2 == 8) {
        return;
    }
    u32 v3 = field_9b0;
    void* p15 = field_90;
    Unk_2423578* p16;
    if (p15 != nullptr) {
        Unk_2423578* r6 = Unk_LockAs<Unk_2423578>(p15).Release();
        p16 = r6;
    } else {
        p16 = nullptr;
    }
    if (p16 == nullptr) {
        if (v3 == 0x3c - static_cast<Unk_2423578*>(nullptr)->field_350) {
            return;
        }
    } else {
        u32 v4 = 0x3c - p16->field_350;
        reinterpret_cast<Unk_2423578_Object_48*>(&p16->field_48)->vf3();
        if (v3 == v4) {
            return;
        }
    }
    void* p17 = field_90;
    Unk_2423578* p18;
    if (p17 != nullptr) {
        Unk_2423578* r7 = Unk_LockAs<Unk_2423578>(p17).Release();
        p18 = r7;
    } else {
        p18 = nullptr;
    }
    if (p18 == nullptr) {
        field_9b0 = 0x3c - static_cast<Unk_2423578*>(nullptr)->field_350;
    } else {
        field_9b0 = 0x3c - p18->field_350;
        reinterpret_cast<Unk_2423578_Object_48*>(&p18->field_48)->vf3();
    }
    if (field_9b0 == 0x3c) {
        u64 v5 = field_6a0.field_0;
        if (v5 != 0) {
            reinterpret_cast<void (*)(void*)>(v5)(field_6a0.field_20);
            field_6a0.~Unk_Callable();
        }
    }
    Unk_1208c80_Self_68* p19 = field_68;
    Unk_1208c80_S1* p21;
    if (p19 != nullptr) {
        Unk_1208c80_Self_68_60* p20 = p19->field_60;
        if (p20 == nullptr || !Unk_IsKind(p20->vf0(), Unk_241cb78::Unk_GetType())) {
            p21 = nullptr;
        } else {
            p21 = reinterpret_cast<Unk_1208c80_S1*>(reinterpret_cast<u64>(p20) - 0x50);
        }
    } else {
        p21 = nullptr;
    }
    void* p22 = p21->field_60;
    void* p23 = field_90;
    Unk_2423578* p24;
    if (p23 == nullptr) {
        p24 = nullptr;
    } else {
        Unk_2423578* r8 = Unk_LockAs<Unk_2423578>(p23).Release();
        p24 = r8;
    }
    Unk_12079f0(p22, const_cast<char*>("OnLimitTimeChanged"), &p24->field_350, true);
    if (p24 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_2423578_Object_48*>(&p24->field_48)->vf3();
}
