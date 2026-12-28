// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1268220;
struct Unk_1268220_arg1;
struct Unk_1268230;
struct Unk_1268230_arg1;
struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23a0e68;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1267310_Local58__0;
struct Unk_1267310_Local58_ {
    Unk_1267310_Local58_() {}
    Unk_1267310_Local58_(const Unk_1267310_Local58_&);
    Unk_1267310_Local58__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Local58_, field_0, 0x0);
struct Unk_1267310_Local58__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1267310_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1267310_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1267310_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_27e9f48 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_48, 0x48);
struct Unk_27e9f48_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1267310_Self_2b0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1267310_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Self_60, field_b0, 0xb0);
struct Unk_1267310_Local58__0_60;
struct Unk_1267310_Local58__0 {
    u64 _0[0xc];
    Unk_1267310_Local58__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Local58__0, field_60, 0x60);
struct Unk_1267310_S1 {
    u8 field_0;
    u8 _1[0x3f];
};
PKMN_OFFSET_ASSERT(Unk_1267310_S1, field_0, 0x0);
struct Unk_1267310_Self_2b0;
struct Unk_1267310_Self {
    u64 _0[0xc];
    Unk_1267310_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_1267310_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1267310_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1267310_Self, field_2b0, 0x2b0);
struct Unk_1267310_Local58_0;
struct Unk_1267310_Self_2b0_2e8;
struct Unk_1267310_Self_2b0_2f0;
struct Unk_1267310_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1267310_Local58_0* field_2e0;
    Unk_1267310_Self_2b0_2e8* field_2e8;
    Unk_1267310_Self_2b0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1267310_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1267310_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_1267310_Self_2b0, field_2f0, 0x2f0);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_1267310_Local58__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Local58__0_60, field_48, 0x48);
struct Unk_1267310_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Self_2b0_2e8, field_48, 0x48);
struct Unk_1267310_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Local58_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_1267310_Self_2b0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1267310_Self_2b0_2f0, field_48, 0x48);
struct Unk_1267310_S0 {
    u64 _0[0x30];
};
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_1267310_Local58_ Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1312f50(void*);
void Unk_13149a0(void*, u32, void*);
Unk_239a418_Ref<void> Unk_115ab80(Unk_27e9f48*, Unk_23d4470_Callable);
void Unk_1268170(void*, void*) __attribute__((visibility("hidden")));
void Unk_1268210_update() __attribute__((visibility("hidden")));
void Unk_1268220_set(const Unk_1268220*, Unk_1268220_arg1*) __attribute__((visibility("hidden")));
void Unk_1268230_set(const Unk_1268230*, Unk_1268230_arg1*) __attribute__((visibility("hidden")));
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_27ea710;

// 0x7101267310
void Unk_1267310(void* a0, u32 a1, bool a2) {
    Unk_1267310_Self* self = static_cast<Unk_1267310_Self*>(a0);
    Unk_1267310_Local58_0* l2;
    Unk_1267310_S0 l0;
    s32 v0;
    Unk_1267310_Local58__0_60* p0;
    u32 v1;
    u8 v2;
    u8* p1;
    Unk_1267310_Local58_0* p2;
    u32 v3;
    Unk_1267310_Local58_0* p3;
    u8 v4;
    Unk_1267310_Local58_0* p4;
    Unk_1267310_Self_2b0* p5;
    Unk_1267310_Self_2b0_2e8* p6;
    Unk_1267310_Self_2b0* p7;
    Unk_1267310_Local58_0* p8;
    Unk_1267310_Local58_0* p9;
    Unk_1267310_Local58_0* p10;
    Unk_24ba4e0_Data_0_1e8* p11;
    void* p12;
    Unk_27e9f48* p13;
    Unk_27e9f48* r0;
    Unk_27e9f48* p14;
    Unk_1267310_Local58_0* p15;
    Unk_1267310_Self_2b0* p16;
    Unk_1267310_Self_2b0_2f0* p17;
    Unk_1267310_Self_2b0* p18;
    Unk_1267310_Self_2b0_2e8* p19;
    Unk_1267310_Self_2b0_2e8_48* p20;
    void* p21;
    Unk_1267310_Self_2b0* p22;
    Unk_1267310_Self_2b0_2f0* p23;
label0:;
    memcpy(&l0, reinterpret_cast<const void*>("msg_ui_pokecamp_cooking_05_11"), 0x180);
    v0 = a2 ? 3 : 0;
    {
        Unk_1267310_Local58_ l1 = Unk_e7eb10(self->field_60->field_b0, 2);
        p0 = l1.field_0->field_60;
        if (p0 != nullptr) {
        label1:;
            reinterpret_cast<Unk_1267310_Local58__0_60_48*>(&p0->field_48)->vf2();
        }
    label2:;
        v1 = v0 + a1;
        Unk_Release(l1.field_0);
    }
    v2 = reinterpret_cast<Unk_1267310_S1*>(&l0)[static_cast<s32>(v1)].field_0;
    if (v2 != 0) {
    label3:;
        p1 = reinterpret_cast<u8*>(
            reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x40>*>(&l0) + static_cast<s32>(v1)) |
            1);
        p2 = reinterpret_cast<Unk_1267310_Local58_0*>(0xcbf29ce484222645);
        v3 = v2;
        for (;;) {
        label4:;
            p3 = reinterpret_cast<Unk_1267310_Local58_0*>(
                (reinterpret_cast<u64>(p2) ^ static_cast<u8>(static_cast<u64>(v3))) *
                0x100000001b3);
            v4 = *p1;
            if (v4 == 0) {
                break;
            }
        label5:;
            p1 = p1 + 1;
            p2 = p3;
            v3 = v4;
        }
    label6:;
        p4 = p3;
    } else {
    label7:;
        p4 = reinterpret_cast<Unk_1267310_Local58_0*>(0xcbf29ce484222645);
    }
