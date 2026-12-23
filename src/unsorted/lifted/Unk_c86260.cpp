// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11069b0_String;
struct Unk_239a418;
struct Unk_c865d0;
struct Unk_c86640;
struct Unk_c86640_arg1;
struct Unk_c875f0;
struct Unk_c875f0_arg1;
struct Unk_c87600;
struct Unk_c87600_arg1;
struct Unk_c87f80;
struct Unk_c87f80_arg1;
struct Unk_c87f90;
struct Unk_c87f90_arg1;
struct Unk_c889d0;
struct Unk_c889d0_arg1;
struct Unk_c889e0;
struct Unk_c889e0_arg1;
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
struct Unk_c86260_Self_38;
struct Unk_c86260_Self {
    u64 _0[0x1];
    u8 field_8[0x28];
    u8 field_30[0x8];
    Unk_c86260_Self_38* field_38;
    struct {
        u64 field_40;
        u8 _48[0x18];
    };
    u8 _60[0x60];
    u64 field_c0;
    u8 _c8[0x80];
    u64 field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c86260_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c86260_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c86260_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c86260_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c86260_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c86260_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c86260_Self, field_150, 0x150);
struct Unk_c86260_Local38 {
    Unk_c86260_Local38() {}
    Unk_c86260_Local38(const Unk_c86260_Local38&);
    Unk_c86260_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c86260_Local38, field_0, 0x0);
struct Unk_c86260_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c86260_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c86260_Self_38, field_48, 0x48);
struct Unk_c87220_Self_38;
struct Unk_c87220_Self {
    u64 _0[0x1];
    u8 field_8[0x28];
    u8 field_30[0x8];
    Unk_c87220_Self_38* field_38;
    struct {
        u64 field_40;
        u8 _48[0x18];
    };
    u8 _60[0x60];
    u64 field_c0;
    u8 _c8[0x80];
    u64 field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c87220_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c87220_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c87220_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c87220_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c87220_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c87220_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c87220_Self, field_150, 0x150);
struct Unk_c87220_Local38 {
    Unk_c87220_Local38() {}
    Unk_c87220_Local38(const Unk_c87220_Local38&);
    Unk_c87220_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c87220_Local38, field_0, 0x0);
struct Unk_c87220_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c87220_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c87220_Self_38, field_48, 0x48);
struct Unk_c87c60_Self_38;
struct Unk_c87c60_Self {
    u64 _0[0x1];
    u8 field_8[0x28];
    u8 field_30[0x8];
    Unk_c87c60_Self_38* field_38;
    struct {
        u64 field_40;
        u8 _48[0x18];
    };
    u8 _60[0x60];
    u64 field_c0;
    u8 _c8[0x80];
    void* field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c87c60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c87c60_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c87c60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c87c60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c87c60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c87c60_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c87c60_Self, field_150, 0x150);
struct Unk_c87c60_Local38 {
    Unk_c87c60_Local38() {}
    Unk_c87c60_Local38(const Unk_c87c60_Local38&);
    Unk_c87c60_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c87c60_Local38, field_0, 0x0);
struct Unk_c87c60_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c87c60_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c87c60_Self_38, field_48, 0x48);
struct Unk_c885f0_Self_38;
struct Unk_c885f0_Self {
    u64 _0[0x1];
    u8 field_8[0x28];
    u8 field_30[0x8];
    Unk_c885f0_Self_38* field_38;
    struct {
        u64 field_40;
        u8 _48[0x18];
    };
    u8 _60[0x60];
    u64 field_c0;
    u8 _c8[0x80];
    u64 field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_c885f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c885f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c885f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c885f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c885f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c885f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c885f0_Self, field_150, 0x150);
struct Unk_c885f0_Local38 {
    Unk_c885f0_Local38() {}
    Unk_c885f0_Local38(const Unk_c885f0_Local38&);
    Unk_c885f0_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c885f0_Local38, field_0, 0x0);
