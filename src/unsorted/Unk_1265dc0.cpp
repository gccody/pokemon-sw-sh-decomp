// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_1266450;
struct Unk_1266470;
struct Unk_2427f68_30;
struct Unk_2427f68_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_2427f68_Callable(const Unk_2427f68_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_2427f68_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_2427f68_Callable& operator=(const Unk_2427f68_Callable& other) {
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
    ~Unk_2427f68_Callable() {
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_1265dc0_Self_0_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self_0_60_60, field_68, 0x68);
struct Unk_2427f68 {
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>&);
    void Unk_12630d0(const u64&);
    void* Unk_1263300();
    void Unk_1263340(const u64&);
    void Unk_12633f0(f32, f32);
    void Unk_12635b0(u32);
    void Unk_1263a40(const Unk_2427f68_Callable&);
    void Unk_1263640();
};
struct Unk_1265dc0_Self_0;
struct Unk_1265dc0_Self_0_60 {
    u64 _0[0xc];
    Unk_1265dc0_Self_0_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self_0_60, field_60, 0x60);
struct Unk_1265dc0_Self_0_78 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self_0_78, field_10, 0x10);
struct Unk_1265dc0_Self {
    Unk_1265dc0_Self_0* field_0;
    Unk_2427f68** field_8;
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self, field_10, 0x10);
struct Unk_1265dc0_Self_0 {
    u64 _0[0xc];
    Unk_1265dc0_Self_0_60* field_60;
    u8 _68[0x10];
    Unk_1265dc0_Self_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1265dc0_Self_0, field_78, 0x78);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<void> Unk_e7eb10(u64, u32);
void Unk_13149a0(void*, u32, void*);
void Unk_1266390(void*) __attribute__((visibility("hidden")));
void Unk_1266440_update() __attribute__((visibility("hidden")));
void Unk_1266450_set(const Unk_1266450*, Unk_1266450*) __attribute__((visibility("hidden")));
void Unk_1266470_set(const Unk_1266470*, Unk_1266470*) __attribute__((visibility("hidden")));

// 0x7101265dc0
void Unk_1265dc0(void* a0, void* a1, bool a2) {
    Unk_1265dc0_Self* self = static_cast<Unk_1265dc0_Self*>(a0);
    Unk_1265dc0_Self_0* p0 = self->field_0;
    Unk_1265dc0_Self_0_60_60* p1 = p0->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_239a418_Ref<void> l0 = Unk_e7eb10(p1->field_68, 0);
    (*self->field_8)->Unk_1263070(*reinterpret_cast<Unk_239a418_Ref<Unk_2427f68_30>*>(&l0));
    Unk_2427f68* p5 = *self->field_8;
    p5->Unk_12630d0(Unk_Hash(static_cast<const char*>(a1)));
    Unk_13149a0((*self->field_8)->Unk_1263300(), 0, p0->field_78->field_10);
    if (a2) {
        Unk_2427f68* p6 = *self->field_8;
        p6->Unk_1263340(0x61378d59fd0dec00);
        Unk_2427f68* p7 = *self->field_8;
        p7->Unk_1263340(0x61378e59fd0dedb3);
        (*self->field_8)->Unk_12633f0(3.2e+02f, -59.76f);
        (*self->field_8)->Unk_12635b0(2);
    }
    Unk_2427f68* p10 = *self->field_8;
    p10->Unk_1263a40(Unk_2427f68_Callable(
        &Unk_1266390, &Unk_1266440_update, &Unk_1266450_set, &Unk_1266470_set,
        Unk_Captures<Unk_1265dc0_Self_0*, Unk_2427f68*, u32, bool>{p0, p10, *self->field_10, a2}));
    (*self->field_8)->Unk_1263640();
}
