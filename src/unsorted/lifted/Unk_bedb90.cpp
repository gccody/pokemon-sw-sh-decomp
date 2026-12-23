// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23f4660_Deleter;
struct Unk_bff150_Entry;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_bedb90_Self_398;
struct Unk_bedb90_Local80_8;
struct Unk_bedb90_Self_340;
struct Unk_bedb90_Self_398_8;
struct Unk_bedb90_Self_398_28;
struct Unk_bedb90_Self_398 {
    bool field_0;
    u8 _1[0x7];
    Unk_bedb90_Self_398_8* field_8;
    Unk_bedb90_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_bedb90_Self_398_28* field_28;
    Unk_bedb90_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_48, 0x48);
struct Unk_bedb90_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bedb90_Self_398* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_bedb90_Self_340_68 {
    Unk_bedb90_Self_398* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340_68, field_8, 0x8);
struct Unk_bedb90_Self_340 {
    u64 _0[0x1];
    Unk_bedb90_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_bedb90_Self_340_68* field_68;
    Unk_bedb90_Self_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_78, 0x78);
struct Unk_bedb90_Self_398_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_20, 0x20);
struct Unk_bedb90_Self_398_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_20, 0x20);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
