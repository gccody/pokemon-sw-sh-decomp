// Scope: common
#include <types.h>
#include <new>
struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace bcat {
struct DeliveryCacheProgress;
}
}  // namespace nn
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
struct Unk_f82980;
struct Unk_f829a0;
struct Unk_f829a0_arg1;
struct Unk_f829b0;
struct Unk_f829b0_arg1;
struct Unk_f82140_Locala0___0;
struct Unk_f82140_Locala0__0;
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
struct Unk_Optional {
    u8 field_0 = 0;
    u32 field_4 = 0;
    u32 Unk_Kind() const { return field_0 != 0 ? (field_4 != 0 ? 0x11 : 0x12) : 0x11; }
};
struct Unk_23ff530 {
    u64 _0[0xd];
    Unk_Optional field_68;
    u64 _70;
    Unk_Optional field_78;
    u8 _80[8];
    u8 field_88;
    u8 _89[0x13];
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ff530, field_9c, 0x9c);
struct Unk_f82140_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u8 _90[0x10];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f82140_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f82140_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f82140_Self, field_a0, 0xa0);
void Unk_f82980_set(const Unk_f82980*) __attribute__((visibility("hidden")));
void Unk_f82990_update() __attribute__((visibility("hidden")));
void Unk_f829a0_set(const Unk_f829a0*, Unk_f829a0_arg1*) __attribute__((visibility("hidden")));
void Unk_f829b0_set(const Unk_f829b0*, Unk_f829b0_arg1*) __attribute__((visibility("hidden")));
void Unk_f6cbb0(void*, u32, void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
inline Unk_239a418_Ref<Unk_23ff530> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23ff530>();
    return Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(handle));
}
inline Unk_Optional Unk_Get78(void* handle) {
    Unk_239a418_Ref<Unk_23ff530> data = Unk_LockHandle(handle);
    return data.m_ptr->field_78;
}

// 0x7100f82140
void Unk_f82140(void* a0) {
    Unk_f82140_Self* self = static_cast<Unk_f82140_Self*>(a0);
    Unk_23ff530* data = Unk_LockHandle(self->field_88).m_ptr;
    if (data->field_88 == 0) {
        return;
    }
    u32 next;
    if (data->field_9c == 1) {
        Unk_Optional key = Unk_Get78(self->field_88);
        u32 kind = key.Unk_Kind();
        Unk_23d4470_Callable callable(&Unk_f82980_set, &Unk_f82990_update, &Unk_f829a0_set,
                                      &Unk_f829b0_set, Unk_Captures<Unk_f82140_Self*>{self});
        Unk_f6cbb0(self->field_a0, kind, &callable);
        next = 1;
    } else {
        next = 4;
    }
    self->field_80 = next;
}
