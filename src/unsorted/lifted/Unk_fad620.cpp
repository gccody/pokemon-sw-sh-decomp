// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_240b460;
struct Unk_fa9870;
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
struct Unk_2401e68 {
    u32 _0[0x19];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
struct Unk_fad620_Self {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x2c0];
    void* field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_fad620_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fad620_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fad620_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fad620_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fad620_Self, field_368, 0x368);
struct Unk_2401c50 {
    Unk_2401c50() {}
    Unk_2401c50(const Unk_2401c50&);
};
struct Unk_fad900_Self {
    u32 _0[0x1f];
    u32 field_7c;
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x2c0];
    void* field_360;
    u64 field_368;
    u8 _370[0x35];
    u8 field_3a5;
    u8 field_3a6;
};
PKMN_OFFSET_ASSERT(Unk_fad900_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fad900_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fad900_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fad900_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fad900_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_fad900_Self, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_fad900_Self, field_3a6, 0x3a6);
struct Unk_fae300_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fae300_Self_8, field_54, 0x54);
struct Unk_2401d00 {
    u8 _0[0x97];
    u8 field_97;
    u8 _98[0x1];
    u8 field_99;
};
PKMN_OFFSET_ASSERT(Unk_2401d00, field_97, 0x97);
PKMN_OFFSET_ASSERT(Unk_2401d00, field_99, 0x99);
struct Unk_fae300_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x28];
    u8 field_c0[0x2c0];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fae300_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fae300_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fae300_Self_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fae300_Self_0, field_380, 0x380);
struct Unk_fae300_Self {
    Unk_fae300_Self_0* field_0;
    Unk_fae300_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fae300_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fae300_Self, field_8, 0x8);
struct Unk_fae950_Self_0 {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x10];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fae950_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fae950_Self_0, field_90, 0x90);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f9d320(u64);
bool Unk_104fb70(Unk_240b460*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
extern void* Unk_27f0358;
void Unk_fa9870_update(Unk_fa9870*, u32, void*, void*, void*);
void Unk_fae4f0_update() __attribute__((visibility("hidden")));
void Unk_fae500_update() __attribute__((visibility("hidden")));
void Unk_fae510_update() __attribute__((visibility("hidden")));
void Unk_fae520_update() __attribute__((visibility("hidden")));
void Unk_fae530_update() __attribute__((visibility("hidden")));
void Unk_fae540_update() __attribute__((visibility("hidden")));
void Unk_fae550_update() __attribute__((visibility("hidden")));
void Unk_fae560_update() __attribute__((visibility("hidden")));
void Unk_1100840(void*, u64);
u32 Unk_f9df90(void*);

// 0x7100fad620
void Unk_fad620(void* a0) {
    Unk_fad620_Self* self = static_cast<Unk_fad620_Self*>(a0);
    {
        Unk_239a418_Ref<Unk_2401c50> l0 =
            self->field_98 != nullptr
                ? Unk_Lock<Unk_2401c50>(static_cast<Unk_239a418_Handle*>(self->field_98))
                : Unk_239a418_Ref<Unk_2401c50>();
        Unk_f9d320(reinterpret_cast<u64>(l0.m_ptr));
    }
    u32 v0;
    if (Unk_104fb70(static_cast<Unk_240b460*>(Unk_27f0358))) {
        v0 = 0x14;
    } else {
        {
            Unk_239a418_Ref<Unk_2401e68> l1 =
                self->field_80 != nullptr
                    ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(self->field_80))
                    : Unk_239a418_Ref<Unk_2401e68>();
            l1.m_ptr->field_64 = 1;
        }
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_360), 1);
        Unk_eb77f0(self->field_368);
        v0 = 0x17;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x3a7) = 0;
    self->field_7c = v0;
}

// 0x7100fad900
void Unk_fad900(void* a0) {
    Unk_fad900_Self* self = static_cast<Unk_fad900_Self*>(a0);
    if (self->field_3a5 == 0) {
        {
            Unk_239a418_Ref<Unk_2401c50> l0 =
                self->field_98 != nullptr
                    ? Unk_Lock<Unk_2401c50>(static_cast<Unk_239a418_Handle*>(self->field_98))
                    : Unk_239a418_Ref<Unk_2401c50>();
            Unk_f9d320(reinterpret_cast<u64>(l0.m_ptr));
        }
        self->field_3a6 = Unk_104fb70(static_cast<Unk_240b460*>(Unk_27f0358));
        self->field_3a5 = 1;
    }
    u32 v0;
    if (self->field_3a6 == 0) {
        {
            Unk_239a418_Ref<Unk_2401e68> l1 =
                self->field_80 != nullptr
                    ? Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(self->field_80))
                    : Unk_239a418_Ref<Unk_2401e68>();
            l1.m_ptr->field_64 = 1;
        }
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_360), 1);
        Unk_eb77f0(self->field_368);
        v0 = 0x17;
    } else {
        v0 = 0x16;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x3a7) = 0;
    self->field_7c = v0;
}

// 0x7100fae300
void Unk_fae300(void* a0) {
    Unk_fae300_Self* self = static_cast<Unk_fae300_Self*>(a0);
    Unk_fae300_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_fae300_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u64 l2;
    {
        Unk_239a418_Ref<Unk_2401d00> l0 =
            p1->field_90 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(p1->field_90))
                : Unk_239a418_Ref<Unk_2401d00>();
        l0.m_ptr->field_97 = 1;
    }
    {
        Unk_239a418_Ref<Unk_2401d00> l1 =
            p1->field_90 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(p1->field_90))
                : Unk_239a418_Ref<Unk_2401d00>();
        l1.m_ptr->field_99 = 1;
    }
    l2 = 0x65a873e5d75aba64;
    Unk_fa9870_update(reinterpret_cast<Unk_fa9870*>(p1->field_c0), 0, &l2,
                      Unk_Temporary(Unk_23d4470_Callable(&Unk_fae4f0_update, &Unk_fae500_update,
                                                         &Unk_fae510_update, &Unk_fae520_update,
                                                         Unk_Captures<>{})),
                      Unk_Temporary(Unk_23d4470_Callable(&Unk_fae530_update, &Unk_fae540_update,
                                                         &Unk_fae550_update, &Unk_fae560_update,
                                                         Unk_Captures<>{})));
    Unk_1100840(p1->field_380, 0x5dc);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1) + 0x3a7) = 0;
    p1->field_7c = 9;
}

// 0x7100fae950
void Unk_fae950(void* a0) {
    Unk_fae950_Self_0** self = static_cast<Unk_fae950_Self_0**>(a0);
    Unk_fae950_Self_0* p0 = *self;
    u32 r0;
    {
        Unk_239a418_Ref<Unk_2401d00> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_2401d00>();
        r0 = Unk_f9df90(l0.m_ptr);
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3a7) = 0;
    p0->field_7c = r0 < 2 ? 0x13 : 7;
}
