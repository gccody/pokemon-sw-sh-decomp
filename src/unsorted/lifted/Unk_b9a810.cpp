// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_b7f290;
struct Unk_b7f290_arg1;
struct Unk_b7fa70;
struct Unk_b7fa70_arg1;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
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
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_b9a810_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9a810_Self_f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b9a810_Self_f8, field_54, 0x54);
struct Unk_b9a810_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9a810_Self_100 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9a810_Self_100, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b9a810_Self_100, field_54, 0x54);
struct Unk_b9a810_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9a810_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0x80];
    Unk_b9a810_Self_f8* field_f8;
    Unk_b9a810_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_b9a810_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b9a810_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_b9a810_Self, field_100, 0x100);
struct Unk_b9a810_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9a810_S0, field_48, 0x48);
struct Unk_b9a810_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9a810_S2, field_48, 0x48);
struct Unk_b9cfd0_Arg1_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9cfd0_Arg1_10;
struct Unk_b9cfd0_Return {
    Unk_b9cfd0_Return() {}
    Unk_b9cfd0_Return(const Unk_b9cfd0_Return&);
    Unk_b9cfd0_Arg1_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Return, field_0, 0x0);
struct Unk_b9cfd0_Arg1_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Arg1_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Arg1_10, field_54, 0x54);
struct Unk_b9cfd0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9cfd0_Local68 {
    Unk_b9cfd0_Local68() {}
    Unk_b9cfd0_Local68(const Unk_b9cfd0_Local68&);
    Unk_b9cfd0_Arg1_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Local68, field_0, 0x0);
struct Unk_b9cfd0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9cfd0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9cfd0_S3 {
    u32 _0[0x7];
    s32 field_1c;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_S3, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_b9cfd0_S3, field_20, 0x20);
struct Unk_b9cfd0_Arg1_38;
struct Unk_b9cfd0_Arg1 {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x4];
    Unk_b9cfd0_Arg1_10* field_10;
    u8 _18[0x20];
    Unk_b9cfd0_Arg1_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Arg1, field_38, 0x38);
struct Unk_b9cfd0_Arg1_38 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Arg1_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Arg1_38, field_48, 0x48);
struct Unk_b9cfd0_S0 {
    u64 _0[0x2];
    Unk_b9cfd0_Arg1_10* field_10;
    u8 _18[0x10];
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_S0, field_10, 0x10);
struct Unk_b9cfd0_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0x38];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b9cfd0_Self, field_b0, 0xb0);
struct Unk_b9cfd0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_S1, field_48, 0x48);
struct Unk_b9cfd0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_S4, field_48, 0x48);
struct Unk_b9cfd0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9cfd0_S6, field_48, 0x48);
struct Unk_b9d390_Arg1_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9d390_Arg1_10;
struct Unk_b9d390_Return {
    Unk_b9d390_Return() {}
    Unk_b9d390_Return(const Unk_b9d390_Return&);
    Unk_b9d390_Arg1_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_Return, field_0, 0x0);
struct Unk_b9d390_Arg1_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_Arg1_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b9d390_Arg1_10, field_54, 0x54);
struct Unk_b9d390_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9d390_Local68 {
    Unk_b9d390_Local68() {}
    Unk_b9d390_Local68(const Unk_b9d390_Local68&);
    Unk_b9d390_Arg1_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_Local68, field_0, 0x0);
struct Unk_b9d390_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9d390_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9d390_S3 {
    u32 _0[0x7];
    s32 field_1c;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b9d390_S3, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_b9d390_S3, field_20, 0x20);
struct Unk_b9d390_Arg1_38;
struct Unk_b9d390_Arg1 {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x4];
    Unk_b9d390_Arg1_10* field_10;
    u8 _18[0x20];
    Unk_b9d390_Arg1_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b9d390_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b9d390_Arg1, field_38, 0x38);
