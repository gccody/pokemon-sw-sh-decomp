// Scope: common
//
// A step that makes the parts of an object once state 3 is reached.

#include <types.h>
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_b7f2f0;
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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_b9dc70_Self_e0;
struct Unk_b9dc70_Self_110;
struct Unk_b9dc70_Self_118;
struct Unk_23f7638;
struct Unk_b9dc70_Self {
    u32 _0[0x25];
    u32 field_94;
    u8 _98[0x38];
    void* field_d0;
    u8 _d8[0x8];
    Unk_b9dc70_Self_e0* field_e0;
    u8 _e8[0x20];
    void* field_108;
    Unk_b9dc70_Self_110* field_110;
    Unk_b9dc70_Self_118* field_118;
    u8 field_120;
    u8 _121[0x7];
    Unk_23f7638* field_128;
    u8 _130[0x120];
    void* field_250;
    u8 _258[0x8];
    u8 field_260[0x10];
    void* field_270;
    u8 _278[0x8];
    u8 field_280[0x54];
    u8 field_2d4;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self, field_2d4, 0x2d4);
struct Unk_b9dc70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9dc70_Self_e0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self_e0, field_54, 0x54);
struct Unk_b9dc70_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9dc70_S2 {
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
    virtual void vf17();
    virtual void vf18();
    virtual u64 vf19();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_S2, field_48, 0x48);
struct Unk_b9dc70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f7638 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7638, field_48, 0x48);
struct Unk_b9dc70_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9dc70_Local70_18;
struct Unk_b9dc70_Local70 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_b9dc70_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b9dc70_Local70, field_18, 0x18);
struct Unk_b9dc70_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b9dc70_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self_110, field_48, 0x48);
struct Unk_b9dc70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_S0, field_48, 0x48);
struct Unk_b9dc70_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_Self_118, field_48, 0x48);
struct Unk_b9dc70_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b9dc70_Local70_18, field_48, 0x48);
Unk_239a418_Type* Unk_b9fa90();
Unk_b9dc70_Self_110* Unk_989700(void*, void*, void*);
void* Unk_b7f2f0_getFieldc8(const Unk_b7f2f0*);
Unk_b9dc70_Self_118* Unk_989810(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
Unk_239a418_Type* Unk_b9f960();
void Unk_598de0(u64, u64, u64, u8);
extern "C" unsigned long strlen(const char*);
void Unk_b98e60(void*, void*, void*);

// 0x7100b9dc70: true once the parts are made (state 5).
bool Unk_b9dc70(void* a0, void* a1) {
    Unk_b9dc70_Self* self = static_cast<Unk_b9dc70_Self*>(a0);
    u32 v0 = self->field_94;
    if (v0 != 3) {
        if (v0 == 5) {
            return true;
        }
        return false;
    }
    void* p0 = self->field_108;
    void* p1 = self->field_d0;
    Unk_b9dc70_S0* p3;
    if (p1 != nullptr) {
        Unk_b9dc70_S0* p2 = Unk_LockWith<Unk_b9dc70_S0, Unk_b9fa90>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_Share<Unk_b9dc70_Self_110>(
        self->field_110,
        Unk_989700(p0, a1, Unk_b7f2f0_getFieldc8(reinterpret_cast<const Unk_b7f2f0*>(p3))));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b9dc70_S1*>(&p3->field_48)->vf3();
    }
    Unk_b9dc70_Self_e0* p5 = self->field_e0;
    if (p5 != nullptr) {
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p6 = self->field_108;
            Unk_b9dc70_Self_118* r1;
            {
                u64 made;
                r1 = Unk_989810(&made, a1,
                                Unk_Temporary(static_cast<Unk_b9dc70_Self_110*>(self->field_110)));
            }
            Unk_5d99d0(static_cast<Unk_239a418*>(p6),
                       Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_b9dc70_Self_118>(r1)));
            if (r1 != nullptr) {
                reinterpret_cast<Unk_b9dc70_Self_118_48*>(&r1->field_48)->vf2();
            }
            Unk_b9dc70_Self_118* p7 = self->field_118;
            self->field_118 = r1;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_b9dc70_Self_118_48*>(&p7->field_48)->vf3();
            }
            Unk_b9dc70_Self_118* p8 = self->field_118;
            Unk_b9dc70_Self_e0* p9 = self->field_e0;
            Unk_b9dc70_S2* p11;
            if (p9 != nullptr) {
                Unk_b9dc70_S2* p10 = Unk_LockWith<Unk_b9dc70_S2, Unk_b9f960>(p9);
                p11 = p10;
            } else {
                p11 = nullptr;
            }
            Unk_598de0(reinterpret_cast<u64>(p8), reinterpret_cast<u64>(a1), p11->vf19(),
                       self->field_2d4);
            if (p11 != nullptr) {
                reinterpret_cast<Unk_b9dc70_S3*>(&p11->field_48)->vf3();
            }
            self->field_120 = 1;
        }
    }
    void* p12 = self->field_108;
    Unk_23f7638* r2 = Unk_New().Create<Unk_23f7638>(static_cast<Unk_239a418_Allocator*>(a1));
    Unk_5d99d0(static_cast<Unk_239a418*>(p12),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_23f7638>(r2)));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_b9dc70_Self_128_48*>(&r2->field_48)->vf2();
    }
    Unk_23f7638* p13 = self->field_128;
    self->field_128 = r2;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_b9dc70_Self_128_48*>(&p13->field_48)->vf3();
    }
    void* p14 = self->field_250;
    if (p14 != nullptr) {
        Unk_b9dc70_Local70 l0;
        Unk_b9dc70_Self_110* p15 = self->field_110;
        void* p16 = self->field_260;
        u64 r3 = strlen(static_cast<const char*>(p14));
        l0.field_0 = Unk_Hash(static_cast<const char*>(p14));
        l0.field_8 = p14;
        l0.field_10 = r3;
        l0.field_18 = nullptr;
        Unk_b98e60(p15, p16, &l0);
        Unk_b9dc70_Local70_18* p17 = l0.field_18;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_b9dc70_Local70_18_48*>(&p17->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    void* p18 = self->field_270;
    if (p18 != nullptr) {
        Unk_b9dc70_Local70 l0;
        Unk_b9dc70_Self_110* p19 = self->field_110;
        void* p20 = self->field_280;
        u64 r4 = strlen(static_cast<const char*>(p18));
        l0.field_0 = Unk_Hash(static_cast<const char*>(p18));
        l0.field_8 = p18;
        l0.field_10 = r4;
        l0.field_18 = nullptr;
        Unk_b98e60(p19, p20, &l0);
        Unk_b9dc70_Local70_18* p21 = l0.field_18;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_b9dc70_Local70_18_48*>(&p21->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    self->field_94 = 5;
    return true;
}