struct Unk_c885f0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c885f0_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c885f0_Self_38, field_48, 0x48);
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String&);
Unk_c86260_Local38 Unk_96a5a0(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_c865d0_notify(Unk_c865d0*);
void Unk_c86620_update();
void Unk_c86630_copy(const u64*, u64*);
void Unk_c86640_set(const Unk_c86640*, Unk_c86640_arg1*);
extern void* Unk_24ba738;
Unk_c87220_Local38 Unk_b77710(void*, u32, void*, u32, u64, u64);
void Unk_c87590(void*);
void Unk_c875e0_update();
void Unk_c875f0_set(const Unk_c875f0*, Unk_c875f0_arg1*);
void Unk_c87600_set(const Unk_c87600*, Unk_c87600_arg1*);
Unk_c87c60_Local38 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
void Unk_c87f20(void*);
void Unk_c87f70_update();
void Unk_c87f80_set(const Unk_c87f80*, Unk_c87f80_arg1*);
void Unk_c87f90_set(const Unk_c87f90*, Unk_c87f90_arg1*);
Unk_c885f0_Local38 Unk_c745f0(void*, u32, void*, u32, u64, u64);
void Unk_c88970(void*);
void Unk_c889c0_update();
void Unk_c889d0_set(const Unk_c889d0*, Unk_c889d0_arg1*);
void Unk_c889e0_set(const Unk_c889e0*, Unk_c889e0_arg1*);

// 0x7100c86260
void Unk_c86260(void* a0, u64 a1, u64 a2) {
    Unk_c86260_Self* self = static_cast<Unk_c86260_Self*>(a0);
    self->field_148 = a1;
    void* p0 = self->field_30;
    {
        Unk_23f4660_Name l0 = Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8));
        Unk_c86260_Local38 l1 = Unk_96a5a0(Unk_24ba738, 1, &l0, 0, a1, a2);
        Unk_c86260_Self_38* p1 = self->field_38;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c86260_Self_38_48*>(&p1->field_48)->vf3();
            self->field_38 = nullptr;
        }
        Unk_c86260_Self_38* p2 = l1.field_0;
        self->field_38 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c86260_Self_38_48*>(&p2->field_48)->vf2();
            if (self->field_40 != 0 || self->field_c0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), p0, true);
            }
            reinterpret_cast<Unk_c86260_Self_38_48*>(&p2->field_48)->vf3();
        }
    }
    if (self->field_150 == 0) {
        return;
    }
    Unk_23d4470_Callable l2(&Unk_c865d0_notify, &Unk_c86620_update, &Unk_c86630_copy,
                            &Unk_c86640_set, Unk_Captures<Unk_c86260_Self*>{self});
    *reinterpret_cast<Unk_23d4470_Callable*>(&self->field_40) = l2;
    Unk_239a418_Ref<Unk_c86260_Self_38> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_c86260_Self_38>&>(self->field_38));
    if (p3.m_ptr != nullptr) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3.m_ptr), p0, true);
    }
}

// 0x7100c87220
void Unk_c87220(void* a0, u64 a1, u64 a2) {
    Unk_c87220_Self* self = static_cast<Unk_c87220_Self*>(a0);
    self->field_148 = a1;
    void* p0 = self->field_30;
    {
        Unk_23f4660_Name l0 = Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8));
        Unk_c87220_Local38 l1 = Unk_b77710(Unk_24ba738, 1, &l0, 0, a1, a2);
        Unk_c87220_Self_38* p1 = self->field_38;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c87220_Self_38_48*>(&p1->field_48)->vf3();
            self->field_38 = nullptr;
        }
        Unk_c87220_Self_38* p2 = l1.field_0;
        self->field_38 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c87220_Self_38_48*>(&p2->field_48)->vf2();
            if (self->field_40 != 0 || self->field_c0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), p0, true);
            }
            reinterpret_cast<Unk_c87220_Self_38_48*>(&p2->field_48)->vf3();
        }
    }
    if (self->field_150 == 0) {
        return;
    }
    Unk_23d4470_Callable l2(&Unk_c87590, &Unk_c875e0_update, &Unk_c875f0_set, &Unk_c87600_set,
                            Unk_Captures<Unk_c87220_Self*>{self});
    *reinterpret_cast<Unk_23d4470_Callable*>(&self->field_40) = l2;
    Unk_239a418_Ref<Unk_c87220_Self_38> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_c87220_Self_38>&>(self->field_38));
    if (p3.m_ptr != nullptr) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3.m_ptr), p0, true);
    }
}

