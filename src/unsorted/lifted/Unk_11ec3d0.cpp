// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_239b5e8;

struct Unk_11f1980;
struct Unk_11f19a0;
struct Unk_11f19a0_arg1;
struct Unk_11f19b0;
struct Unk_11f19b0_arg1;
struct Unk_11f1ba0;
struct Unk_11f1ba0_arg1;
struct Unk_11f1bb0;
struct Unk_11f1bb0_arg1;
struct Unk_c1bcb0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}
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
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_5e26a0(Unk_239a418*);
struct Unk_Loaded;
struct Unk_LoadedHolder {
    void* field_0;
    Unk_Loaded* field_8;
    u64 field_10;
    u64 _18[0xf];
    u64 field_90;
};
template <class T>
struct Unk_As {
    typedef T Type;
};
template <bool Wait, class R, class... P>
inline bool Unk_Load(void* holder,
                     R (*load)(void*, P...),
                     void*& loader,
                     typename Unk_As<P>::Type... args) {
    Unk_LoadedHolder* self = static_cast<Unk_LoadedHolder*>(holder);
    R object = load(loader, static_cast<typename Unk_As<P>::Type>(args)...);
    if (self->field_8 != nullptr) {
        Unk_CountOf(self->field_8)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = reinterpret_cast<Unk_Loaded*>(object.field_0);
    if (Unk_Loaded* ptr = self->field_8) {
        Unk_CountOf(ptr)->vf2();
        if (self->field_10 != 0 || self->field_90 != 0)
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(ptr), self, true);
        if (Wait)
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(ptr));
        Unk_CountOf(ptr)->vf3();
        return true;
    }
    return false;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_11ec3d0_Self_88;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_11ec3d0_Self_88* field_0;
};
using Unk_11ec3d0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Local28, field_0, 0x0);
struct Unk_11ec3d0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ec3d0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x6c];
    bool field_7c;
    u8 _7d[0x3];
    u8 field_80[0x8];
    Unk_11ec3d0_Self_88* field_88;
    u64 field_90;
    u8 _98[0x78];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Self, field_110, 0x110);
struct Unk_11ec3d0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ec3d0_Self_88, field_48, 0x48);
struct Unk_27d6160_Data_0_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_11f01c0_Self {
    u64 _0[0x11c];
    Unk_Callable field_8e0;
    u8 _960[0x5b8];
    void* field_f18;
};
PKMN_OFFSET_ASSERT(Unk_11f01c0_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_11f01c0_Self, field_f18, 0xf18);
struct Unk_27d6160_Data_0 {
    u64 _0[0x20];
    Unk_27d6160_Data_0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6160_Data_0, field_108, 0x108);
struct Unk_11f2a90_S0 {
    u64 _0[0xbe];
    u8 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_11f2a90_S0, field_5f0, 0x5f0);
Unk_23f4660_Name Unk_c46830(const char* const&);
extern void* Unk_24ba738;
void Unk_c79200(void*, void*);
void Unk_11f1b50(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_11f1b90_update() __attribute__((visibility("hidden")));
void Unk_11f1ba0_set(const Unk_11f1ba0*, Unk_11f1ba0_arg1*) __attribute__((visibility("hidden")));
void Unk_11f1bb0_set(const Unk_11f1bb0*, Unk_11f1bb0_arg1*) __attribute__((visibility("hidden")));
void Unk_c1bcb0_call(Unk_c1bcb0*);
void Unk_11f1980_call(const Unk_11f1980*) __attribute__((visibility("hidden")));
void Unk_11f1990_update() __attribute__((visibility("hidden")));
void Unk_11f19a0_set(const Unk_11f19a0*, Unk_11f19a0_arg1*) __attribute__((visibility("hidden")));
void Unk_11f19b0_set(const Unk_11f19b0*, Unk_11f19b0_arg1*) __attribute__((visibility("hidden")));
void Unk_c43ed0(u64, u32, u32, u32);
void Unk_1128e40(void*);
extern Unk_27d6160_Data_0* Unk_27d6160;
extern u64 Unk_24ba638;
Unk_11f2a90_S0* Unk_11f2870(void*);

// 0x71011ec3d0
void Unk_11ec3d0(void* a0, u64 a1) {
    Unk_11ec3d0_Self* self = static_cast<Unk_11ec3d0_Self*>(a0);
    Unk_Load<false>(self->field_80, Unk_239a528_Load<Unk_239b5e8>, Unk_24ba738, 1,
                    Unk_AddressOf(Unk_c46830(reinterpret_cast<const char* const&>(a1))), 0,
                    self->field_8, 0);
    self->field_7c = false;
}

// 0x71011f01c0
void Unk_11f01c0(void* a0) {
    Unk_11f01c0_Self* self = static_cast<Unk_11f01c0_Self*>(a0);
    Unk_27d6160_Data_0* p0 = Unk_27d6160;
    bool l0;
    l0 = false;
    u64 v0 = p0->field_108;
    Unk_27d6160_Data_0_100_0** p1 = p0->field_100;
    Unk_27d6160_Data_0_100_0** p2 = &p1[v0];
    Unk_27d6160_Data_0_100_0** p3 = p1;
    while (p3 != p2) {
        if (!(*p3)->vf8()) {
            Unk_c79200(*p3, Unk_Temporary(Unk_23d4470_Callable(&Unk_11f1b50, &Unk_11f1b90_update,
                                                               &Unk_11f1ba0_set, &Unk_11f1bb0_set,
                                                               Unk_Captures<bool*>{&l0})));
        }
        p3 = p3 + 1;
    }
    Unk_c1bcb0_call(static_cast<Unk_c1bcb0*>(self->field_f18));
    Unk_Hold(&self->field_8e0, reinterpret_cast<void*>(&Unk_11f1980_call),
             reinterpret_cast<void*>(&Unk_11f1990_update),
             reinterpret_cast<void*>(&Unk_11f19a0_set), reinterpret_cast<void*>(&Unk_11f19b0_set),
             self);
    Unk_c43ed0(Unk_24ba638, 0, 0, 8);
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_TrueLove_hit_finish")));
}

// 0x71011f2a90
Unk_11f2a90_S0* Unk_11f2a90(void* a0, u16 a1) {
    Unk_11f2a90_S0* self = reinterpret_cast<Unk_11f2a90_S0*>(reinterpret_cast<u64>(a0) - 0x5a0);
    u32 v0 = a1;
    if (v0 == 0) {
        self->field_5f0 = 1;
        return self;
    }
    if (v0 != 1) {
        return self;
    }
    return Unk_11f2870(self);
}