label8:;
    l2 = p4;
    p5 = self->field_2b0;
    if (p5 != nullptr) {
    label9:;
        reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p5->field_48)->vf2();
    }
label10:;
    p6 = p5->field_2e8;
    if (p6 != nullptr) {
    label11:;
        reinterpret_cast<Unk_1267310_Self_2b0_2e8_48*>(&p6->field_48)->vf2();
    }
label12:;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l2),
               reinterpret_cast<Unk_239a418*>(p6));
    if (p6 != nullptr) {
    label13:;
        reinterpret_cast<Unk_1267310_Self_2b0_2e8_48*>(&p6->field_48)->vf3();
    }
label14:;
    reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p5->field_48)->vf3();
    p7 = self->field_2b0;
    if (p7 != nullptr) {
    label15:;
        reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p7->field_48)->vf2();
    }
label16:;
    p8 = p7->field_2e0;
    l2 = p8;
    if (p8 != nullptr) {
    label17:;
        reinterpret_cast<Unk_1267310_Local58_0_48*>(&p8->field_48)->vf2();
        p9 = l2;
        p10 = p9;
    } else {
    label18:;
        p10 = nullptr;
    }
label19:;
    reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p7->field_48)->vf3();
    Unk_1312f50(p10);
    p11 = Unk_24ba4e0->field_1e8;
    if (p11 != nullptr) {
    label20:;
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p11->field_48)->vf2();
    }
label21:;
    Unk_13149a0(p10, 0, p11);
    if (p11 != nullptr) {
    label22:;
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p11->field_48)->vf3();
    }
label23:;
    p12 = Unk_27ea710;
    if (p12 == nullptr) {
    label24:;
        p13 = nullptr;
    } else {
    label25:;
        r0 = Unk_LockAs<Unk_27e9f48>(p12).Release();
        p13 = r0;
    }
label26:;
    if (p13 == nullptr) {
    label27:;
        p14 = nullptr;
    } else {
    label28:;
        p14 = p13;
    }
label29:;
    Unk_115ab80(p14,
                Unk_23d4470_Callable(&Unk_1268170, &Unk_1268210_update, &Unk_1268220_set,
                                     &Unk_1268230_set, Unk_Captures<Unk_1267310_Local58_0**>{&l2}));
    if (p14 != nullptr) {
    label30:;
        reinterpret_cast<Unk_27e9f48_Object_48*>(&p14->field_48)->vf3();
    }
label31:;
    p15 = l2;
    p16 = self->field_2b0;
    if (p16 != nullptr) {
    label32:;
        reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p16->field_48)->vf2();
    }
label33:;
    p17 = p16->field_2f0;
    if (p17 != nullptr) {
    label34:;
        reinterpret_cast<Unk_1267310_Self_2b0_2f0_48*>(&p17->field_48)->vf2();
    }
label35:;
    p18 = self->field_2b0;
    if (p18 != nullptr) {
    label36:;
        reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p18->field_48)->vf2();
    }
label37:;
    p19 = p18->field_2e8;
    p20 = reinterpret_cast<Unk_1267310_Self_2b0_2e8_48*>(&p19->field_48);
    if (p19 != nullptr) {
    label38:;
        p20->vf2();
    }
label39:;
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p15), p17,
                     *reinterpret_cast<Unk_239a418*>(p19));
    p20->vf3();
    reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p18->field_48)->vf3();
    if (p17 != nullptr) {
    label40:;
        reinterpret_cast<Unk_1267310_Self_2b0_2f0_48*>(&p17->field_48)->vf3();
    }
label41:;
    p21 = self->field_100;
    reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p16->field_48)->vf3();
    p22 = self->field_2b0;
    if (p22 != nullptr) {
    label42:;
        reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p22->field_48)->vf2();
    }
label43:;
    p23 = p22->field_2f0;
    if (p23 != nullptr) {
    label44:;
        reinterpret_cast<Unk_1267310_Self_2b0_2f0_48*>(&p23->field_48)->vf2();
    }
label45:;
    Unk_e83ac0(p21, "pane_T_text_02",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p23)), 0xa);
    if (p23 != nullptr) {
    label46:;
        reinterpret_cast<Unk_1267310_Self_2b0_2f0_48*>(&p23->field_48)->vf3();
    }
label47:;
    reinterpret_cast<Unk_1267310_Self_2b0_48*>(&p22->field_48)->vf3();
    Unk_Release(l2);
    if (p0 != nullptr) {
    label48:;
        reinterpret_cast<Unk_1267310_Local58__0_60_48*>(&p0->field_48)->vf3();
    label49:;
        return;
    }
label50:;
}
