// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_619060_0;
struct Unk_68da60;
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
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_12f2d90_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x20];
    void* field_a8;
    void* field_b0;
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_12f2d90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12f2d90_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12f2d90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12f2d90_Self, field_b8, 0xb8);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_23a0708;
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f4df0_Self_270;
struct Unk_12f4df0_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x200];
    Unk_12f4df0_Self_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_12f4df0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12f4df0_Self, field_270, 0x270);
struct Unk_12f4df0_Self_270 {
    u64 _0[0xe];
    f32 field_70;
    u8 _74[0x7c];
    f32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_12f4df0_Self_270, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12f4df0_Self_270, field_f0, 0xf0);
struct Unk_12f4df0_S0 {
    u64 _0[0x1];
};
struct Unk_12f6d30_Self {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_12f6d30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f6d30_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12f6d30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12f6d30_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_12f6d30_Self, field_d, 0xd);
struct Unk_12f6d30_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12f6d30_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f6d30_Return, field_8, 0x8);
void Unk_619060(Unk_619060_0*, bool, const u64&);
u64 Unk_68da60_call(const Unk_68da60*, bool);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
f32 Unk_671e80(void*, u32);

// 0x71012f2d90
void* Unk_12f2d90(void* a0, bool a1, u32 a2) {
    Unk_12f2d90_Self* self = static_cast<Unk_12f2d90_Self*>(a0);
    void* p0 = self->field_80;
    void* p4;
    bool v0;
    if (a1 & 1) {
        if (p0 != nullptr) {
            Unk_619060(static_cast<Unk_619060_0*>(p0), (a2 & 1) != 0, 0);
        }
        void* p1 = self->field_a8;
        if (p1 != nullptr) {
            Unk_68da60_call(static_cast<const Unk_68da60*>(p1), (a2 >> 1 & 1) != 0);
        }
        void* p2 = self->field_b0;
        if (p2 != nullptr) {
            Unk_68da60_call(static_cast<const Unk_68da60*>(p2), (a2 >> 2 & 1) != 0);
        }
        void* p3 = self->field_b8;
        if (p3 == nullptr) {
            return p3;
        }
        p4 = p3;
        v0 = (a2 >> 3 & 1) != 0;
    } else {
        if (p0 != nullptr) {
            Unk_619060(static_cast<Unk_619060_0*>(p0), false, 0);
        }
        void* p5 = self->field_a8;
        if (p5 != nullptr) {
            Unk_68da60_call(static_cast<const Unk_68da60*>(p5), false);
        }
        void* p6 = self->field_b0;
        if (p6 != nullptr) {
            Unk_68da60_call(static_cast<const Unk_68da60*>(p6), false);
        }
        void* p7 = self->field_b8;
        if (p7 == nullptr) {
            return p7;
        }
        p4 = p7;
        v0 = false;
    }
    return reinterpret_cast<void*>(Unk_68da60_call(static_cast<const Unk_68da60*>(p4), v0));
}

// 0x71012f4880
Unk_d0c0_String Unk_12f4880(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(*p1_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x71012f4900
Unk_d0c0_String Unk_12f4900(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x71012f4990
Unk_d0c0_String Unk_12f4990(void* a0, void* a1, void* a2, void* a3) {
    void** p1_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a3);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    u64 r2 = strlen(static_cast<const char*>(a2));
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(r0 + r1 + r2 + strlen(static_cast<const char*>(*p3_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p3_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x71012f4df0
f32 Unk_12f4df0(void* a0, f32 a1) {
    Unk_12f4df0_Self* self = static_cast<Unk_12f4df0_Self*>(a0);
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_12f4df0_S0 l0;
    Unk_23a0708* r1 =
        Unk_59bee0<Unk_23a0708>(p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_23a0708>*>(&l0));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_12f4df0_Self_270* p3 = self->field_270;
    f32 v0 = a1 / p3->field_70;
    f32 v1 = p3->field_f0;
    return v0 * v1 / Unk_671e80(r1, 1);
}

// 0x71012f6d30
Unk_12f6d30_Return Unk_12f6d30(void* a0) {
    Unk_12f6d30_Self* self = static_cast<Unk_12f6d30_Self*>(a0);
    return {((static_cast<u64>(self->field_0) & 0xffffffff0000ffff |
              static_cast<u64>(static_cast<u16>(static_cast<u64>(self->field_4))) << 0x10) &
                 0xfffffffeffffffff |
             static_cast<u64>(self->field_8 == 1) << 0x20) &
                    0xfffffe01ffffffff |
                static_cast<u64>(static_cast<u8>(static_cast<u64>(self->field_c))) << 0x21 |
                static_cast<u64>(self->field_d) << 0x22,
            0};
}