struct Unk_b9d390_Arg1_38 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_Arg1_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b9d390_Arg1_38, field_48, 0x48);
struct Unk_b9d390_S0 {
    u64 _0[0x2];
    Unk_b9d390_Arg1_10* field_10;
    u8 _18[0x10];
};
PKMN_OFFSET_ASSERT(Unk_b9d390_S0, field_10, 0x10);
struct Unk_b9d390_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0x38];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b9d390_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b9d390_Self, field_b0, 0xb0);
struct Unk_b9d390_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_S1, field_48, 0x48);
struct Unk_b9d390_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_S4, field_48, 0x48);
struct Unk_b9d390_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9d390_S6, field_48, 0x48);
struct Unk_b9e520_Local60;
struct Unk_b9e520_Self_108 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_b9e520_Local60 vf2();
};
struct Unk_b9e520_Local60_0;
struct Unk_b9e520_Local60 {
    Unk_b9e520_Local60() {}
    Unk_b9e520_Local60(const Unk_b9e520_Local60&);
    Unk_b9e520_Local60_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Local60, field_0, 0x0);
struct Unk_b9e520_Local80_18;
struct Unk_b9e520_Local80 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_b9e520_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b9e520_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b9e520_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b9e520_Local80, field_18, 0x18);
struct Unk_b9e520_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9e520_Locala8_18;
struct Unk_b9e520_Locala8 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_b9e520_Locala8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b9e520_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b9e520_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b9e520_Locala8, field_18, 0x18);
struct Unk_b9e520_Locala8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9e520_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9e520_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9e520_Self {
    u64 _0[0x21];
    Unk_b9e520_Self_108* field_108;
    void* field_110;
    u8 _118[0x10];
    void* field_128;
    u8 _130[0x160];
    void* field_290;
    u8 _298[0x8];
    u8 field_2a0[0x10];
    u8 field_2b0[0x10];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b9e520_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b9e520_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b9e520_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_b9e520_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_b9e520_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_b9e520_Self, field_2c0, 0x2c0);
struct Unk_b9e520_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Arg1_0, field_48, 0x48);
struct Unk_b9e520_Locala8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Locala8_18, field_48, 0x48);
struct Unk_b9e520_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Local80_18, field_48, 0x48);
struct Unk_b9e520_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9e520_Local60_0, field_48, 0x48);
bool Unk_b94160(void*);
class Unk_239a418_Handle;
struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self*, bool, const Unk_239a418_Ref<Unk_239a418_Handle>&, u32);
Unk_239a418_Type* Unk_b9fa90();
bool Unk_b7f290_check(const Unk_b7f290*, const Unk_b7f290_arg1*);
class Unk_23d08c0;
Unk_b9cfd0_Local68 Unk_b6a530(Unk_23d08c0* self, u32 type, u32 kind, u64 a3);
Unk_239a418_Type* Unk_b9f960();
bool Unk_b7fa70_check(const Unk_b7fa70*, const Unk_b7fa70_arg1*);
Unk_b9d390_Local68 Unk_b6ab70(Unk_23d08c0* self, u32 type, u32 kind, u64 a3);
extern "C" unsigned long strlen(const char*);
void Unk_ed0e70(void*, void*, void*, u64, void*, void*, u64);
void Unk_ed1340(void*, void*, void*, void*);

// 0x7100b9a810
void Unk_b9a810(void* a0) {
    Unk_b9a810_Self* self = static_cast<Unk_b9a810_Self*>(a0);
    Unk_b9a810_Self_f8* p0 = self->field_f8;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_70;
            Unk_b9a810_S0* p3;
            if (p1 != nullptr) {
                Unk_b9a810_S0* p2 = Unk_LockIf<Unk_b9a810_S0, Unk_b94160>(p1);
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(p3), false,
                       *reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(
                           Unk_Temporary(Unk_239a418_Ref<Unk_b9a810_Self_f8>(
                               Unk_239a418_Ref<Unk_b9a810_Self_f8>(self->field_f8).m_ptr))),
                       8);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_b9a810_S1*>(&p3->field_48)->vf3();
            }
        }
    }
    Unk_b9a810_Self_100* p5 = self->field_100;
    if (p5 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    void* p6 = self->field_70;
    Unk_b9a810_S2* p8;
    if (p6 != nullptr) {
        Unk_b9a810_S2* p7 = Unk_LockIf<Unk_b9a810_S2, Unk_b94160>(p6);
        p8 = p7;
    } else {
        p8 = nullptr;
    }
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(p8), false,
               *reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(
                   Unk_Temporary(Unk_239a418_Ref<Unk_b9a810_Self_100>(
                       Unk_239a418_Ref<Unk_b9a810_Self_100>(self->field_100).m_ptr))),
               8);
    if (p8 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b9a810_S3*>(&p8->field_48)->vf3();
}

