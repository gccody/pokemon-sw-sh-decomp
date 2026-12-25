// Scope: common
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_96a5a0_File;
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
struct Unk_b7ef80_Self_c8;
struct Unk_b7ef80_Self {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x24];
    u64 field_a0;
    u8 _a8[0x10];
    u64 field_b8;
    u64 field_c0;
    Unk_b7ef80_Self_c8* field_c8;
    u8 _d0[0x18];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self, field_e8, 0xe8);
struct Unk_b7ef80_Local38__0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b7ef80_Local38__0* field_0;
};
using Unk_b7ef80_Local38_ = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_b7ef80_Local38_, field_0, 0x0);
struct Unk_b7ef80_Local38__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7ef80_Self_c8 {
    u64 _0[0x1];
    Unk_b7ef80_Local38__0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7ef80_Self_c8, field_90, 0x90);
struct Unk_b7ef80_Local38__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7ef80_Local38__0, field_48, 0x48);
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
Unk_239a418_Ref<void> Unk_b763b0(void*, void*);
Unk_239a418_Ref<void> Unk_b76310(void*, void*);
Unk_23f4660_Name Unk_793480(void*);
Unk_23f4660_Name Unk_c46830(const char* const&);
extern u8 Unk_1aa9d90 __attribute__((visibility("hidden")));
extern void* Unk_24ba738;
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}
inline Unk_23f4660_Name Unk_b7ef80_Made(u64 table, u64 name) {
    if (table != 0)
        return Unk_793480(
            Unk_AddressOf(Unk_b76310(Unk_AddressOf(Unk_b763b0(&table, &Unk_1aa9d90)), &name)));
    return Unk_c46830(reinterpret_cast<const char* const&>(name));
}

// 0x7100b7ef80
void Unk_b7ef80(void* a0, u64 a1, u32 a2) {
    Unk_b7ef80_Self* self = static_cast<Unk_b7ef80_Self*>(a0);
    if (self->field_78 == 1) {
        self->vf16();
        self->field_e8 = a2;
        Unk_Load<true>(self->field_c8, Unk_239a528_Load<Unk_96a5a0_File>, Unk_24ba738, 0,
                       Unk_AddressOf(Unk_b7ef80_Made(self->field_b8, self->field_c0)), a2,
                       self->field_a0, a1);
        self->field_78 = 4;
    }
}
