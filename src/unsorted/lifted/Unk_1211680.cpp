// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_1214eb0;
struct Unk_1214ec0;
struct Unk_239a418;
struct Unk_5cfad0_Literal;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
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
struct Unk_1211680_Self_1a8;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1211680_Self_1a8* field_0;
};
using Unk_1211680_Local38 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_1211680_Local38, field_0, 0x0);
struct Unk_1211680_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1211680_Self {
    u64 _0[0x34];
    u8 field_1a0[0x8];
    Unk_1211680_Self_1a8* field_1a8;
    struct {
        u64 field_1b0;
        u8 _1b8[0x18];
    };
    u8 _1d0[0x60];
    u64 field_230;
};
PKMN_OFFSET_ASSERT(Unk_1211680_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1211680_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1211680_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1211680_Self, field_230, 0x230);
struct Unk_1211680_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1211680_Self_1a8, field_48, 0x48);
void* Unk_1133c30_call(u32);
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_1213440(void*) __attribute__((visibility("hidden")));
void Unk_1213ce0_update() __attribute__((visibility("hidden")));
void Unk_1214eb0_set(const Unk_1214eb0*, Unk_1214eb0*) __attribute__((visibility("hidden")));
void Unk_1214ec0_set(const Unk_1214ec0*, Unk_1214ec0*) __attribute__((visibility("hidden")));
extern u8 Unk_2423748 __attribute__((visibility("hidden")));
extern void* Unk_24ba738;

// 0x7101211680
void Unk_1211680(void* a0) {
    Unk_1211680_Self* self = static_cast<Unk_1211680_Self*>(a0);
    void* r0 = Unk_1133c30_call(0x11);
    void* p0 = self->field_1a0;
    {
        Unk_23f4660_Name l0 = Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_2423748));
        Unk_1211680_Local38 l1 =
            Unk_239a528_LoadNamed<Unk_2399fa8>(Unk_24ba738, 1, l0, 0, r0, nullptr);
        Unk_1211680_Self_1a8* p1 = self->field_1a8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1211680_Self_1a8_48*>(&p1->field_48)->vf3();
            self->field_1a8 = nullptr;
        }
        Unk_1211680_Self_1a8* p2 = l1.field_0;
        self->field_1a8 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1211680_Self_1a8_48*>(&p2->field_48)->vf2();
            if (self->field_1b0 != 0 || self->field_230 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), p0, true);
            }
            reinterpret_cast<Unk_1211680_Self_1a8_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_23d4470_Callable l2(&Unk_1213440, &Unk_1213ce0_update, &Unk_1214eb0_set, &Unk_1214ec0_set,
                            Unk_Captures<Unk_1211680_Self*, void*>{self, r0});
    *reinterpret_cast<Unk_23d4470_Callable*>(&self->field_1b0) = l2;
    Unk_239a418_Ref<Unk_1211680_Self_1a8> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_1211680_Self_1a8>&>(self->field_1a8));
    if (p3.m_ptr != nullptr) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3.m_ptr), p0, true);
    }
}
