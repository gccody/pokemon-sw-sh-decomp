// Scope: common
#include <types.h>
#include <new>
struct Unk_11c7e60;
struct Unk_11c7e60_arg1;
struct Unk_11c7e70;
struct Unk_11c7e70_arg1;
struct Unk_27771c8;
struct Unk_27e9f48;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_11c5b40_Self_68_60_370;
struct Unk_11c5b40_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x368];
    Unk_11c5b40_Self_68_60_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self_68_60, field_370, 0x370);
struct Unk_11c5b40_Self_68;
struct Unk_11c5b40_Self {
    u64 _0[0xd];
    Unk_11c5b40_Self_68* field_68;
    u8 _70[0x8];
    bool field_78;
    u8 _79[0x8f];
    void* field_108;
    u8 _110[0x188];
    void* field_298;
    bool field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self, field_2a0, 0x2a0);
struct Unk_2421620;
struct Unk_11c5b40_Local50_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x28];
    u32 field_ac;
    u8 _b0[0x90];
    s32 field_140;
    u32 field_144;
    u8 _148[0x4];
    u32 field_14c;
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_Local50_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Local50_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Local50_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Local50_0, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Local50_0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Local50_0, field_150, 0x150);
struct Unk_11c5b40_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24222e8;
struct Unk_11c5b40_Self_68 {
    u64 _0[0xc];
    Unk_11c5b40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self_68, field_60, 0x60);
struct Unk_11c5b40_Local58_0;
struct Unk_11c5b40_Self_68_60_370 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x488];
    Unk_11c5b40_Local58_0* field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self_68_60_370, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11c5b40_Self_68_60_370, field_4d8, 0x4d8);
struct Unk_11c5b40_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_Local58_0, field_48, 0x48);
struct Unk_11c5b40_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_S2, field_48, 0x48);
struct Unk_11c5b40_S0 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11c5b40_S0, field_90, 0x90);
struct Unk_11c5b40_S1 {
    u64 _0[0x1];
};
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
s32 Unk_11dec80(void*);
u32 Unk_11c65c0(void*);
s32 Unk_117a6c0(void*);
u32 Unk_117aea0(s32);
u32 Unk_117b400(void*, void*);
template <class T0>
bool Unk_IsKind(const Unk_239a418_Type*);
Unk_239a418_Ref<void> Unk_115ab80(Unk_27e9f48*, Unk_23d4470_Callable);
void Unk_11c7da0(void*, void*) __attribute__((visibility("hidden")));
void Unk_11c7e50_update() __attribute__((visibility("hidden")));
void Unk_11c7e60_set(const Unk_11c7e60*, Unk_11c7e60_arg1*) __attribute__((visibility("hidden")));
void Unk_11c7e70_set(const Unk_11c7e70*, Unk_11c7e70_arg1*) __attribute__((visibility("hidden")));
bool Unk_11de050(void*);
void Unk_11efc30(void*, u32);
extern void* Unk_27ea710;

// 0x71011c5b40
void Unk_11c5b40(void* a0) {
    Unk_11c5b40_Self* self = static_cast<Unk_11c5b40_Self*>(a0);
    Unk_11c5b40_Self_68_60* p0 = self->field_68->field_60;
    Unk_11c5b40_S0* p1;
    if (p0 == nullptr ||
        !Unk_IsKind(static_cast<Unk_239a418_Type*>(p0->vf0()), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_11c5b40_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_11c5b40_Self_68* p2 = self->field_68;
    Unk_11c5b40_S1 l1;
    Unk_11c5b40_Local50_0* l0;
    l0 = reinterpret_cast<Unk_11c5b40_Local50_0*>(p1->field_90);
    Unk_11c5b40_Self_68_60* p3 = p2->field_60;
    Unk_239a418_Type* r0 = static_cast<Unk_239a418_Type*>(p3->vf0());
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p4 = r0;
    for (;;) {
        if (p4 == r1) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    Unk_239a418_Ref<Unk_11c5b40_Local58_0> p7(
        reinterpret_cast<const Unk_239a418_Ref<Unk_11c5b40_Local58_0>&>(
            Unk_239a418_Ref<Unk_11c5b40_Self_68_60_370>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_11c5b40_Self_68_60_370>&>(p3->field_370))
                .m_ptr->field_4d8));
    self->field_78 = false;
    Unk_2421620* r2 = Unk_59bee0<Unk_2421620>(static_cast<Unk_27771c8*>(self->field_108),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2421620>*>(&l1));
    u32 v0;
    if (r2 != nullptr) {
        s32 r3 = Unk_11dec80(r2);
        v0 = r3 / 2;
    } else {
        v0 = 0;
    }
    Unk_11c5b40_Local50_0* p8 = l0;
    u32 v1 = Unk_11c65c0(self) + v0;
    p8->field_140 = v1;
    f32 v2 = static_cast<f32>(static_cast<s32>(v1));
    p8->field_150 = static_cast<s32>((static_cast<f32>(Unk_117a6c0(p8)) * 0.2f + 0.8f) * v2);
    p8->field_144 = Unk_117aea0(v1);
    u32 r4;
    {
        Unk_239a418_Ref<Unk_11c5b40_Local58_0> l2((p7.m_ptr));
        r4 = Unk_117b400(p8, &l2);
    }
    Unk_11c5b40_Local50_0* p9 = l0;
    p9->field_14c = r4;
    p9->field_ac = r4;
    if (p9->field_80 != 0x4f0) {
        void* p10 = Unk_27ea710;
        Unk_11c5b40_S2* p12;
        if (p10 != nullptr) {
            Unk_11c5b40_S2* p11 = Unk_LockIf<Unk_11c5b40_S2, Unk_IsKind<Unk_27e9f48>>(p10);
            p12 = p11;
        } else {
            p12 = nullptr;
        }
        Unk_115ab80(
            reinterpret_cast<Unk_27e9f48*>(p12),
            Unk_23d4470_Callable(&Unk_11c7da0, &Unk_11c7e50_update, &Unk_11c7e60_set,
                                 &Unk_11c7e70_set, Unk_Captures<Unk_11c5b40_Local50_0**>{&l0}));
        if (p12 != nullptr) {
            reinterpret_cast<Unk_11c5b40_S3*>(&p12->field_48)->vf3();
        }
    }
    Unk_24222e8* r5 = Unk_59bee0<Unk_24222e8>(static_cast<Unk_27771c8*>(self->field_298),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24222e8>*>(&l1));
    bool r6 =
        Unk_11de050(Unk_59bee0<Unk_2421620>(static_cast<Unk_27771c8*>(self->field_108),
                                            *reinterpret_cast<Unk_59bee0_Tag<Unk_2421620>*>(&l1)));
    self->field_2a0 = r6;
    if (!r6) {
        Unk_11efc30(r5, 0);
    }
}
