// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1345ca0;
struct Unk_146e6d0;
struct Unk_146e710;
struct Unk_146e710_arg1;
struct Unk_146e740;
struct Unk_146e740_arg1;
struct Unk_146e950;
struct Unk_146e990;
struct Unk_146e990_arg1;
struct Unk_146e9c0;
struct Unk_146e9c0_arg1;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146e040_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x70];
    u32 field_78;
    u32 field_7c;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_146e040_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_146e040_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_146e040_Self, field_80, 0x80);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_1345ca0_Result {
    u64 _0[0x39];
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_1c8, 0x1c8);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
bool Unk_10e6040(u64, void*, void*);
void Unk_146e630(void*) __attribute__((visibility("hidden")));
void Unk_146e6d0_call(Unk_146e6d0*) __attribute__((visibility("hidden")));
void Unk_146e710_call(const Unk_146e710*, Unk_146e710_arg1*) __attribute__((visibility("hidden")));
void Unk_146e740_call(const Unk_146e740*, Unk_146e740_arg1*) __attribute__((visibility("hidden")));
void Unk_146e770(void*, void*) __attribute__((visibility("hidden")));
void Unk_146e950_call(Unk_146e950*) __attribute__((visibility("hidden")));
void Unk_146e990_call(const Unk_146e990*, Unk_146e990_arg1*) __attribute__((visibility("hidden")));
void Unk_146e9c0_call(const Unk_146e9c0*, Unk_146e9c0_arg1*) __attribute__((visibility("hidden")));
void Unk_eb8e80(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710146e040
bool Unk_146e040(void* a0) {
    Unk_146e040_Self* self = static_cast<Unk_146e040_Self*>(a0);
    u32 v0 = self->field_78;
    if (v0 == 3) {
        return true;
    }
    if (v0 == 0) {
        Unk_24ba4e0_Data_0_288* p0 = Unk_24ba4e0->field_288;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf2();
        }
        u64 v1 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p0))->field_1c8;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p0->field_48)->vf3();
        }
        Unk_239a418_Ref<void> l0 = self->vf2();
        bool r0 =
            Unk_10e6040(v1,
                        Unk_Temporary(Unk_23d4470_Callable(
                            &Unk_146e630, &Unk_146e6d0_call, &Unk_146e710_call, &Unk_146e740_call,
                            Unk_Captures<Unk_146e040_Self*, const Unk_239a418_Ref<void>>{
                                self, Unk_239a418_Ref<void>(l0.m_ptr)})),
                        Unk_Temporary(Unk_23d4470_Callable(
                            &Unk_146e770, &Unk_146e950_call, &Unk_146e990_call, &Unk_146e9c0_call,
                            Unk_Captures<Unk_146e040_Self*, const Unk_239a418_Ref<void>>{
                                self, Unk_239a418_Ref<void>(l0.m_ptr)})));
        u32 v2;
        if (r0) {
            v2 = 1;
        } else {
            self->field_7c = 0;
            v2 = 3;
        }
        self->field_78 = v2;
    } else {
        if (v0 == 2) {
            if (self->field_7c == 0) {
                Unk_eb8e80(self->field_80);
            }
            return true;
        }
    }
    return false;
}