// 0x7100b9cfd0
Unk_b9cfd0_Return Unk_b9cfd0(void* a0, void* a1, u32 a2, bool a3) {
    Unk_b9cfd0_Self* self = static_cast<Unk_b9cfd0_Self*>(a0);
    Unk_b9cfd0_Arg1* p1_ = static_cast<Unk_b9cfd0_Arg1*>(a1);
    Unk_b9cfd0_Return result;
    Unk_b9cfd0_Local68 l0;
    s32 v0;
    s32 v1;
    s64 v2;
    Unk_b9cfd0_Arg1_10* p0;
    s32 v3;
    s64 v4;
    Unk_b9cfd0_Arg1_38* p1;
    u64 v5;
    void* p2;
    Unk_b9cfd0_Arg1_10* p3;
    Unk_b9cfd0_Arg1_10* p4;
    u32 v6;
    Unk_b9cfd0_Arg1_10* p5;
    Unk_b9cfd0_S1* p6;
    Unk_b9cfd0_S1* p7;
    bool r0;
    s32 v7;
    Unk_b9cfd0_Arg1_38* p8;
    u64 v8;
    u64 v9;
    void* p9;
    Unk_b9cfd0_S3* p10;
    s32 v10;
    s32 v11;
    s32 v12;
    void* p11;
    Unk_b9cfd0_S4* p12;
    Unk_b9cfd0_S4* p13;
    Unk_b9cfd0_Arg1_10* p14;
    u32 v13;
    Unk_b9cfd0_Arg1_10* p15;
    void* p16;
    Unk_b9cfd0_S6* p17;
    Unk_b9cfd0_S6* p18;
    Unk_b9cfd0_Arg1_10* p19;
    u32 v14;
    Unk_b9cfd0_Arg1_10* p20;
    v0 = p1_->field_8;
    if (v0 >= 1) {
        v1 = 0;
        v2 = v0;
        for (;;) {
            p0 = p1_->field_10;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_b9cfd0_Arg1_10_48*>(&p0->field_48)->vf2();
                v3 = p1_->field_8;
                v4 = v3;
            } else {
                v4 = v2;
            }
            if (static_cast<s64>(static_cast<u64>(static_cast<u32>(v1))) <
                static_cast<s64>(static_cast<s32>(static_cast<u32>(v4)))) {
                p1 = p1_->field_38;
                v5 = p1->field_48;
                if (v5 <= static_cast<u64>(static_cast<u32>(v1))) {
                    abort();
                }
                p2 = p1->field_40;
                p3 = Unk_Copied(static_cast<Unk_b9cfd0_S0*>(p2)[static_cast<u32>(v1)].field_10);
                if (p0 != nullptr) {
                    reinterpret_cast<Unk_b9cfd0_Arg1_10_48*>(&p0->field_48)->vf3();
                    p4 = p3;
                } else {
                    p4 = p3;
                }
            } else {
                p4 = p0;
            }
            result.field_0 = p4;
            if (p4 != nullptr) {
                v6 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE);
                p5 = result.field_0;
                if (v6 != 0) {
                    if (p5 != nullptr) {
                        p6 = Unk_LockWith<Unk_b9cfd0_S1, Unk_b9fa90>(p5);
                        p7 = p6;
                    } else {
                        p7 = nullptr;
                    }
                    if (p7 != nullptr) {
                        r0 = Unk_b7f290_check(
                            reinterpret_cast<const Unk_b7f290*>(p7),
                            reinterpret_cast<const Unk_b7f290_arg1*>(self->field_b0));
                        reinterpret_cast<Unk_b9cfd0_S2*>(&p7->field_48)->vf3();
                        if (!r0) {
                        label0:;
                            reinterpret_cast<Unk_b9cfd0_Arg1_10_48*>(&p5->field_48)->vf3();
                            result.field_0 = nullptr;
                            goto label1;
                        }
                    } else {
                        if (!Unk_b7f290_check(nullptr, reinterpret_cast<const Unk_b7f290_arg1*>(
                                                           self->field_b0))) {
                            goto label2;
                        }
                    }
                    v7 = p1_->field_8;
                    if (v7 <= v1) {
                        return result;
                    }
                    p8 = p1_->field_38;
                    v8 = p8->field_48;
                    v9 = static_cast<u64>(static_cast<u32>(v1)) & 0xffffffff;
                    if (v8 <= v9) {
                        abort();
                    }
                    p9 = p8->field_40;
                    p10 = &static_cast<Unk_b9cfd0_S3*>(p9)[v9];
                    v10 = p10->field_1c;
                    p10->field_1c = v10 < 0 ? 1 : v10 + 1;
                    p10->field_20 = 0;
                    return result;
                }
            label2:;
                if (p5 != nullptr) {
                    goto label0;
                }
            }
        label1:;
            v11 = p1_->field_8;
            v12 = v1 + 1;
            if (static_cast<s64>(static_cast<u64>(static_cast<u32>(v12))) >= v11) {
                break;
            }
            v1 = v12;
            v2 = v11;
        }
    }
    if (!a3) {
        p11 = self->field_70;
        if (p11 != nullptr) {
            p12 = Unk_LockIf<Unk_b9cfd0_S4, Unk_b94160>(p11);
            p13 = p12;
        } else {
            p13 = nullptr;
        }
        new (&l0) Unk_b9cfd0_Local68(Unk_b6a530(reinterpret_cast<Unk_23d08c0*>(p13), a2, 1,
                                                reinterpret_cast<u64>(self->field_b0)));
        p14 = l0.field_0;
        l0.field_0 = nullptr;
        result.field_0 = p14;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_b9cfd0_S5*>(&p13->field_48)->vf3();
        }
        if (p14 != nullptr) {
            v13 = __atomic_load_n(&p14->field_54, __ATOMIC_ACQUIRE);
            if (v13 != 0) {
                return result;
            }
            p15 = result.field_0;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_b9cfd0_Arg1_10_48*>(&p15->field_48)->vf3();
                result.field_0 = nullptr;
            }
        }
        p16 = self->field_70;
        if (p16 != nullptr) {
            p17 = Unk_LockIf<Unk_b9cfd0_S6, Unk_b94160>(p16);
            p18 = p17;
        } else {
            p18 = nullptr;
        }
        new (&l0) Unk_b9cfd0_Local68(Unk_b6a530(reinterpret_cast<Unk_23d08c0*>(p18), a2, 9,
                                                reinterpret_cast<u64>(self->field_b0)));
        p19 = l0.field_0;
        l0.field_0 = nullptr;
        result.field_0 = p19;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_b9cfd0_S7*>(&p18->field_48)->vf3();
        }
        if (p19 != nullptr) {
            v14 = __atomic_load_n(&p19->field_54, __ATOMIC_ACQUIRE);
            if (v14 != 0) {
                return result;
            }
            p20 = result.field_0;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_b9cfd0_Arg1_10_48*>(&p20->field_48)->vf3();
                result.field_0 = nullptr;
            }
        }
    }
    result.field_0 = nullptr;
    return result;
}