// 0x7100c87c60
void Unk_c87c60(void* a0, void* a1, void* a2) {
    Unk_c87c60_Self* self = static_cast<Unk_c87c60_Self*>(a0);
    self->field_148 = a1;
    void* p0 = self->field_30;
    {
        Unk_23f4660_Name l0 = Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8));
        Unk_c87c60_Local38 l1 = Unk_5dd790(Unk_24ba738, 1, l0, 0, a1, a2);
        Unk_c87c60_Self_38* p1 = self->field_38;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c87c60_Self_38_48*>(&p1->field_48)->vf3();
            self->field_38 = nullptr;
        }
        Unk_c87c60_Self_38* p2 = l1.field_0;
        self->field_38 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c87c60_Self_38_48*>(&p2->field_48)->vf2();
            if (self->field_40 != 0 || self->field_c0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), p0, true);
            }
            reinterpret_cast<Unk_c87c60_Self_38_48*>(&p2->field_48)->vf3();
        }
    }
    if (self->field_150 == 0) {
        return;
    }
    Unk_23d4470_Callable l2(&Unk_c87f20, &Unk_c87f70_update, &Unk_c87f80_set, &Unk_c87f90_set,
                            Unk_Captures<Unk_c87c60_Self*>{self});
    *reinterpret_cast<Unk_23d4470_Callable*>(&self->field_40) = l2;
    Unk_239a418_Ref<Unk_c87c60_Self_38> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_c87c60_Self_38>&>(self->field_38));
    if (p3.m_ptr != nullptr) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3.m_ptr), p0, true);
    }
}

// 0x7100c885f0
void Unk_c885f0(void* a0, u64 a1, u64 a2) {
    Unk_c885f0_Self* self = static_cast<Unk_c885f0_Self*>(a0);
    self->field_148 = a1;
    void* p0 = self->field_30;
    {
        Unk_23f4660_Name l0 = Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8));
        Unk_c885f0_Local38 l1 = Unk_c745f0(Unk_24ba738, 1, &l0, 0, a1, a2);
        Unk_c885f0_Self_38* p1 = self->field_38;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c885f0_Self_38_48*>(&p1->field_48)->vf3();
            self->field_38 = nullptr;
        }
        Unk_c885f0_Self_38* p2 = l1.field_0;
        self->field_38 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c885f0_Self_38_48*>(&p2->field_48)->vf2();
            if (self->field_40 != 0 || self->field_c0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), p0, true);
            }
            reinterpret_cast<Unk_c885f0_Self_38_48*>(&p2->field_48)->vf3();
        }
    }
    if (self->field_150 == 0) {
        return;
    }
    Unk_23d4470_Callable l2(&Unk_c88970, &Unk_c889c0_update, &Unk_c889d0_set, &Unk_c889e0_set,
                            Unk_Captures<Unk_c885f0_Self*>{self});
    *reinterpret_cast<Unk_23d4470_Callable*>(&self->field_40) = l2;
    Unk_239a418_Ref<Unk_c885f0_Self_38> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_c885f0_Self_38>&>(self->field_38));
    if (p3.m_ptr != nullptr) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p3.m_ptr), p0, true);
    }
}
