// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1278680;
struct Unk_1278680_arg1;
struct Unk_1278690;
struct Unk_1278690_arg1;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_1209550_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418_Type;
struct Unk_1209550_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1209550_Self_68_60, field_28, 0x28);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1209550_Self_68;
struct Unk_1209550_Self_88;
struct Unk_1209550_Self {
    u64 _0[0xd];
    Unk_1209550_Self_68* field_68;
    u8 _70[0x18];
    Unk_1209550_Self_88* field_88;
    u8 _90[0xc0];
    u8 field_150[0x8];
    u64 field_158;
    u8 _160[0x10];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1209550_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1209550_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1209550_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1209550_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1209550_Self, field_170, 0x170);
struct Unk_1209550_Self_68 {
    u64 _0[0xc];
    Unk_1209550_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1209550_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_1209550_S0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1209550_S0, field_60, 0x60);
struct Unk_1209550_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1209550_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1209550_Self_88, field_d0, 0xd0);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_6d1070(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1278660(const bool*, bool**);
void Unk_1278670_update();
void Unk_1278680_set(const Unk_1278680*, Unk_1278680_arg1*);
void Unk_1278690_set(const Unk_1278690*, Unk_1278690_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101209550
bool Unk_1209550(void* a0) {
    Unk_1209550_Self* self = static_cast<Unk_1209550_Self*>(a0);
    Unk_1209550_Self_88* p0;
    bool r0;
    u64 v0;
    void* p1;
    Unk_1209550_Self_68_60* p2;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p3;
    Unk_1209550_S0* p4;
    Unk_239a418_Type* p5;
    Unk_1209550_Self_68_60* p6;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* p7;
    Unk_239a418_Type* p8;
    u32 v1;
    bool v2;
    Unk_1127d00_Owner* p9;
    u64 r5;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1209550_Self_88_48*>(&p0->field_48)->vf2();
    }
    r0 = Unk_6d1070(p0->field_d0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1209550_Self_88_48*>(&p0->field_48)->vf3();
    }
    if (r0) {
        return false;
    }
    v0 = self->field_158;
    if (v0 != 0) {
        p1 = self->field_170;
        memset(self->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    p2 = self->field_68->field_60;
    if (p2 != nullptr) {
        r1 = p2->vf0();
        r2 = Unk_241cb78::Unk_GetType();
        p3 = r1;
        for (;;) {
            if (p3 == nullptr) {
                p4 = nullptr;
                goto label0;
            }
            if (p3 == r2) {
                break;
            }
            p5 = p3->field_0;
            p3 = p5;
        }
        p4 = reinterpret_cast<Unk_1209550_S0*>(reinterpret_cast<u64>(p2) - 0x50);
    } else {
        p4 = nullptr;
    }
label0:;
    p6 = self->field_68->field_60;
    r3 = p6->vf0();
    r4 = Unk_241cb78::Unk_GetType();
    p7 = r3;
    while (p7 != r4) {
        p8 = p7->field_0;
        p7 = p8;
    }
    v1 = p6->field_28;
    v2 = v1 == 8;
    p9 = p4->field_60;
    r5 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&p9->field_70, &c0, r5, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p9->field_64));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p9->field_70, &c1, r5, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    {
        Unk_23d4470_Callable l0(&Unk_1278660, &Unk_1278670_update, &Unk_1278680_set,
                                &Unk_1278690_set, Unk_Captures<u8>{static_cast<u8>(v2)});
        p9->Unk_1127d00(0xeea441f4357efc94, l0, false);
    }
    __atomic_exchange_n(&*&p9->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p9->field_64));
    return true;
}