// 0x7100b9d390
Unk_b9d390_Return Unk_b9d390(void* a0, void* a1, u32 a2, bool a3) {
    Unk_b9d390_Self* self = static_cast<Unk_b9d390_Self*>(a0);
    Unk_b9d390_Arg1* p1_ = static_cast<Unk_b9d390_Arg1*>(a1);
    Unk_b9d390_Return result;
    Unk_b9d390_Local68 l0;
    s32 v0;
    s32 v1;
    s64 v2;
    Unk_b9d390_Arg1_10* p0;
    s32 v3;
    s64 v4;
    Unk_b9d390_Arg1_38* p1;
    u64 v5;
    void* p2;
    Unk_b9d390_Arg1_10* p3;
    Unk_b9d390_Arg1_10* p4;
    u32 v6;
    Unk_b9d390_Arg1_10* p5;
    Unk_b9d390_S1* p6;
    Unk_b9d390_S1* p7;
    bool r0;
    s32 v7;
    Unk_b9d390_Arg1_38* p8;
    u64 v8;
    u64 v9;
    void* p9;
    Unk_b9d390_S3* p10;
    s32 v10;
    s32 v11;
    s32 v12;
    void* p11;
    Unk_b9d390_S4* p12;
    Unk_b9d390_S4* p13;
    Unk_b9d390_Arg1_10* p14;
    u32 v13;
    Unk_b9d390_Arg1_10* p15;
    void* p16;
    Unk_b9d390_S6* p17;
    Unk_b9d390_S6* p18;
    Unk_b9d390_Arg1_10* p19;
    u32 v14;
    Unk_b9d390_Arg1_10* p20;
    v0 = p1_->field_8;
    if (v0 >= 1) {
        v1 = 0;
        v2 = v0;
        for (;;) {
            p0 = p1_->field_10;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_b9d390_Arg1_10_48*>(&p0->field_48)->vf2();
                v3 = p1_->field_8;
                v4 = v3;
            } else {
                v4 = v2;
            }
            if (static_cast<s64>(static_cast<u64>(static_cast<u32>(v1))) <
                static_cast<s64>(static_cast<s32>(static_cast<u32>(v4)))) {
                p1 = p1_->field_38;
                v5 = p1->field_48;
                if (v5 <= static_cast<u64>(static_cast<u32>(v1))) {
                    abort();
                }
                p2 = p1->field_40;
                p3 = Unk_Copied(static_cast<Unk_b9d390_S0*>(p2)[static_cast<u32>(v1)].field_10);
                if (p0 != nullptr) {
                    reinterpret_cast<Unk_b9d390_Arg1_10_48*>(&p0->field_48)->vf3();
                    p4 = p3;
                } else {
                    p4 = p3;
                }
            } else {
                p4 = p0;
            }
            result.field_0 = p4;
            if (p4 != nullptr) {
                v6 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE);
                p5 = result.field_0;
                if (v6 != 0) {
                    if (p5 != nullptr) {
                        p6 = Unk_LockWith<Unk_b9d390_S1, Unk_b9f960>(p5);
                        p7 = p6;
                    } else {
                        p7 = nullptr;
                    }
                    if (p7 != nullptr) {
                        r0 = Unk_b7fa70_check(
                            reinterpret_cast<const Unk_b7fa70*>(p7),
                            reinterpret_cast<const Unk_b7fa70_arg1*>(self->field_b0));
                        reinterpret_cast<Unk_b9d390_S2*>(&p7->field_48)->vf3();
                        if (!r0) {
                        label0:;
                            reinterpret_cast<Unk_b9d390_Arg1_10_48*>(&p5->field_48)->vf3();
                            result.field_0 = nullptr;
                            goto label1;
                        }
                    } else {
                        if (!Unk_b7fa70_check(nullptr, reinterpret_cast<const Unk_b7fa70_arg1*>(
                                                           self->field_b0))) {
                            goto label2;
                        }
                    }
                    v7 = p1_->field_8;
                    if (v7 <= v1) {
                        return result;
                    }
                    p8 = p1_->field_38;
                    v8 = p8->field_48;
                    v9 = static_cast<u64>(static_cast<u32>(v1)) & 0xffffffff;
                    if (v8 <= v9) {
                        abort();
                    }
                    p9 = p8->field_40;
                    p10 = &static_cast<Unk_b9d390_S3*>(p9)[v9];
                    v10 = p10->field_1c;
                    p10->field_1c = v10 < 0 ? 1 : v10 + 1;
                    p10->field_20 = 0;
                    return result;
                }
            label2:;
                if (p5 != nullptr) {
                    goto label0;
                }
            }
        label1:;
            v11 = p1_->field_8;
            v12 = v1 + 1;
            if (static_cast<s64>(static_cast<u64>(static_cast<u32>(v12))) >= v11) {
                break;
            }
            v1 = v12;
            v2 = v11;
        }
    }
    if (!a3) {
        p11 = self->field_70;
        if (p11 != nullptr) {
            p12 = Unk_LockIf<Unk_b9d390_S4, Unk_b94160>(p11);
            p13 = p12;
        } else {
            p13 = nullptr;
        }
        new (&l0) Unk_b9d390_Local68(Unk_b6ab70(reinterpret_cast<Unk_23d08c0*>(p13), a2, 1,
                                                reinterpret_cast<u64>(self->field_b0)));
        p14 = l0.field_0;
        l0.field_0 = nullptr;
        result.field_0 = p14;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_b9d390_S5*>(&p13->field_48)->vf3();
        }
        if (p14 != nullptr) {
            v13 = __atomic_load_n(&p14->field_54, __ATOMIC_ACQUIRE);
            if (v13 != 0) {
                return result;
            }
            p15 = result.field_0;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_b9d390_Arg1_10_48*>(&p15->field_48)->vf3();
                result.field_0 = nullptr;
            }
        }
        p16 = self->field_70;
        if (p16 != nullptr) {
            p17 = Unk_LockIf<Unk_b9d390_S6, Unk_b94160>(p16);
            p18 = p17;
        } else {
            p18 = nullptr;
        }
        new (&l0) Unk_b9d390_Local68(Unk_b6ab70(reinterpret_cast<Unk_23d08c0*>(p18), a2, 9,
                                                reinterpret_cast<u64>(self->field_b0)));
        p19 = l0.field_0;
        l0.field_0 = nullptr;
        result.field_0 = p19;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_b9d390_S7*>(&p18->field_48)->vf3();
        }
        if (p19 != nullptr) {
            v14 = __atomic_load_n(&p19->field_54, __ATOMIC_ACQUIRE);
            if (v14 != 0) {
                return result;
            }
            p20 = result.field_0;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_b9d390_Arg1_10_48*>(&p20->field_48)->vf3();
                result.field_0 = nullptr;
            }
        }
    }
    result.field_0 = nullptr;
    return result;
}

// 0x7100b9e520
void Unk_b9e520(void* a0, void* a1, void* a2) {
    Unk_b9e520_Self* self = static_cast<Unk_b9e520_Self*>(a0);
    Unk_b9e520_Arg1_0** p1_ = static_cast<Unk_b9e520_Arg1_0**>(a1);
    void* p0 = self->field_128;
    Unk_b9e520_Local60_0* l1;
    Unk_b9e520_Local60 l0 = self->field_108->vf2();
    Unk_b9e520_Local60_0* p1 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p1;
    void* p2 = self->field_290;
    void* p3 = self->field_110;
    u64 r0 = strlen(static_cast<const char*>(p2));
    u64 v0 = Unk_Hash(static_cast<const char*>(p2));
    Unk_b9e520_Local80 l2;
    l2.field_0 = v0;
    l2.field_8 = p2;
    l2.field_10 = r0;
    l2.field_18 = nullptr;
    Unk_b9e520_Arg1_0* p4 = *p1_;
    Unk_b9e520_Arg1_0* l3;
    l3 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b9e520_Arg1_0_48*>(&p4->field_48)->vf2();
    }
    void* p5 = self->field_290;
    u64 r1 = strlen(static_cast<const char*>(p5));
    u64 v1 = Unk_Hash(static_cast<const char*>(p5));
    Unk_b9e520_Locala8 l4;
    l4.field_0 = v1;
    l4.field_8 = p5;
    l4.field_10 = r1;
    l4.field_18 = nullptr;
    Unk_ed0e70(p0, &l1, p3, reinterpret_cast<u64>(&l2), &l3, a2, reinterpret_cast<u64>(&l4));
    Unk_b9e520_Locala8_18* p6 = l4.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b9e520_Locala8_18_48*>(&p6->field_48)->vf3();
        l4.field_18 = nullptr;
    }
    Unk_b9e520_Arg1_0* p7 = l3;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b9e520_Arg1_0_48*>(&p7->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_b9e520_Local80_18* p8 = l2.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b9e520_Local80_18_48*>(&p8->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_b9e520_Local60_0* p9 = l1;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_b9e520_Local60_0_48*>(&p9->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_b9e520_Local60_0* p10 = l0.field_0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b9e520_Local60_0_48*>(&p10->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_ed1340(self->field_128, self->field_2a0, self->field_2b0, self->field_2c0);
}
